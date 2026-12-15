[MeasureState]
; RainWidget: GPMDPPlugin is NowPlaying here, reading whichever MPRIS player is playing.
Measure=NowPlaying
PlayerName=WLM
PlayerType=STATE
UpdateDivider=10

[MeasureStateButton]
; RainWidget: GPMDPPlugin is NowPlaying here, reading whichever MPRIS player is playing.
Measure=NowPlaying
PlayerName=WLM
PlayerType=STATE
Substitute="0":"Play","1":"Pause","2":"Play"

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
CoverPath=#@#images\coverGPMDP.png
Substitute="":"#@#images\nocover.png"
UpdateDivider=50

[MeasurePosition]
; RainWidget: GPMDPPlugin is NowPlaying here, reading whichever MPRIS player is playing.
Measure=NowPlaying
PlayerName=WLM
PlayerType=POSITION
UpdateDivider=10

[MeasureDuration]
; RainWidget: GPMDPPlugin is NowPlaying here, reading whichever MPRIS player is playing.
Measure=NowPlaying
PlayerName=WLM
PlayerType=DURATION
UpdateDivider=10

[MeasureProgress]
; RainWidget: GPMDPPlugin is NowPlaying here, reading whichever MPRIS player is playing.
Measure=NowPlaying
PlayerName=WLM
PlayerType=PROGRESS
UpdateDivider=10
