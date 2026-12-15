# Grid MCP

By Mistic · licence: MIT · version 1.1.0

Published as *Tron-MCP*; renamed here because the gallery's names may not use another company's trademark.

A futuristic desktop widget inspired by the TRON aesthetic, featuring glowing neon elements, system stats, and minimal interface components. It adds a high-tech, cyber-style look while keeping your workspace clean and functional.

*Description from the skin's [VisualSkins](https://visualskins.com/skin/tron-mcp) page.*

![Preview 1](previews/1.png)
![Preview 2](previews/2.png)
![Preview 3](previews/3.png)

*Drawn by RainWidget with no measures running, so readings are empty.*

The author's screenshots and the original download are on [VisualSkins](https://visualskins.com/skin/tron-mcp).

## Details

| | |
|---|---|
| Developer | [mistic100](https://github.com/mistic100/Rainmeter-Tron-MCP/releases/tag/1.1.0) |
| Categories | Themes |
| Tags | [clock](https://visualskins.com/tag/clock/), [cpu](https://visualskins.com/tag/cpu/), [hdd](https://visualskins.com/tag/hdd/), [launcher](https://visualskins.com/tag/launcher/), [ram](https://visualskins.com/tag/ram/), [themes](https://visualskins.com/tag/themes/), [time-date](https://visualskins.com/tag/time-date/), [volume](https://visualskins.com/tag/volume/), [weather](https://visualskins.com/tag/weather/) |
| Date added | Nov. 8, 2022 |

## In RainWidget

When imported, it runs, but uses some features RainWidget does not support yet.

It opens programs or links.

Not supported yet:

- plugin HWiNFO.dll

## Changes from the original

- Windows programs left out, as they cannot run on Linux: `@Resources/HWiNFOSharedMemoryViewer.exe`, `@Resources/PluginDLLS/64bit/TopProcesses.dll`, `@Resources/PluginDLLS/64bit/HWiNFO.dll`, `@Resources/PluginDLLS/32bit/TopProcesses.dll`, `@Resources/PluginDLLS/32bit/HWiNFO.dll`, `@Resources/Config/configvariables.exe`.
- The package's Windows plugins are not included (RainWidget never installs them): `HWiNFO.dll`, `TopProcesses.dll`.
- GPU usage, temperature, clock, memory and power, and CPU clock and temperature, come from the MSIAfterburner stand-in in place of HWiNFO.
- Fans and board and drive temperatures come from hwmon through SpeedFanPlugin: set each `…SpeedFanNumber` in `Variables.inc` to a sensor number (`-1` shows nothing).
- Top processes come from UsageMonitor in place of TopProcesses.
- Configure (right-click) opens `Variables.inc` in your editor; its configuration program and the HWiNFO viewer are Windows programs.

## Licence

MIT, as its author published it. See [LICENSE](LICENSE).

Original package: `TronMCP_1.1.0.rmskin`, from https://visualskins.com/skin/tron-mcp.
