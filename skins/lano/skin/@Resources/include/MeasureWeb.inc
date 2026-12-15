[MeasureState]
; RainWidget: WebNowPlaying is NowPlaying here, reading whichever MPRIS player is playing, browsers included.
Measure=NowPlaying
PlayerName=WLM
PlayerType=STATE
UpdateDivider=10

[MeasureStateButton]
; RainWidget: WebNowPlaying is NowPlaying here, reading whichever MPRIS player is playing, browsers included.
Measure=NowPlaying
PlayerName=WLM
PlayerType=STATE
Substitute="0":"Play","1":"Pause","2":"Play","3":"Replay"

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
UpdateDivider=50

[MeasurePosition]
; RainWidget: WebNowPlaying is NowPlaying here, reading whichever MPRIS player is playing, browsers included.
Measure=NowPlaying
PlayerName=WLM
PlayerType=POSITION
UpdateDivider=10

[MeasureDuration]
; RainWidget: WebNowPlaying is NowPlaying here, reading whichever MPRIS player is playing, browsers included.
Measure=NowPlaying
PlayerName=WLM
PlayerType=DURATION
UpdateDivider=10

[MeasureProgress]
; RainWidget: WebNowPlaying is NowPlaying here, reading whichever MPRIS player is playing, browsers included.
Measure=NowPlaying
PlayerName=WLM
PlayerType=PROGRESS

[MeasureAutoHideWebNowPlaying]
; RainWidget: WebNowPlaying is NowPlaying here, reading whichever MPRIS player is playing, browsers included.
Measure=NowPlaying
PlayerName=WLM
PlayerType=STATE
IfBelowValue=1
IfBelowAction=[!HideFade][!HideFade "#ROOTCONFIG#\Song Information"]
IfEqualValue=1
IfEqualAction=[!ShowFade][!ShowFade "#ROOTCONFIG#\Song Information"]
IfAboveValue=1
IfAboveAction=[!ShowFade][!ShowFade "#ROOTCONFIG#\Song Information"]
Disabled=#DisableAutoHide#
UpdateDivider=100
