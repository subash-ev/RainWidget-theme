[Metadata]
Skin name=DESKTOP VU-METER
Version=4
Information=Visualizers, MP3 Player, Internet Radio, Music TV, Music News
Author=HiTBiT-PA
Website=http://hitbit-pa.deviantart.com/
License=Creative Commons Attribution - Non Commercial - Share Alike 3.0

[ST-Nombre]
FontFace=Baloo
FontColor=#CF2#
StringStyle=Normal
StringAlign=Left
FontSize=10
AntiAlias=1
ClipString=1
DynamicVariables=1
X=250
Y=42
W=170
H=25

[ST-Titular]
FontFace=Baloo
FontColor=#CF1#
StringStyle=Normal
StringAlign=CenterBottom
FontSize=9
AntiAlias=1
ClipString=1
DynamicVariables=1
X=315
Y=130
W=220
H=75

[ST-Foto]
X=114
Y=40
W=90
H=90
MaskImageName=#@#Images\MNS Player\mask.png
PreserveAspectRatio=1

[mTitulo]
Measure=NowPlaying
PlayerName="#Reproductor#"
PlayerType=TITLE

[mProgreso]
Measure=NowPlaying
PlayerName="#Reproductor#"
PlayerType=PROGRESS

[mVolumen]
Measure=Plugin
Plugin=Win7AudioPlugin

[mAleatorio]
Measure=NowPlaying
PlayerName="#Reproductor#"
PlayerType=SHUFFLE

[mEstadoAleatorio]
Measure=Calc
Formula=[mAleatorio]
IfCondition=[mAleatorio]=0
IfTrueAction=[!HideMeter BotonAleatorioOn][!ShowMeter BotonAleatorioOff]
IfCondition2=[mAleatorio]=1
IfTrueAction2=[!HideMeter BotonAleatorioOff][!ShowMeter BotonAleatorioOn]
DynamicVariables=1
UpdateDivider=5

[mEstado]
Measure=NowPlaying
PlayerName="#Reproductor#"
PlayerType=STATE
Substitute="0":"bt_playOff.png","1":"bt_playOn.png","2":"bt_pause.png"

[mReproductor]
Measure=NowPlaying
PlayerName="#Reproductor#"
PlayerType=STATUS

[mEstadoReproductor]
Measure=Calc
Formula=[mReproductor]
IfCondition=[mReproductor]=0
IfTrueAction=[!HideMeter BotonReproductorOn][!ShowMeter BotonReproductorOff]
IfCondition2=[mReproductor]=1
IfTrueAction2=[!HideMeter BotonReproductorOff][!ShowMeter BotonReproductorOn]
DynamicVariables=1
UpdateDivider=5


;

[Piel1]
Meter=Image
X=9
Y=0
ImageName=#@#Images\skinA1.png
ImageTint=#CF4#
DynamicVariables=1

[Piel2]
Meter=Image
X=0
Y=0
ImageName=#@#Images\MNS Player\skinB1.png
UpdateDivider=-1

[LCD]
Meter=Shape
Shape=Arc 125,40,125,130,10,10,0,1,0,1  | Stroke Color 0,0,0,1 | Fill Color #CF3#
Shape2=Arc 402,40,402,130,10,10,0,0,0,1 | Stroke Color 0,0,0,1 | Fill Color #CF3#
Shape3=Rectangle 125,40,277,90 | Stroke Color 0,0,0,1 | Fill Color #CF3#
DynamicVariables=1
MouseLeaveAction=!HideMeterGroup Menu

[NoFoto]
Group=Todos
Meter=Image
X=114
Y=40
W=90
H=90
ImageName=#@#Images\MNS Player\nologo.png
UpdateDivider=-1

[BotonPic1]
Meter=Shape
Shape=Rectangle 250,63,15,4,2,2 | Stroke Color 0,0,0,1 | Fill Color #CF2#
DynamicVariables=1
LeftMouseUpAction=[!HideMeterGroup Todos][!ShowMeterGroup Display1][!HideMeterGroup Activo][!ShowMeter BotonPic1On]

[BotonPic2]
Meter=Shape
Shape=Rectangle 270,63,15,4,2,2 | Stroke Color 0,0,0,1 | Fill Color #CF2#
DynamicVariables=1
LeftMouseUpAction=[!HideMeterGroup Todos][!ShowMeterGroup Display2][!HideMeterGroup Activo][!ShowMeter BotonPic2On]

[BotonPic3]
Meter=Shape
Shape=Rectangle 290,63,15,4,2,2 | Stroke Color 0,0,0,1 | Fill Color #CF2#
DynamicVariables=1
LeftMouseUpAction=[!HideMeterGroup Todos][!ShowMeterGroup Display3][!HideMeterGroup Activo][!ShowMeter BotonPic3On]

[BotonPic4]
Meter=Shape
Shape=Rectangle 310,63,15,4,2,2 | Stroke Color 0,0,0,1 | Fill Color #CF2#
DynamicVariables=1
LeftMouseUpAction=[!HideMeterGroup Todos][!ShowMeterGroup Display4][!HideMeterGroup Activo][!ShowMeter BotonPic4On]

