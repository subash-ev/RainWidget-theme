# PhantomBar(V2)

By sephirotess · licence: CC-BY-NC-SA-3.0 AND CC-BY-NC-SA-4.0 · version 2.1.0

PhantomBar (V2) Rainmeter skin displays every important piece of system information such as battery status, CPU, HDD, RAM, and system resources on your desktop in a vertical bar. Surprisingly, it doesn’t create the clutter and yet provides comprehensive technical information about a system at one glance.
Users can choose between blue and black theme color in skin settings panels. Additionally, they can choose between English and French language and give their HDD a name for front-end display.

*Description from the skin's [VisualSkins](https://visualskins.com/skin/phantombarv2) page.*

![Preview 1](previews/1.png)
![Preview 2](previews/2.png)

*Drawn by RainWidget with no measures running, so readings are empty.*

The author's screenshots and the original download are on [VisualSkins](https://visualskins.com/skin/phantombarv2).

## Details

| | |
|---|---|
| Developer | [sephirotess](https://sephirotess.deviantart.com/art/PhantomBar-V2-VR2-1-578311476) |
| Categories | System monitor |
| Tags | [battery](https://visualskins.com/tag/battery/), [cpu](https://visualskins.com/tag/cpu/), [hdd](https://visualskins.com/tag/hdd/), [ram](https://visualskins.com/tag/ram/), [system](https://visualskins.com/tag/system/) |
| Date added | May 26, 2018 |

## In RainWidget

When imported, it runs, but uses some features RainWidget does not support yet.

It opens programs or links.

Not supported yet:

- plugin AdvancedCPU

## Changes from the original

- Windows programs left out, as they cannot run on Linux: `@Resources/Addons/RainRGB/RainRGB4.exe`.
- The package's Windows plugins are not included (RainWidget never installs them): `MSIAfterburner.dll`.
- CPU temperature from hwmon, in place of Core Temp's. (1 place, marked `; RainWidget:` in the files.)
- AdvancedCPU is UsageMonitor here: processes ranked by their share of the processor. (2 places, marked `; RainWidget:` in the files.)

## Licence

CC-BY-NC-SA-3.0 AND CC-BY-NC-SA-4.0, as its author published it. See [LICENSE](LICENSE).

Original package: `phantombar-v2.rmskin`, from https://visualskins.com/skin/phantombarv2.
