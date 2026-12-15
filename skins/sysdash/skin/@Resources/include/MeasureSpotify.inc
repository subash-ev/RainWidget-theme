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

[MeasureAlbum]
; RainWidget: SpotifyPlugin is NowPlaying over MPRIS here (Spotify's desktop app).
Measure=NowPlaying
PlayerName=Spotify
PlayerType=ALBUM
Substitute="":"#NoArtistNameText#"
UpdateDivider=100

[MeasureCover]
; RainWidget: SpotifyPlugin is NowPlaying over MPRIS here (Spotify's desktop app).
Measure=NowPlaying
PlayerName=Spotify
PlayerType=COVER
Res=120
CoverPath=#@#images\coverSpotify.png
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
UpdateDivider=5

[MeasureProgress]
Measure=Calc
Formula=MeasureProgressPrecent*100
