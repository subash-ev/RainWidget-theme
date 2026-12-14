[mCommandPlayer]
Measure=Plugin
Plugin=NowPlaying
PlayerName=Spotify
PlayerType=Artist

[mIsPlaying]
; RainWidget: SpotifyPlugin is NowPlaying over MPRIS here (Spotify's desktop app).
Measure=NowPlaying
PlayerName=Spotify
PlayerType=STATE
IfCondition=mIsPlaying = 1
IfTrueAction=[!SetOption "playPause" "Text" " #*pause*#]
IfFalseAction=[!SetOption "playPause" "Text" " #*play*#"]
; switched to playing
; switched to paused/stopped

[mArtist]
; RainWidget: SpotifyPlugin is NowPlaying over MPRIS here (Spotify's desktop app).
Measure=NowPlaying
PlayerName=Spotify
PlayerType=ARTIST
Substitute="":"#stopped_closed#"

[mAlbum]
; RainWidget: SpotifyPlugin is NowPlaying over MPRIS here (Spotify's desktop app).
Measure=NowPlaying
PlayerName=Spotify
PlayerType=ALBUM
Substitute="":"#stopped_closed#"

[mTrack]
; RainWidget: SpotifyPlugin is NowPlaying over MPRIS here (Spotify's desktop app).
Measure=NowPlaying
PlayerName=Spotify
PlayerType=TITLE
Substitute="":"#stopped_closed#"

[mTrackLength]
; RainWidget: SpotifyPlugin is NowPlaying over MPRIS here (Spotify's desktop app).
Measure=NowPlaying
PlayerName=Spotify
PlayerType=DURATION
RegExpSubstitute=1
Substitute="^0":"","^:":"0:"

[mTrackPosition]
; RainWidget: SpotifyPlugin is NowPlaying over MPRIS here (Spotify's desktop app).
Measure=NowPlaying
PlayerName=Spotify
PlayerType=POSITION
RegExpSubstitute=1
Substitute="^0":"","^:":"0:"

[mTimer]
Measure=Calc
Formula=((mTimer + 1) % 25)

[mSwitcher]
Measure=Calc
Formula=( mTimer < 9 ? 1 : (mTimer < 17 ? 2 : 3) )
Substitute="1":"%1","2":"%2","3":"%3"
