# Gadgets

By SilverAzide · licence: CC-BY-NC-SA-3.0 · version 4.1.1

The Gadgets skin by Rainmeter is simply amazing for you if you want to customize your desktop with hardware usage meters. This skin features multiple meters including weather meter, wireless meter, CPU usage, battery usage, and many more. This rainmeter skin is a wonderful solution if you want to monitor your PC’s performance without spending any penny on any premium tool.

*Description from the skin's [VisualSkins](https://visualskins.com/skin/gadgets) page.*

![Preview 1](previews/1.png)
![Preview 2](previews/2.png)
![Preview 3](previews/3.png)

*Drawn by RainWidget with no measures running, so readings are empty.*

The author's screenshots and the original download are on [VisualSkins](https://visualskins.com/skin/gadgets).

## Details

| | |
|---|---|
| Developer | [SilverAzide](https://www.deviantart.com/silverazide) |
| Categories | Themes |
| Tags | [battery](https://visualskins.com/tag/battery/), [calendar](https://visualskins.com/tag/calendar/), [clock](https://visualskins.com/tag/clock/), [cpu](https://visualskins.com/tag/cpu/), [hdd](https://visualskins.com/tag/hdd/), [network](https://visualskins.com/tag/network/), [ram](https://visualskins.com/tag/ram/), [system](https://visualskins.com/tag/system/), [themes](https://visualskins.com/tag/themes/), [time-date](https://visualskins.com/tag/time-date/), [weather](https://visualskins.com/tag/weather/) |
| Date added | Oct. 15, 2018 |

## In RainWidget

When imported, it runs, but uses some features RainWidget does not support yet.

It runs commands, opens programs or links.

Not supported yet:

- measure Registry
- option Program=PowerShell
- option RegHKey
- option RegKey
- option RegValue
- plugin ActiveNet
- plugin HWiNFO

## Changes from the original

- Windows programs left out, as they cannot run on Linux: `@Resources/HWiNFOSharedMemoryViewer.exe`, `@Resources/NetMonitorSetup_x64.msi`, `@Resources/NetMonitorSetup_x86.msi`, `@Resources/NetworkAdapterList.cmd`, `@Resources/NetworkServiceContinue.cmd`, `@Resources/NetworkServicePause.cmd`, `@Resources/NetworkServiceStart.cmd`, `@Resources/NetworkServiceStop.cmd`, `@Resources/RainRGB4.exe`, `@Resources/ResetAllStats.cmd`, `@Resources/ResetSessionStats.cmd`.
- The package's Windows plugins are not included (RainWidget never installs them): `ActiveNet.dll`, `ConfigActive.dll`, `HWiNFO.dll`.
- The processor's name, from /proc/cpuinfo. (4 places, marked `; RainWidget:` in the files.)
- CPU temperature from hwmon, in place of Core Temp's. (36 places, marked `; RainWidget:` in the files.)
- The kernel's version in place of Windows' build and version. (5 places, marked `; RainWidget:` in the files.)
- NetIn in place of the NetMonitor gadget's registry counters. (18 places, marked `; RainWidget:` in the files.)
- NetOut in place of the NetMonitor gadget's registry counters. (18 places, marked `; RainWidget:` in the files.)

## Licence

CC-BY-NC-SA-3.0, as its author published it. See [LICENSE](LICENSE).

Original package: `gadgets.rmskin`, from https://visualskins.com/skin/gadgets.
