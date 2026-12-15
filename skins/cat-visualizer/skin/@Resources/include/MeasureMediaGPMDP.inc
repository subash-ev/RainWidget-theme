[MeasureState]
; RainWidget: GPMDPPlugin is NowPlaying here, reading whichever MPRIS player is playing.
Measure=NowPlaying
PlayerName=WLM
PlayerType=STATE
UpdateDivider=2

[MeasureStateButton]
; RainWidget: GPMDPPlugin is NowPlaying here, reading whichever MPRIS player is playing.
Measure=NowPlaying
PlayerName=WLM
PlayerType=STATE
Substitute="0":"Play","1":"Pause","2":"Play"
UpdateDivider=2

[MeasureTrack]
; RainWidget: GPMDPPlugin is NowPlaying here, reading whichever MPRIS player is playing.
Measure=NowPlaying
PlayerName=WLM
PlayerType=TITLE
Substitute="":"#NoTrackNameText#"
UpdateDivider=100

[MeasureArtist]
; RainWidget: GPMDPPlugin is NowPlaying here, reading whichever MPRIS player is playing.
Measure=NowPlaying
PlayerName=WLM
PlayerType=ARTIST
Substitute="":"#NoArtistNameText#"
UpdateDivider=100

[MeasureCover]
; RainWidget: GPMDPPlugin is NowPlaying here, reading whichever MPRIS player is playing.
Measure=NowPlaying
PlayerName=WLM
PlayerType=COVER
DefaultPath=#@#images\nocover.png
CoverPath=#@#images\coverGPMDP.png
Substitute="":"#@#images\nocover.png"
UpdateDivider=100

[MeasurePosition]
; RainWidget: GPMDPPlugin is NowPlaying here, reading whichever MPRIS player is playing.
Measure=NowPlaying
PlayerName=WLM
PlayerType=POSITION
UpdateDivider=20

[MeasureDuration]
; RainWidget: GPMDPPlugin is NowPlaying here, reading whichever MPRIS player is playing.
Measure=NowPlaying
PlayerName=WLM
PlayerType=DURATION
UpdateDivider=20

[MeasureProgress]
; RainWidget: GPMDPPlugin is NowPlaying here, reading whichever MPRIS player is playing.
Measure=NowPlaying
PlayerName=WLM
PlayerType=PROGRESS
UpdateDivider=20

[MeasureAutoHideGPMDP]
Measure=Plugin
Plugin=GPMDPPlugin
PlayerInfo=Status
IfBelowValue=1
IfBelowAction=[!HideFadeGroup "Spectrum"][!HideFadeGroup "SongInfo"][!Log "AutoHide: GPMDP was closed, hiding skin"]
IfAboveValue=0
IfAboveAction=[!ShowFadeGroup "Spectrum"][!ShowFadeGroup "SongInfo"][!Log "AutoHide: GPMDP was opened, showing skin"]
Disabled=(#EnableAutoHide# > 0 ? 0 : 1)
UpdateDivider=100