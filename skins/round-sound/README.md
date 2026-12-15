# Round Sound

By CTurner314 · licence: CC-BY-NC-SA-3.0 · version 2.0.0

The Round Sound skin suite features a circular visualizer with
a music player elegantly tacked inside it. The music player comes complete with
all the standard controls (Play/Pause, Next and Previous), progress bar as well
as song title and artist descriptions. You can choose to have the visualizer
sticks compact or scattered a bit. With the Round Sound rainmeter skin, you are
truly in control of the music listening (and visual) experience.

*Description from the skin's [VisualSkins](https://visualskins.com/skin/round-sound) page.*

![Preview 1](previews/1.png)
![Preview 2](previews/2.png)

*Drawn by RainWidget with no measures running, so readings are empty.*

The author's screenshots and the original download are on [VisualSkins](https://visualskins.com/skin/round-sound).

## Details

| | |
|---|---|
| Developer | [CTurner314](https://www.deviantart.com/cturner314) |
| Categories | Music |
| Tags | [music](https://visualskins.com/tag/music/), [visualizer](https://visualskins.com/tag/visualizer/) |
| Date added | Sept. 1, 2018 |

## In RainWidget

When imported, it runs, but uses some features RainWidget does not support yet.

It runs commands, opens programs or links.

Not supported yet:

- plugin GPMDPPlugin

## Changes from the original

- Windows programs left out, as they cannot run on Linux: `@Resources/Plugins/32bit/GPMDPPlugin.dll`, `@Resources/Plugins/32bit/SpotifyPlugin.dll`, `@Resources/Plugins/64bit/GPMDPPlugin.dll`, `@Resources/Plugins/64bit/SpotifyPlugin.dll`, `@Resources/Run/RainRGB4.exe`.
- The package's Windows plugins are not included (RainWidget never installs them): `GPMDPPlugin.dll`, `SpotifyPlugin.dll`.
- GPMDPPlugin is NowPlaying here, reading whichever MPRIS player is playing. (6 places, marked `; RainWidget:` in the files.)
- SpotifyPlugin is NowPlaying over MPRIS here (Spotify's desktop app). (6 places, marked `; RainWidget:` in the files.)

## Licence

CC-BY-NC-SA-3.0, as its author published it. See [LICENSE](LICENSE).

Original package: `round-sound.rmskin`, from https://visualskins.com/skin/round-sound.
