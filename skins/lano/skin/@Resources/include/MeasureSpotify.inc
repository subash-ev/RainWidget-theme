[MeasureState]
Measure=Plugin
Plugin=NowPlaying
Playername=Spotify
PlayerType=State
UpdateDivider=10

[MeasureStateButton]
; RainWidget: SpotifyPlugin is NowPlaying over MPRIS here (Spotify's desktop app).
Measure=NowPlaying
PlayerName=Spotify
PlayerType=STATE
Substitute="0":"Play","1":"Pause","2":"Play"

[MeasureTrack]
; RainWidget: SpotifyPlugin is NowPlaying over MPRIS here (Spotify's desktop app).
Measure=NowPlaying
PlayerName=Spotify
PlayerType=TITLE
Substitute="":"#NoTrackNameText#"
UpdateDivider=100

[MeasureArtist]
; RainWidget: SpotifyPlugin is NowPlaying over MPRIS here (Spotify's desktop app).
Measure=NowPlaying
PlayerName=Spotify
PlayerType=ARTIST
Substitute="":"#NoArtistNameText#"
UpdateDivider=100

[MeasureCover]
; RainWidget: SpotifyPlugin is NowPlaying over MPRIS here (Spotify's desktop app).
Measure=NowPlaying
PlayerName=Spotify
PlayerType=COVER
Res=640
DefaultPath=#@#images\nocover.png
CoverPath=#@#images\coverSpotify.png
Substitute="":"#@#images\nocover.png"
Paused=#ShowMonstercatCover#
UpdateDivider=50

[MeasurePosition]
; RainWidget: SpotifyPlugin is NowPlaying over MPRIS here (Spotify's desktop app).
Measure=NowPlaying
PlayerName=Spotify
PlayerType=POSITION
UpdateDivider=10

[MeasureDuration]
; RainWidget: SpotifyPlugin is NowPlaying over MPRIS here (Spotify's desktop app).
Measure=NowPlaying
PlayerName=Spotify
PlayerType=DURATION
UpdateDivider=10

[MeasureProgressPrecent]
; RainWidget: SpotifyPlugin is NowPlaying over MPRIS here (Spotify's desktop app).
Measure=NowPlaying
PlayerName=Spotify
PlayerType=PROGRESS
UpdateDivider=10

[MeasureProgress]
Measure=Calc
Formula=MeasureProgressPrecent*100

[MeasureAutoHideSpotify]
Measure=Plugin
Plugin=Process
ProcessName=Spotify.exe
IfEqualValue=-1
IfEqualAction=[!HideFade][!HideFade "#ROOTCONFIG#\Song Information"]
IfAboveValue=-1
IfAboveAction=[!ShowFade][!ShowFade "#ROOTCONFIG#\Song Information"]
Disabled=#DisableAutoHide#
UpdateDivider=100
