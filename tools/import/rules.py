# SPDX-License-Identifier: GPL-3.0-or-later
"""Mechanical ports: measures that read Windows-only plugins or Registry values become the
RainWidget measure that reads the same thing on Linux. Each rule returns (new options, options
to drop, note) or None; the note is written above the section and listed in the README."""
import re

from inifile import plugin


def webparser(url, regexp, rate="-1"):
    return [("Measure", "WebParser"), ("URL", url), ("RegExp", f'"{regexp}"'), ("StringIndex", "1"),
            ("UpdateRate", rate)]


def cpuinfo(field):
    return webparser("file:///proc/cpuinfo", rf"(?siU){field}\s*:\s*(.*)\n")


def sysfile(path):
    return webparser(f"file://{path}", r"(?s)^\s*(.*?)\s*$")


def afterburner(source):
    return [("Measure", "Plugin"), ("Plugin", "MSIAfterburner"), ("DataSource", source)]


CPU_NAME = cpuinfo("model name")
REG = ["Measure", "RegHKey", "RegKey", "RegValue"]

SPOTIFY = {"trackname": "TITLE", "artistname": "ARTIST", "albumname": "ALBUM", "length": "DURATION",
           "position": "POSITION", "progress": "PROGRESS", "playing": "STATE", "albumart": "COVER",
           "volume": "VOLUME", "repeat": "REPEAT", "shuffle": "SHUFFLE"}
WNP = {"title", "artist", "album", "cover", "duration", "position", "progress", "volume", "state",
       "rating", "repeat", "shuffle", "status"}
ITUNES = {"getcurrenttrackname": "TITLE", "getcurrenttrackartist": "ARTIST", "getcurrenttrackalbum": "ALBUM",
          "getcurrenttrackartwork": "COVER", "getplayerposition": "POSITION", "getplayerpositionpercent": "PROGRESS",
          "getcurrenttrackduration": "DURATION", "getsoundvolume": "VOLUME", "getplayerstate": "STATE",
          "getcurrenttrackrating": "RATING", "getshuffle": "SHUFFLE", "getrepeat": "REPEAT",
          "getcurrenttrackyear": "YEAR", "getcurrenttrackgenre": "GENRE"}
GPMDP = {"title": "TITLE", "artist": "ARTIST", "album": "ALBUM", "cover": "COVER", "duration": "DURATION",
         "position": "POSITION", "progress": "PROGRESS", "volume": "VOLUME", "state": "STATE",
         "rating": "RATING", "repeat": "REPEAT", "shuffle": "SHUFFLE"}
NETMON = {"bytespersecin": ("NetIn", False), "bytespersecout": ("NetOut", False),
          "totalbytesin": ("NetIn", True), "totalbytesout": ("NetOut", True),
          "sessionbytesin": ("NetIn", True), "sessionbytesout": ("NetOut", True)}
PLAYER = "NowPlaying here, reading whichever MPRIS player is playing"


def registry(name, o):
    key, val = o.get("regkey", "").lower(), o.get("regvalue", "").lower().strip('"')
    if val == "processornamestring":
        return CPU_NAME, REG, "The processor's name, from /proc/cpuinfo."
    if val == "identifier" and "centralprocessor" in key:
        return CPU_NAME, REG, "The processor's name, from /proc/cpuinfo."
    if val == "vendoridentifier":
        return cpuinfo("vendor_id"), REG, "The processor's vendor, from /proc/cpuinfo."
    if val == "~mhz":
        return cpuinfo(r"cpu MHz"), REG, "The processor's clock, from /proc/cpuinfo."
    if val == "number_of_processors":
        return cpuinfo("siblings"), REG, "The number of logical processors, from /proc/cpuinfo."
    if val == "productname" and "windows nt" in key:
        return webparser("file:///etc/os-release", r'(?siU)PRETTY_NAME="(.*)"'), REG, "The system's name, from /etc/os-release."
    if val in ("csdversion", "currentbuild", "currentversion", "currentbuildnumber", "releaseid", "displayversion"):
        return sysfile("/proc/sys/kernel/osrelease"), REG, "The kernel's version in place of Windows' build and version."
    if val == "baseboardproduct":
        return sysfile("/sys/class/dmi/id/board_name"), REG, "The mainboard's name, from /sys/class/dmi/id."
    if val in ("systemmanufacturer", "baseboardmanufacturer"):
        return sysfile("/sys/class/dmi/id/sys_vendor"), REG, "The maker's name, from /sys/class/dmi/id."
    if val == "systemproductname":
        return sysfile("/sys/class/dmi/id/product_name"), REG, "The computer's model, from /sys/class/dmi/id."
    if val in ("driverdesc", "primaryadapterstring"):
        return ([("Measure", "Plugin"), ("Plugin", "MSIAfterburner"), ("GpuDescriptor", "DisplayName")], REG,
                "The graphics card's name, from MSIAfterburner's Linux readings.")
    if val == "hardwareinformation.qwmemorysize":
        return (webparser("file:///sys/class/drm/card1/device/mem_info_vram_total", r"(?s)(\d+)"), REG,
                "Video memory size from amdgpu's sysfs (card1); empty on other cards.")
    if val == "colorizationcolor":
        return [("Measure", "DesktopTheme"), ("Item", "AccentColor")], REG, "The desktop's accent colour in place of Windows' window colour."
    if "netmonitor" in key and val in NETMON:
        m, cumulative = NETMON[val]
        new = [("Measure", m), ("Interface", "Best")]
        if cumulative:
            new.append(("Cumulative", "1"))
        return new, REG, f"{m} in place of the NetMonitor gadget's registry counters."
    if "everest" in key and "tcpu" in val:
        return afterburner("CPU temperature"), REG, "CPU temperature from hwmon, in place of Everest's."
    if "hwinfo64\\vsb" in key:
        for k, src in (("cputemp", "CPU temperature"), ("vgatemp", "GPU temperature"), ("vgausage", "GPU usage"),
                       ("vrmusage", "Memory usage" if "mb" in name.lower() else "FB usage")):
            if k in (val + name).replace("#", "").lower():
                return afterburner(src), REG, f"{src} from MSIAfterburner's Linux readings, in place of HWiNFO's registry values."
    return None


