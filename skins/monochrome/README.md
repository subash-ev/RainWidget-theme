# Monochrome

By nikolay-borzov · licence: CC-BY-SA-4.0 · version 1.5.0

Published as *monochrome*; renamed here because the gallery's names may not use another company's trademark.

A minimalist desktop widget set featuring a clean monochrome design with essential elements like time, system stats, and basic information. It focuses on simplicity, clarity, and a distraction-free workspace aesthetic.

*Description from the skin's [VisualSkins](https://visualskins.com/skin/monochrome) page.*

![Preview 1](previews/1.png)
![Preview 2](previews/2.png)
![Preview 3](previews/3.png)

*Drawn by RainWidget with no measures running, so readings are empty.*

The author's screenshots and the original download are on [VisualSkins](https://visualskins.com/skin/monochrome).

## Details

| | |
|---|---|
| Developer | [nikolay-borzov](https://github.com/nikolay-borzov/rainmeter-monochrome/releases/tag/v1.5.0) |
| Categories | Themes |
| Tags | [cpu](https://visualskins.com/tag/cpu/), [hdd](https://visualskins.com/tag/hdd/), [music](https://visualskins.com/tag/music/), [ram](https://visualskins.com/tag/ram/), [themes](https://visualskins.com/tag/themes/) |
| Date added | Oct. 2, 2022 |

## In RainWidget

When imported, it runs, but uses some features RainWidget does not support yet.

It opens programs or links.

Not supported yet:

- plugin HWiNFO.dll

## Changes from the original

- Windows programs left out, as they cannot run on Linux: `@Resources/HWiNFOSharedMemoryViewer.exe`.
- The package's Windows plugins are not included (RainWidget never installs them): `HWiNFO.dll`.
- GPU usage, temperature, fan speed and memory and the CPU temperature come from the MSIAfterburner stand-in in place of HWiNFO.
- The processor's and graphics card's names come from `/proc/cpuinfo` and the MSIAfterburner stand-in; video memory size from amdgpu's sysfs (0 on other cards).

## Licence

CC-BY-SA-4.0, as its author published it. See [LICENSE](LICENSE).

Original package: `Monochrome_1.5.0.rmskin.rmskin`, from https://visualskins.com/skin/monochrome.
