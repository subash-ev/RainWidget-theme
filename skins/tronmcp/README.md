# TronMCP

By Mistic · licence: MIT · version 1.1.0


## In RainWidget

When imported, it runs, except for the parts listed below.

It opens programs or links.

Not supported:

- `HWiNFO.dll`: readings with no Linux stand-in yet (see below).

Known gaps:

- CPU power still needs HWiNFO and stays empty.

## Changes from the original

- Windows programs left out, as they cannot run on Linux: `@Resources/HWiNFOSharedMemoryViewer.exe`, `@Resources/PluginDLLS/64bit/TopProcesses.dll`, `@Resources/PluginDLLS/64bit/HWiNFO.dll`, `@Resources/PluginDLLS/32bit/TopProcesses.dll`, `@Resources/PluginDLLS/32bit/HWiNFO.dll`, `@Resources/Config/configvariables.exe`.
- The package's Windows plugins are not included (RainWidget never installs them): `HWiNFO.dll`, `TopProcesses.dll`.
- GPU usage, temperature, clock, memory and power, and CPU clock and temperature, come from the MSIAfterburner stand-in in place of HWiNFO.
- Fans and board and drive temperatures come from hwmon through SpeedFanPlugin: set each `…SpeedFanNumber` in `Variables.inc` to a sensor number (`-1` shows nothing).
- Top processes come from UsageMonitor in place of TopProcesses.
- Configure (right-click) opens `Variables.inc` in your editor; its configuration program and the HWiNFO viewer are Windows programs.

## Licence

MIT, as its author published it. See [LICENSE](LICENSE).

Original package: `TronMCP_1.1.0.rmskin`.
