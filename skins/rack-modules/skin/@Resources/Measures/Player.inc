[mTitulo]
Measure=NowPlaying
PlayerName="#Reproductor#"
PlayerType=TITLE

[mArtista]
Measure=NowPlaying
PlayerName="#Reproductor#"
PlayerType=ARTIST

[mAlbum]
Measure=NowPlaying
PlayerName="#Reproductor#"
PlayerType=ALBUM

[mCaratula]
Measure=NowPlaying
PlayerName="#Reproductor#"
PlayerType=COVER

[mGenero]
Measure=NowPlaying
PlayerName="#Reproductor#"
PlayerType=GENRE

[mPosicion]
Measure=NowPlaying
PlayerName="#Reproductor#"
PlayerType=POSITION

[mProgreso]
Measure=NowPlaying
PlayerName="#Reproductor#"
PlayerType=PROGRESS

[mDuracion]
Measure=NowPlaying
PlayerName="#Reproductor#"
PlayerType=DURATION

[mVolumen]
Measure=Plugin
Plugin=Win7AudioPlugin
IfBelowValue=1
IfBelowAction=[!SetOption BotonVolumen ImageName "#@#Images\bt_volOff.png"]
IfAboveValue=0
IfAboveAction=[!SetOption BotonVolumen ImageName "#@#Images\bt_volOn.png"]

[mVolumenPorc]
Measure=Calc
Formula=mVolumen
Substitute="-1":"0"

[mAleatorio]
Measure=NowPlaying
PlayerName="#Reproductor#"
PlayerType=SHUFFLE

[mEstado]
Measure=NowPlaying
PlayerName="#Reproductor#"
PlayerType=STATE
Substitute="0":"bt_play.png","1":"bt_pause.png","2":"bt_play.png"

[mReproductor]
Measure=NowPlaying
PlayerName="#Reproductor#"
PlayerType=STATUS

[mEstadoReproductor]
Measure=Calc
Formula=[mReproductor]
IfCondition=[mReproductor]=0
IfTrueAction=[!SetOption BotonReproductor ImageName "#@#Images\bt_playerOff.png"]
IfCondition2=[mReproductor]=1
IfTrueAction2=[!SetOption BotonReproductor ImageName "#@#Images\bt_playerOn.png"]
DynamicVariables=1
UpdateDivider=5
