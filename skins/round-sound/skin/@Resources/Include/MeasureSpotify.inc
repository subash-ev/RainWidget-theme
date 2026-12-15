; AUTHOR: CHARLIE TURNER
; VERSION: 1.0
; INFO: THE MEASURES FOR ROUNDSOUND WHEN SPOTIFY IS BEING USED
[Variables]
;Just includes variables used for the skin :)
@Include=Settings.inc

[MeasureCover]
; RainWidget: SpotifyPlugin is NowPlaying over MPRIS here (Spotify's desktop app).
Measure=NowPlaying
PlayerName=Spotify
PlayerType=COVER
Res=640
DefaultPath=#@#Images/Default.png
CoverPath=#@#Images/Cover.png

[MeasureTitle]
; RainWidget: SpotifyPlugin is NowPlaying over MPRIS here (Spotify's desktop app).
Measure=NowPlaying
PlayerName=Spotify
PlayerType=TITLE

[MeasureArtist]
; RainWidget: SpotifyPlugin is NowPlaying over MPRIS here (Spotify's desktop app).
Measure=NowPlaying
PlayerName=Spotify
PlayerType=ARTIST

[MeasureTitle]
; RainWidget: SpotifyPlugin is NowPlaying over MPRIS here (Spotify's desktop app).
Measure=NowPlaying
PlayerName=Spotify
PlayerType=TITLE

[MeasureProgress]
; RainWidget: SpotifyPlugin is NowPlaying over MPRIS here (Spotify's desktop app).
Measure=NowPlaying
PlayerName=Spotify
PlayerType=PROGRESS

[MeasureState]
Measure=Plugin
Plugin=NowPlaying
Playername=Spotify
PlayerType=State

[MeasureStateButton]
; RainWidget: SpotifyPlugin is NowPlaying over MPRIS here (Spotify's desktop app).
Measure=NowPlaying
PlayerName=Spotify
PlayerType=STATE
Substitute="0":"Play","1":"Pause","2":"Play"