def rule(name, o):
    m = o.get("measure", "").lower()
    p = plugin(o) if m == "plugin" else ""
    if m == "registry":
        return registry(name, o)
    if p == "spotifyplugin":
        t = o.get("type", "").lower()
        if t not in SPOTIFY:
            return None
        new = [("Measure", "NowPlaying"), ("PlayerName", "Spotify"), ("PlayerType", SPOTIFY[t])]
        drop = ["Plugin", "Type"]
        if t == "playing" and o.get("ifabovevalue") == "0" and "ifbelowvalue" in o:
            # NowPlaying's STATE is 2 when paused, which IfAboveValue=0 would read as playing.
            new += [("IfCondition", f"{name} = 1"), ("IfTrueAction", o.get("ifaboveaction", "")),
                    ("IfFalseAction", o.get("ifbelowaction", ""))]
            drop += ["IfAboveValue", "IfAboveAction", "IfBelowValue", "IfBelowAction"]
        return new, drop, "SpotifyPlugin is NowPlaying over MPRIS here (Spotify's desktop app)."
    if p == "webnowplaying":
        t = o.get("playertype", "").lower()
        if t not in WNP:
            return None
        new = [("Measure", "NowPlaying"), ("PlayerName", "WLM"), ("PlayerType", t.upper())]
        if t == "cover" and o.get("defaultpath") and "substitute" not in o:
            new.append(("Substitute", f'"":"{o["defaultpath"]}"'))
        return new, ["Plugin", "DefaultPath", "CoverPath"], f"WebNowPlaying is {PLAYER}, browsers included."
    if p == "itunesplugin":
        t = o.get("command", "").lower()
        if t not in ITUNES:
            return None
        new = [("Measure", "NowPlaying"), ("PlayerName", "WLM"), ("PlayerType", ITUNES[t])]
        return new, ["Plugin", "Command", "DefaultArtwork"], f"iTunesPlugin is {PLAYER}."
    if p == "gpmdpplugin":
        t = o.get("playerinfo", "").lower()
        if t not in GPMDP:
            return None
        return ([("Measure", "NowPlaying"), ("PlayerName", "WLM"), ("PlayerType", GPMDP[t])],
                ["Plugin", "PlayerInfo"], f"GPMDPPlugin is {PLAYER}.")
    if p in ("coretemp", "coretempplugin"):
        t = o.get("coretemptype", "temperature").lower()
        i = o.get("coretempindex")
        n = f"CPU{int(i) + 1} " if i and i.isdigit() else "CPU "
        drop = ["Plugin", "CoreTempType", "CoreTempIndex"]
        if t == "cpuspeed":
            return afterburner("CPU clock"), drop, "CPU clock from cpufreq, in place of Core Temp's."
        if t in ("maxtemperature", "temperature"):
            return afterburner(n + "temperature"), drop, "CPU temperature from hwmon, in place of Core Temp's."
        if t == "load":
            return afterburner(n + "usage"), drop, "CPU usage from /proc/stat, in place of Core Temp's."
        if t == "cpuname":
            return CPU_NAME, drop + ["Measure"], "The processor's name, from /proc/cpuinfo."
        if t == "tjmax":
            return [("Measure", "Calc"), ("Formula", "100")], drop + ["Measure"], "Core Temp's TjMax: Linux gives none, 100 °C is assumed."
        return None
    if p == "advancedcpu":
        top = o.get("topprocess", "0").strip()
        inc = o.get("cpuinclude", "").strip()
        exc = o.get("cpuexclude", "").strip()
        new = [("Measure", "Plugin"), ("Plugin", "UsageMonitor"), ("Alias", "CPU")]
        if top in ("1", "2"):
            new.append(("Index", o.get("topprocessindex", "1") or "1"))
        elif inc and "|" not in inc and ";" not in inc:
            new.append(("Name", re.sub(r"(?i)\.exe$", "", inc)))
        else:
            return None
        if exc:
            new.append(("Blacklist", "_Total|Idle|" + "|".join(re.sub(r"(?i)\.exe$", "", x.strip())
                                                                for x in re.split(r"[;|]", exc) if x.strip())))
        return (new, ["Plugin", "TopProcess", "TopProcessIndex", "CPUInclude", "CPUExclude"],
                "AdvancedCPU is UsageMonitor here: processes ranked by their share of the processor.")
    if p == "syscolor":
        return ([("Measure", "DesktopTheme"), ("Item", "AccentColor")], ["Plugin", "ColorType", "DisplayType"],
                "SysColor is the desktop's accent colour here, as R,G,B.")
    if p == "wirelessinfo":
        t = o.get("infotype", "").lower()
        if t not in ("ssid", "quality", "phy", "encryption", "auth", "list"):
            return None
        return ([("Measure", "Plugin"), ("Plugin", "WifiStatus"), ("WifiInfoType", t.upper())],
                ["Plugin", "InfoType", "AdapterIndex"], "WirelessInfo is WifiStatus here.")
    return None
