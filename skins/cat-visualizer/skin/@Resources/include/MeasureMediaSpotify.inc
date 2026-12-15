[MeasureState]
Measure=NowPlaying
Playername=Spotify
PlayerType=State
UpdateDivider=2

[MeasureStateButton]
; RainWidget: SpotifyPlugin is NowPlaying over MPRIS here (Spotify's desktop app).
Measure=NowPlaying
PlayerName=Spotify
PlayerType=STATE
Substitute="0":"Play","1":"Pause","2":"Play"
UpdateDivider=2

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
Res=300
DefaultPath=#@#images\nocover.png
CoverPath=#@#images\coverSpotify.png
Substitute="":"#@#images\nocover.png"
UpdateDivider=100

[MeasurePosition]
; RainWidget: SpotifyPlugin is NowPlaying over MPRIS here (Spotify's desktop app).
Measure=NowPlaying
PlayerName=Spotify
PlayerType=POSITION
UpdateDivider=20

[MeasureDuration]
; RainWidget: SpotifyPlugin is NowPlaying over MPRIS here (Spotify's desktop app).
Measure=NowPlaying
PlayerName=Spotify
PlayerType=DURATION
UpdateDivider=20

[MeasureProgressPrecent]
; RainWidget: SpotifyPlugin is NowPlaying over MPRIS here (Spotify's desktop app).
Measure=NowPlaying
PlayerName=Spotify
PlayerType=PROGRESS
UpdateDivider=20

[MeasureProgress]
Measure=Calc
Formula=MeasureProgressPrecent*100
MinValue=0
MaxValue=100
UpdateDivider=20

[MeasureAutoHideSpotify]
Measure=Plugin
Plugin=Process
ProcessName=Spotify.exe
IfEqualValue=-1
IfEqualAction=[!HideFadeGroup "Spectrum"][!HideFadeGroup "SongInfo"][!Log "AutoHide: Spotify was closed, hiding skin"]
IfAboveValue=-1
IfAboveAction=[!ShowFadeGroup "Spectrum"][!ShowFadeGroup "SongInfo"][!Log "AutoHide: Spotify was opened, showing skin"]
Disabled=(#EnableAutoHide# > 0 ? 0 : 1)
UpdateDivider=100