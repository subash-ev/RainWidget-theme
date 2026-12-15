# Cat Visualizer

By MarcoPixel · licence: MIT · version 2.0.2

Published as *Monstercat Visualizer*; renamed here because the gallery's names may not use another company's trademark.

The audio music listening experience
never gets better with this real time visualizer suite similar to those used in
Monstercat videos. This Rainmeter skin can support all the major media players
on your computer including Spotify, Youtube, Soundcloud and Google Play Music
Desktop Player. It also comes with a number of features such as live
visualization of audio output, customizable colors & fonts, genre and album
based colors as well as media control and progress bar. Other amazing features
include settings skin which allows for easier customization and the hide skin
that keeps the visualizer under wraps when the media player isn’t running. This
Rainmeter addon is strictly for computers running on Windows 7 and above
operating systems.

*Description from the skin's [VisualSkins](https://visualskins.com/skin/monstercat-visualizer) page.*

![Preview 1](previews/1.png)
![Preview 2](previews/2.png)
![Preview 3](previews/3.png)

*Drawn by RainWidget with no measures running, so readings are empty.*

The author's screenshots and the original download are on [VisualSkins](https://visualskins.com/skin/monstercat-visualizer).

## Details

| | |
|---|---|
| Developer | [MarcoPixel](https://www.deviantart.com/marcopixel) |
| Categories | Visualizer |
| Tags | [visualizer](https://visualskins.com/tag/visualizer/) |
| Date added | July 19, 2018 |

## In RainWidget

When imported, it runs, but uses some features RainWidget does not support yet.

It runs commands, opens programs or links.

Not supported yet:

- plugin Mouse

## Changes from the original

- Windows programs left out, as they cannot run on Linux: `.installer/plugins/x32/Chameleon.dll`, `.installer/plugins/x32/GPMDPPlugin.dll`, `.installer/plugins/x32/Mouse.dll`, `.installer/plugins/x32/SpotifyPlugin.dll`, `.installer/plugins/x32/WebNowPlaying.dll`, `.installer/plugins/x64/Chameleon.dll`, `.installer/plugins/x64/GPMDPPlugin.dll`, `.installer/plugins/x64/Mouse.dll`, `.installer/plugins/x64/SpotifyPlugin.dll`, `.installer/plugins/x64/WebNowPlaying.dll`, `@Resources/addons/RainRGB4.exe`.
- The package's Windows plugins are not included (RainWidget never installs them): `Chameleon.dll`, `GPMDPPlugin.dll`, `Mouse.dll`, `SpotifyPlugin.dll`, `WebNowPlaying.dll`.
- GPMDPPlugin is NowPlaying here, reading whichever MPRIS player is playing. (8 places, marked `; RainWidget:` in the files.)
- SpotifyPlugin is NowPlaying over MPRIS here (Spotify's desktop app). (7 places, marked `; RainWidget:` in the files.)
- WebNowPlaying is NowPlaying here, reading whichever MPRIS player is playing, browsers included. (9 places, marked `; RainWidget:` in the files.)

## Licence

MIT, as its author published it. See [LICENSE](LICENSE).

Original package: `monstercat-visualizer.rmskin`, from https://visualskins.com/skin/monstercat-visualizer.
