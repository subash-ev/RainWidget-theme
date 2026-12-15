# BlueVision Mod 4.6

By Ragingwasabi · licence: CC-BY-NC-SA-3.0 · version 4.6.0

The BlueVisino Mod 4.6 rainmeter skin is perfect for customizing a normal desktop into an awesome live desktop. This Rainmeter desktop skin features options for monitoring clock, CPU, Music, HDD, Network, Themes, System monitor, volume, time and date, weather and visualize. It is simply an amazing choice for turning a normal desktop into a lively and impressive desktop.

*Description from the skin's [VisualSkins](https://visualskins.com/skin/bluevision-mod-46) page.*

![Preview 1](previews/1.png)
![Preview 2](previews/2.png)
![Preview 3](previews/3.png)

*Drawn by RainWidget with no measures running, so readings are empty.*

The author's screenshots and the original download are on [VisualSkins](https://visualskins.com/skin/bluevision-mod-46).

## Details

| | |
|---|---|
| Developer | [Ragingwasabi](https://www.deviantart.com/ragingwasabi) |
| Categories | Themes |
| Tags | [clock](https://visualskins.com/tag/clock/), [cpu](https://visualskins.com/tag/cpu/), [hdd](https://visualskins.com/tag/hdd/), [music](https://visualskins.com/tag/music/), [network](https://visualskins.com/tag/network/), [system](https://visualskins.com/tag/system/), [themes](https://visualskins.com/tag/themes/), [time-date](https://visualskins.com/tag/time-date/), [visualizer](https://visualskins.com/tag/visualizer/), [volume](https://visualskins.com/tag/volume/), [weather](https://visualskins.com/tag/weather/) |
| Date added | Oct. 6, 2018 |

## In RainWidget

When imported, it runs, but uses some features RainWidget does not support yet.

It opens programs or links, writes files.

Not supported yet:

- measure Registry
- option RegHKey
- option RegKey
- option RegValue
- plugin AdvancedCPU

## Changes from the original

- Windows programs left out, as they cannot run on Linux: `@Resources/DriveSafeEject/USB_Disk_Eject.exe`, `@Resources/DriveSafeEject/nircmd.exe`, `@Resources/Plugins/FrostedGlass.dll`.
- The package's Windows plugins are not included (RainWidget never installs them): `FrostedGlass.dll`.
- The processor's clock, from /proc/cpuinfo. (1 place, marked `; RainWidget:` in the files.)
- The processor's name, from /proc/cpuinfo. (1 place, marked `; RainWidget:` in the files.)
- The number of logical processors, from /proc/cpuinfo. (1 place, marked `; RainWidget:` in the files.)
- AdvancedCPU is UsageMonitor here: processes ranked by their share of the processor. (20 places, marked `; RainWidget:` in the files.)
- The system's name, from /etc/os-release. (1 place, marked `; RainWidget:` in the files.)

## Licence

CC-BY-NC-SA-3.0, as its author published it. See [LICENSE](LICENSE).

Original package: `bluevision-mod-46.rmskin`, from https://visualskins.com/skin/bluevision-mod-46.
