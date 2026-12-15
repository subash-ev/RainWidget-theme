; AUTHOR: CTURNER314
; VERSION: 1.0
; INFO: MEASURES DATA FOR THE SKIN WHEN GOOGLE PLAY MUSIC DESKTOP PLAYER IS BEING USED
;____________________________________________________

[Variables]
;Just includes any variables used for the skin
@Include=Settings.inc

[MeasureState]
; RainWidget: GPMDPPlugin is NowPlaying here, reading whichever MPRIS player is playing.
Measure=NowPlaying
PlayerName=WLM
PlayerType=STATE

[MeasureTitle]
; RainWidget: GPMDPPlugin is NowPlaying here, reading whichever MPRIS player is playing.
Measure=NowPlaying
PlayerName=WLM
PlayerType=TITLE
Substitute="":"N/A"

[MeasureArtist]
; RainWidget: GPMDPPlugin is NowPlaying here, reading whichever MPRIS player is playing.
Measure=NowPlaying
PlayerName=WLM
PlayerType=ARTIST
Substitute="":"N/A"

[MeasureCover]
; RainWidget: GPMDPPlugin is NowPlaying here, reading whichever MPRIS player is playing.
Measure=NowPlaying
PlayerName=WLM
PlayerType=COVER
DefaultPath=#@#images\Default.png
CoverPath=#@#images\coverGPMDP.png

[MeasureStateButton]
; RainWidget: GPMDPPlugin is NowPlaying here, reading whichever MPRIS player is playing.
Measure=NowPlaying
PlayerName=WLM
PlayerType=STATE
Substitute="0":"Play","1":"Pause","2":"Play"

[MeasureProgress]
; RainWidget: GPMDPPlugin is NowPlaying here, reading whichever MPRIS player is playing.
Measure=NowPlaying
PlayerName=WLM
PlayerType=PROGRESS
;AverageSize=20
