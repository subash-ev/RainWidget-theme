# InCH

By mrhatch97 · licence: MIT · version 1.0.1

A comprehensive desktop widget suite that combines system monitoring, clock and date display, audio controls, and visualizers in a clean, modular layout. It tracks CPU, RAM, network, and disk usage while adding a functional and modern interface to your workspace.

*Description from the skin's [VisualSkins](https://visualskins.com/skin/inch) page.*

![Preview 1](previews/1.png)
![Preview 2](previews/2.png)
![Preview 3](previews/3.png)

*Drawn by RainWidget with no measures running, so readings are empty.*

The author's screenshots and the original download are on [VisualSkins](https://visualskins.com/skin/inch).

## Details

| | |
|---|---|
| Developer | [mrhatch97](https://github.com/mrhatch97/InCH/releases/tag/v1.0.1) |
| Categories | Time and date |
| Tags | [music](https://visualskins.com/tag/music/), [time-date](https://visualskins.com/tag/time-date/), [visualizer](https://visualskins.com/tag/visualizer/), [volume](https://visualskins.com/tag/volume/) |
| Date added | Nov. 8, 2022 |

## In RainWidget

When imported, it runs, but uses some features RainWidget does not support yet.

It opens programs or links.

Not supported yet:

- plugin CoreTemp

## Changes from the original

- CPU usage from /proc/stat, in place of Core Temp's. (4 places, marked `; RainWidget:` in the files.)
- Core Temp's TjMax: Linux gives none, 100 °C is assumed. (1 place, marked `; RainWidget:` in the files.)
- CPU temperature from hwmon, in place of Core Temp's. (4 places, marked `; RainWidget:` in the files.)
- CPU clock from cpufreq, in place of Core Temp's. (1 place, marked `; RainWidget:` in the files.)
- WebNowPlaying is NowPlaying here, reading whichever MPRIS player is playing, browsers included. (11 places, marked `; RainWidget:` in the files.)

## Licence

MIT, as its author published it. See [LICENSE](LICENSE).

Original package: `InCH_1.0.1.rmskin`, from https://visualskins.com/skin/inch.
