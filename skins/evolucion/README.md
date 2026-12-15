# Evolucion

By Agelyk · licence: CC-BY-NC-SA-3.0 · version 0.6.0

When you want to check a detailed performance of CPU, HDD, Network, RAM, and other core components of your PC, you need a special Rainmeter desktop skin. The Evolution Rainmeter theme provides all the essential details including system monitor, time and date, weather, visualizer, email, and clock. You can monitor every important process of your computer by using this skin.

*Description from the skin's [VisualSkins](https://visualskins.com/skin/evolucion) page.*

![Preview 1](previews/1.png)
![Preview 2](previews/2.png)
![Preview 3](previews/3.png)

*Drawn by RainWidget with no measures running, so readings are empty.*

The author's screenshots and the original download are on [VisualSkins](https://visualskins.com/skin/evolucion).

## Details

| | |
|---|---|
| Developer | [Agelyk](https://www.deviantart.com/agelyk) |
| Categories | Themes |
| Tags | [clock](https://visualskins.com/tag/clock/), [cpu](https://visualskins.com/tag/cpu/), [e-mail](https://visualskins.com/tag/e-mail/), [hdd](https://visualskins.com/tag/hdd/), [launcher](https://visualskins.com/tag/launcher/), [music](https://visualskins.com/tag/music/), [network](https://visualskins.com/tag/network/), [ram](https://visualskins.com/tag/ram/), [system](https://visualskins.com/tag/system/), [themes](https://visualskins.com/tag/themes/), [time-date](https://visualskins.com/tag/time-date/), [visualizer](https://visualskins.com/tag/visualizer/), [weather](https://visualskins.com/tag/weather/) |
| Date added | Oct. 6, 2018 |

## In RainWidget

When imported, it runs, but uses some features RainWidget does not support yet.

It opens programs or links, writes files.

Not supported yet:

- plugin WindowMessagePlugin.dll

## Changes from the original

- Windows programs left out, as they cannot run on Linux: `@Resources/Addons/RAINRGB4.EXE`, `@Resources/Addons/RainFile/RainFile.exe`, `@Resources/Addons/RainRGB4RunCommand.exe`, `@Resources/Plugins/MSIAfterburner.dll`.
- The package's Windows plugins are not included (RainWidget never installs them): `MSIAfterburner.dll`.
- The processor's name, from /proc/cpuinfo. (2 places, marked `; RainWidget:` in the files.)
- The system's name, from /etc/os-release. (1 place, marked `; RainWidget:` in the files.)
- The maker's name, from /sys/class/dmi/id. (2 places, marked `; RainWidget:` in the files.)
- The mainboard's name, from /sys/class/dmi/id. (2 places, marked `; RainWidget:` in the files.)
- The kernel's version in place of Windows' build and version. (2 places, marked `; RainWidget:` in the files.)
- The number of logical processors, from /proc/cpuinfo. (1 place, marked `; RainWidget:` in the files.)
- AdvancedCPU is UsageMonitor here: processes ranked by their share of the processor. (16 places, marked `; RainWidget:` in the files.)
- CPU temperature from hwmon, in place of Core Temp's. (1 place, marked `; RainWidget:` in the files.)

## Licence

CC-BY-NC-SA-3.0, as its author published it. See [LICENSE](LICENSE).

Original package: `evolucion.rmskin`, from https://visualskins.com/skin/evolucion.
