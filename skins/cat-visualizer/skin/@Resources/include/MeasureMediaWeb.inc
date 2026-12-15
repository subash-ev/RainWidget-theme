[MeasureState]
; RainWidget: WebNowPlaying is NowPlaying here, reading whichever MPRIS player is playing, browsers included.
Measure=NowPlaying
PlayerName=WLM
PlayerType=STATE
UpdateDivider=2

[MeasureStateButton]
; RainWidget: WebNowPlaying is NowPlaying here, reading whichever MPRIS player is playing, browsers included.
Measure=NowPlaying
PlayerName=WLM
PlayerType=STATE
Substitute="0":"Play","1":"Pause","2":"Play"
UpdateDivider=2

[MeasureTrack]
; RainWidget: WebNowPlaying is NowPlaying here, reading whichever MPRIS player is playing, browsers included.
Measure=NowPlaying
PlayerName=WLM
PlayerType=TITLE
Substitute="":"#NoTrackNameText#"
UpdateDivider=100

[MeasureArtist]
; RainWidget: WebNowPlaying is NowPlaying here, reading whichever MPRIS player is playing, browsers included.
Measure=NowPlaying
PlayerName=WLM
PlayerType=ARTIST
Substitute="":"#NoArtistNameText#"
UpdateDivider=100

[MeasureCover]
; RainWidget: WebNowPlaying is NowPlaying here, reading whichever MPRIS player is playing, browsers included.
Measure=NowPlaying
PlayerName=WLM
PlayerType=COVER
Substitute="":"#@#images\nocover.png"
UpdateDivider=100

[MeasurePosition]
; RainWidget: WebNowPlaying is NowPlaying here, reading whichever MPRIS player is playing, browsers included.
Measure=NowPlaying
PlayerName=WLM
PlayerType=POSITION
UpdateDivider=20

[MeasureDuration]
; RainWidget: WebNowPlaying is NowPlaying here, reading whichever MPRIS player is playing, browsers included.
Measure=NowPlaying
PlayerName=WLM
PlayerType=DURATION
UpdateDivider=20

[MeasureProgress]
; RainWidget: WebNowPlaying is NowPlaying here, reading whichever MPRIS player is playing, browsers included.
Measure=NowPlaying
PlayerName=WLM
PlayerType=PROGRESS
UpdateDivider=20

[MeasureAutoHideWebNowPlaying]
; RainWidget: WebNowPlaying is NowPlaying here, reading whichever MPRIS player is playing, browsers included.
Measure=NowPlaying
PlayerName=WLM
PlayerType=STATUS
IfBelowValue=1
IfBelowAction=[!HideFadeGroup "Spectrum"][!HideFadeGroup "SongInfo"][!Log "AutoHide: WebNowPlaying was closed, hiding skin"]
IfAboveValue=0
IfAboveAction=[!ShowFadeGroup "Spectrum"][!ShowFadeGroup "SongInfo"][!Log "AutoHide: WebNowPlaying was opened, showing skin"]
Disabled=(#EnableAutoHide# > 0 ? 0 : 1)
UpdateDivider=100