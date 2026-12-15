# FluentDash11

By maze4004 · licence: MIT · version 2.5.3

Published as *FluentDash*; renamed here because the gallery's names may not use another company's trademark.

A modern desktop widget suite inspired by Microsoft Fluent Design, featuring clean panels, system monitoring, and minimal UI elements. It combines transparency, smooth layouts, and customizable modules to create a sleek and polished workspace.

*Description from the skin's [VisualSkins](https://visualskins.com/skin/fluentdash) page.*

![Preview 1](previews/1.png)
![Preview 2](previews/2.png)
![Preview 3](previews/3.png)

*Drawn by RainWidget with no measures running, so readings are empty.*

The author's screenshots and the original download are on [VisualSkins](https://visualskins.com/skin/fluentdash).

## Details

| | |
|---|---|
| Developer | [maze404](https://github.com/maze404/FluentDash/releases/tag/v2.5.3--) |
| Categories | Themes |
| Tags | [cpu](https://visualskins.com/tag/cpu/), [hdd](https://visualskins.com/tag/hdd/), [ram](https://visualskins.com/tag/ram/), [system](https://visualskins.com/tag/system/), [themes](https://visualskins.com/tag/themes/) |
| Date added | Oct. 2, 2022 |

## In RainWidget

When imported, it runs, but uses some features RainWidget does not support yet.

It opens programs or links.

Not supported yet:

- plugin PowershellRM

## Changes from the original

- The package's Windows plugins are not included (RainWidget never installs them): `FrostedGlass.dll`, `MSIAfterburner.dll`, `PowershellRM.dll`.
- CPU name, clock and temperature come from `/proc/cpuinfo`, cpufreq and hwmon in place of Core Temp.
- The graphics card's name comes from the MSIAfterburner stand-in; video memory size from amdgpu's sysfs (0 on other cards).
- Network 2 and 3 Adapter name their adapters in `[Variables]`: `Adapter0=Best` is the default route's; set `Adapter1` and `Adapter2` to names from `ip link`. PowerShell used to list them.

## Licence

MIT, as its author published it. See [LICENSE](LICENSE).

Original package: `FluentDash11_2.5.3.rmskin`, from https://visualskins.com/skin/fluentdash.
