# Monochrome

By nikolay-borzov · licence: CC-BY-SA-4.0 · version 1.5.0

Displays CPU usage/temperature values and values as line meter, processes count and 1-5 top processes. When "CPU" label is hovered the pr…

![Preview 1](previews/1.png)
![Preview 2](previews/2.png)
![Preview 3](previews/3.png)

*Previews drawn by RainWidget with no measures running, so readings are empty.*

## In RainWidget

When imported, it runs, except for the parts listed below.

It opens programs or links.

Not supported:

- `HWiNFO.dll`: readings with no Linux stand-in yet (see below).

Known gaps:

- The drive panel's SMART readings (drive name, life, activity, temperature) still need HWiNFO and stay empty.

## Changes from the original

- Windows programs left out, as they cannot run on Linux: `@Resources/HWiNFOSharedMemoryViewer.exe`.
- The package's Windows plugins are not included (RainWidget never installs them): `HWiNFO.dll`.
- GPU usage, temperature, fan speed and memory and the CPU temperature come from the MSIAfterburner stand-in in place of HWiNFO.
- The processor's and graphics card's names come from `/proc/cpuinfo` and the MSIAfterburner stand-in; video memory size from amdgpu's sysfs (0 on other cards).

## Licence

CC-BY-SA-4.0, as its author published it. See [LICENSE](LICENSE).

Original package: `Monochrome_1.5.0.rmskin.rmskin`.