[BotonPic5]
Meter=Shape
Shape=Rectangle 330,63,15,4,2,2 | Stroke Color 0,0,0,1 | Fill Color #CF2#
DynamicVariables=1
LeftMouseUpAction=[!HideMeterGroup Todos][!ShowMeterGroup Display5][!HideMeterGroup Activo][!ShowMeter BotonPic5On]

[BotonPic1On]
Group=Activo
Meter=Shape
Shape=Rectangle 249,62,17,6,2,2 | Stroke Color 0,0,0,1 | Fill Color #CF1#
DynamicVariables=1

[BotonPic2On]
Group=Activo
Meter=Shape
Shape=Rectangle 269,62,17,6,2,2 | Stroke Color 0,0,0,1 | Fill Color #CF1#
DynamicVariables=1
Hidden=1

[BotonPic3On]
Group=Activo
Meter=Shape
Shape=Rectangle 289,62,17,6,2,2 | Stroke Color 0,0,0,1 | Fill Color #CF1#
DynamicVariables=1
Hidden=1

[BotonPic4On]
Group=Activo
Meter=Shape
Shape=Rectangle 309,62,17,6,2,2 | Stroke Color 0,0,0,1 | Fill Color #CF1#
DynamicVariables=1
Hidden=1

[BotonPic5On]
Group=Activo
Meter=Shape
Shape=Rectangle 329,62,17,6,2,2 | Stroke Color 0,0,0,1 | Fill Color #CF1#
DynamicVariables=1
Hidden=1

[Foto1]
Group=Display1 | Todos
Meter=Image
MeterStyle=ST-Foto
MeasureName=mFoto1
LeftMouseUpAction=["[mEnlace1]"]

[Titular1]
Group=Display1 | Todos
Meter=String
MeasureName=mTitular1
MeterStyle=ST-Titular

[Foto2]
Group=Display2 | Todos
Meter=Image
MeterStyle=ST-Foto
MeasureName=mFoto2
LeftMouseUpAction=["[mEnlace2]"]
Hidden=1

[Titular2]
Group=Display2 | Todos
Meter=String
MeasureName=mTitular2
MeterStyle=ST-Titular
Hidden=1

[Foto3]
Group=Display3 | Todos
Meter=Image
MeterStyle=ST-Foto
MeasureName=mFoto3
LeftMouseUpAction=["[mEnlace3]"]
Hidden=1

[Titular3]
Group=Display3 | Todos
Meter=String
MeasureName=mTitular3
MeterStyle=ST-Titular
Hidden=1

[Foto4]
Group=Display4 | Todos
Meter=Image
MeterStyle=ST-Foto
MeasureName=mFoto4
LeftMouseUpAction=["[mEnlace4]"]
Hidden=1

[Titular4]
Group=Display4 | Todos
Meter=String
MeasureName=mTitular4
MeterStyle=ST-Titular
Hidden=1

[Foto5]
Group=Display5 | Todos
Meter=Image
MeterStyle=ST-Foto
MeasureName=mFoto5
LeftMouseUpAction=["[mEnlace5]"]
Hidden=1

[Titular5]
Group=Display5 | Todos
Meter=String
MeasureName=mTitular5
MeterStyle=ST-Titular
Hidden=1

[BotonAnterior]
Meter=Button
X=45
Y=40
ButtonImage=#@#Images\MNS Player\bt_previous.png
LeftMouseUpAction=!CommandMeasure "mTitulo" "Previous"

[BotonSiguiente]
Meter=Button
X=r
Y=107
ButtonImage=#@#Images\MNS Player\bt_next.png
LeftMouseUpAction=!CommandMeasure "mTitulo" "Next"

[BotonEstado]
Meter=Image
X=458
Y=r
ImageName=#@#Images\MNS Player\[mEstado]
LeftMouseUpAction=!CommandMeasure "mTitulo" "PlayPause"
DynamicVariables=1

[BotonParar]
Meter=Button
X=544
Y=r
ButtonImage=#@#Images\MNS Player\bt_stop.png
LeftMouseUpAction=[!CommandMeasure "mTitulo" "Stop"][!CommandMeasure "mAleatorio" "SetShuffle 0"][!HideMeter BotonAleatorioOn][!ShowMeter BotonAleatorioOff]

[BotonAleatorioOff]
Meter=Button
X=458
Y=40
ButtonImage=#@#Images\MNS Player\bt_shuffleOff.png
LeftMouseUpAction=[!CommandMeasure "mAleatorio" "SetShuffle 1"][!HideMeter BotonAleatorioOff][!ShowMeter BotonAleatorioOn]
Hidden=1

[BotonAleatorioOn]
Meter=Button
X=r
Y=r
ButtonImage=#@#Images\MNS Player\bt_shuffleOn.png
LeftMouseUpAction=[!CommandMeasure "mAleatorio" "SetShuffle 0"][!HideMeter BotonAleatorioOn][!ShowMeter BotonAleatorioOff]
Hidden=1

[BotonReproductorOff]
Meter=Button
X=544
Y=r
ButtonImage=#@#Images\MNS Player\bt_playerOff.png
LeftMouseUpAction=!CommandMeasure "mReproductor" "TogglePlayer"
Hidden=1

