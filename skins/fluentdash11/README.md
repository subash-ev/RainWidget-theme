# FluentDash11

By maze4004 · licence: MIT · version 2.5.3

A Rainmeter skin made to look like it is part of the new Windows 11 OS.

![Preview 1](previews/1.png)
![Preview 2](previews/2.png)
![Preview 3](previews/3.png)

*Previews drawn by RainWidget with no measures running, so readings are empty.*

## In RainWidget

When imported, it runs, except for the parts listed below.

It opens programs or links.

Not supported:

- `PowershellRM`: Auto Core, a PowerShell program that lays out one meter per core.

Known gaps:

- Use the 2, 4, 6 or 8 Core variant: Auto Core needs PowerShell.
- Some clicks open Windows programs or places (Task Manager, Control Panel, Explorer folders, shutdown and so on); they do nothing here.

## Changes from the original

- The package's Windows plugins are not included (RainWidget never installs them): `FrostedGlass.dll`, `MSIAfterburner.dll`, `PowershellRM.dll`.
- CPU name, clock and temperature come from `/proc/cpuinfo`, cpufreq and hwmon in place of Core Temp.
- The graphics card's name comes from the MSIAfterburner stand-in; video memory size from amdgpu's sysfs (0 on other cards).
- Network 2 and 3 Adapter name their adapters in `[Variables]`: `Adapter0=Best` is the default route's; set `Adapter1` and `Adapter2` to names from `ip link`. PowerShell used to list them.

## Licence

MIT, as its author published it. See [LICENSE](LICENSE). Its LICENSE file is MIT, while its [Metadata] says Creative Commons Attribution - Non - Commercial - Share Alike 3.0: the LICENSE file is taken.

Original package: `FluentDash11_2.5.3.rmskin`.
