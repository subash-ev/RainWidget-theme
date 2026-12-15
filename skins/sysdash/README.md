# SysDash

By MarcoPixel · licence: MIT · version 1.0.0

The SysDash Rainmeter Skin is a dashboard that will show you everything going on in your system in an interesting manner. There are two variants that you can get with the skin and those are vertical and horizontal. With a transparent background that matches every wallpaper on your screen, this skin for rainmeter provides you ram usage, clock, cpu usage, drives, cpu temperature, sound, music player, and network and speed.

*Description from the skin's [VisualSkins](https://visualskins.com/skin/sysdash) page.*

![Preview 1](previews/1.png)
![Preview 2](previews/2.png)
![Preview 3](previews/3.png)

*Drawn by RainWidget with no measures running, so readings are empty.*

The author's screenshots and the original download are on [VisualSkins](https://visualskins.com/skin/sysdash).

## Details

| | |
|---|---|
| Developer | [MarcoPixel](https://github.com/MarcoPixel/sysDash) |
| Categories | System monitor |
| Tags | [clock](https://visualskins.com/tag/clock/), [cpu](https://visualskins.com/tag/cpu/), [hdd](https://visualskins.com/tag/hdd/), [music](https://visualskins.com/tag/music/), [network](https://visualskins.com/tag/network/), [ram](https://visualskins.com/tag/ram/), [recycle](https://visualskins.com/tag/recycle/), [system](https://visualskins.com/tag/system/), [time-date](https://visualskins.com/tag/time-date/), [volume](https://visualskins.com/tag/volume/), [weather](https://visualskins.com/tag/weather/) |
| Date added | Sept. 5, 2018 |

## In RainWidget

When imported, it runs, but uses some features RainWidget does not support yet.

It runs commands, opens programs or links.

Not supported yet:

- plugin Mouse

## Changes from the original

- Windows programs left out, as they cannot run on Linux: `.installer/plugins/x32/GPMDPPlugin.dll`, `.installer/plugins/x32/Mouse.dll`, `.installer/plugins/x32/SpotifyPlugin.dll`, `.installer/plugins/x64/GPMDPPlugin.dll`, `.installer/plugins/x64/Mouse.dll`, `.installer/plugins/x64/SpotifyPlugin.dll`, `@Resources/addons/RainRGB4.exe`.
- The package's Windows plugins are not included (RainWidget never installs them): `GPMDPPlugin.dll`, `Mouse.dll`, `SpotifyPlugin.dll`.
- GPMDPPlugin is NowPlaying here, reading whichever MPRIS player is playing. (8 places, marked `; RainWidget:` in the files.)
- SpotifyPlugin is NowPlaying over MPRIS here (Spotify's desktop app). (8 places, marked `; RainWidget:` in the files.)
- The processor's name, from /proc/cpuinfo. (1 place, marked `; RainWidget:` in the files.)

## Licence

MIT, as its author published it. See [LICENSE](LICENSE).

Original package: `sysdash.zip`, from https://visualskins.com/skin/sysdash.