[BotonReproductorOn]
Meter=Button
X=r
Y=r
ButtonImage=#@#Images\MNS Player\bt_PlayerOn.png
LeftMouseUpAction=!CommandMeasure "mReproductor" "TogglePlayer"
Hidden=1

[BotonProgreso]
Meter=Rotator
MeasureName=mProgreso
ImageName=#@#Images\seek1.png
X=15
Y=75
W=28
H=28
OffsetX=14
OffsetY=14
StartAngle=3.9
RotationAngle=4.7
AntiAlias=1
MouseScrollUpAction=!CommandMeasure "mProgreso" "SetPosition +5"
MouseScrollDownAction=!CommandMeasure "mProgreso" "SetPosition -5"

[SombraVolumen]
Meter=RoundLine
X=513
Y=84
W=0
H=0
LineLength=29
LineStart=20
StartAngle=2.25
RotationAngle=4.92
LineColor=#CF3#
Solid=1
AntiAlias=1
DynamicVariables=1

[NivelVolumen]
Meter=RoundLine
MeasureName=mVolumen
X=513
Y=84
W=0
H=0
LineLength=29
LineStart=20
StartAngle=2.25
RotationAngle=4.92
LineColor=#CF2#
Solid=1
AntiAlias=1
DynamicVariables=1

[AnilloVolumen]
Meter=Image
X=482
Y=53
ImageName=#@#Images\MNS Player\ring.png
UpdateDivider=-1

[BotonVolumen]
Meter=Rotator
MeasureName=mVolumen
ImageName=#@#Images\seek2.png
X=491
Y=65
W=44
H=44
OffsetX=22
OffsetY=22
StartAngle=3.95
RotationAngle=4.65
AntiAlias=1
MouseScrollUpAction=!CommandMeasure "mVolumen" "ChangeVolume +5"
MouseScrollDownAction=!CommandMeasure "mVolumen" "ChangeVolume -5"
LeftMouseUpAction=!CommandMeasure "mVolumen" "ToggleMute"

[BotonSalir]
Meter=Button
X=18
Y=15
ButtonImage=#@#Images\bt_exit.png
LeftMouseUpAction=!DeactivateConfig "#CURRENTCONFIG#"
UpdateDivider=-1

[BotonPanico]
Meter=Button
X=r
Y=126
ButtonImage=#@#Images\bt_panic.png
LeftMouseUpAction=!DeactivateConfigGroup VuMeter
UpdateDivider=-1

[BotonAjustes]
Meter=Button
X=r
Y=144
ButtonImage=#@#Images\bt_settings.png
LeftMouseUpAction=!ToggleConfig "Desktop VU-Meter 4\Settings DSKVU\" "Settings DSKVU.ini"
UpdateDivider=-1

[BotonAudioScope]
Meter=Button
X=501
Y=26
ButtonImage=#@#Images\MNS Player\bt_asOff.png
LeftMouseUpAction=!ToggleConfig "Desktop VU-Meter 4\AudioScope\" "AudioScope Bars Custom 2.ini"
UpdateDivider=-1

[BotonDesktopPlayer]
Meter=Button
X=501
Y=132
ButtonImage=#@#Images\MNS Player\bt_dskOff.png
LeftMouseUpAction=!ToggleConfig "Desktop VU-Meter 4\Desktop Player\" "Desktop PlayerNP.ini"
UpdateDivider=-1

[BotonSpotify]
Meter=Button
X=149
Y=136
ButtonImage=#@#Images\MNS Player\bt_spotifyOff.png
LeftMouseUpAction=["spotify.exe"]
UpdateDivider=-1

[BotonRadio]
Meter=Button
X=203
Y=136
ButtonImage=#@#Images\MNS Player\bt_radioOff.png
LeftMouseUpAction=[!WriteKeyValue Variables Explorador "#CarpetaRadio#" "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\MNS Player\" "MNS Radio.ini"]
UpdateDivider=-1

[BotonMP3]
Meter=Button
X=248
Y=r
ButtonImage=#@#Images\MNS Player\bt_mp3Off.png
LeftMouseUpAction=[!WriteKeyValue Variables Explorador "#CarpetaMP3#" "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\MNS Player\" "MNS MP3.ini"]
UpdateDivider=-1

[BotonTV]
Meter=Button
X=285
Y=r
ButtonImage=#@#Images\MNS Player\bt_tvOff.png
LeftMouseUpAction=[!ActivateConfig "Desktop VU-Meter 4\MNS Player\" "MNS TV.ini"]
UpdateDivider=-1

[BotonNewsOn]
Meter=Button
X=313
Y=r
ButtonImage=#@#Images\MNS Player\bt_newsOn.png
LeftMouseUpAction=[!ActivateConfig "Desktop VU-Meter 4\MNS Player\" "MNS PlayerNP.ini"]
UpdateDivider=-1

[BotonBusquedaOff]
Meter=Button
X=354
Y=r
ButtonImage=#@#Images\MNS Player\bt_searchOff.png
ToolTipText=Off
UpdateDivider=-1
