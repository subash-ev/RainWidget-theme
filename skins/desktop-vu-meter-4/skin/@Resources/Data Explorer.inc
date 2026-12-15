[Metadata]
Skin name=DESKTOP VU-METER
Version=4
Information=Visualizers, MP3 Player, Internet Radio, Music TV, Music News
Author=HiTBiT-PA
Website=http://hitbit-pa.deviantart.com/
License=Creative Commons Attribution - Non Commercial - Share Alike 3.0

[ST-Texto2]
FontFace=Arial
FontColor=#CF1#
FontSize=8
StringStyle=Bold
StringAlign=Left
AntiAlias=1
ClipString=1
DynamicVariables=1
W=200
H=12

[mVolumen]
Measure=Plugin
Plugin=Win7AudioPlugin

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

[mDireccion]
Measure=Plugin
Plugin=FileView
Path=#Explorador#
Count=7
HideExtensions=1

[mNumCarpetas]
Measure=Plugin
Plugin=FileView
Path=[mDireccion]
Type=FolderCount
Group=Carpetas

[mNumArchivos]
Measure=Plugin
Plugin=FileView
Path=[mDireccion]
Type=FileCount
Group=Carpetas

[mTamañoCarpeta]
Measure=Plugin
Plugin=FileView
Path=[mDireccion]
Type=FolderSize
Group=Carpetas

[mIndice1Nombre]
Measure=Plugin
Plugin=FileView
Path=[mDireccion]
Type=FileName
Index=1
Group=Carpetas

[mIndice1Icono]
Measure=Plugin
Plugin=FileView
Path=[mDireccion]
Type=Icon
IconSize=Small
Index=1
Group=Carpetas

[mIndice2Nombre]
Measure=Plugin
Plugin=FileView
Path=[mDireccion]
Type=FileName
Index=2
Group=Carpetas

[mIndice2Icono]
Measure=Plugin
Plugin=FileView
Path=[mDireccion]
Type=Icon
IconSize=Small
Index=2
Group=Carpetas

[mIndice3Nombre]
Measure=Plugin
Plugin=FileView
Path=[mDireccion]
Type=FileName
Index=3
Group=Carpetas

[mIndice3Icono]
Measure=Plugin
Plugin=FileView
Path=[mDireccion]
Type=Icon
IconSize=Small
Index=3
Group=Carpetas

[mIndice4Nombre]
Measure=Plugin
Plugin=FileView
Path=[mDireccion]
Type=FileName
Index=4
Group=Carpetas

[mIndice4Icono]
Measure=Plugin
Plugin=FileView
Path=[mDireccion]
Type=Icon
IconSize=Small
Index=4
Group=Carpetas

[mIndice5Nombre]
Measure=Plugin
Plugin=FileView
Path=[mDireccion]
Type=FileName
Index=5
Group=Carpetas

[mIndice5Icono]
Measure=Plugin
Plugin=FileView
Path=[mDireccion]
Type=Icon
IconSize=Small
Index=5
Group=Carpetas

[mIndice6Nombre]
Measure=Plugin
Plugin=FileView
Path=[mDireccion]
Type=FileName
Index=6
Group=Carpetas

[mIndice6Icono]
Measure=Plugin
Plugin=FileView
Path=[mDireccion]
Type=Icon
IconSize=Small
Index=6
Group=Carpetas

[mIndice7Nombre]
Measure=Plugin
Plugin=FileView
Path=[mDireccion]
Type=FileName
Index=7
Group=Carpetas

[mIndice7Icono]
Measure=Plugin
Plugin=FileView
Path=[mDireccion]
Type=Icon
IconSize=Small
Index=7
Group=Carpetas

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
Shape=Arc 125,40,125,130,10,10,0,1,0,1 | Stroke Color 0,0,0,1 | Fill Color #CF3#
Shape2=Arc 402,40,402,130,10,10,0,0,0,1 | Stroke Color 0,0,0,1 | Fill Color #CF3#
Shape3=Rectangle 125,40,277,90 | Stroke Color 0,0,0,1 | Fill Color #CF3#
DynamicVariables=1

[ZonaActiva]
Meter=Image
X=90
Y=40
W=250
H=90
Solidcolor=0,0,0,1
MouseScrollUpAction=[!CommandMeasure mDireccion "IndexUp"][!UpdateMeasure mDireccion][!UpdateMeasureGroup Carpetas][!UpdateMeter *][!Redraw]
MouseScrollDownAction=[!CommandMeasure mDireccion "IndexDown"][!UpdateMeasure mDireccion][!UpdateMeasureGroup Carpetas][!UpdateMeter *][!Redraw]

[Indice1Icono]
Meter=Image
MeasureName=mIndice1Icono
X=120
Y=44
W=10
H=10
ImageTint=#CF2#
DynamicVariables=1

[Indice2Icono]
Meter=Image
MeasureName=mIndice2Icono
X=r
Y=12r
W=10
H=10
ImageTint=#CF2#
DynamicVariables=1

[Indice3Icono]
Meter=Image
MeasureName=mIndice3Icono
X=r
Y=12r
W=10
H=10
ImageTint=#CF2#
DynamicVariables=1

[Indice4Icono]
Meter=Image
MeasureName=mIndice4Icono
X=r
Y=12r
W=10
H=10
ImageTint=#CF2#
DynamicVariables=1

[Indice5Icono]
Meter=Image
MeasureName=mIndice5Icono
X=r
Y=12r
W=10
H=10
ImageTint=#CF2#
DynamicVariables=1

[Indice6Icono]
Meter=Image
MeasureName=mIndice6Icono
X=r
Y=12r
W=10
H=10
ImageTint=#CF2#
DynamicVariables=1

[Indice7Icono]
Meter=Image
MeasureName=mIndice7Icono
X=r
Y=12r
W=10
H=10
ImageTint=#CF2#
DynamicVariables=1

[Indice1Info]
Meter=String
MeasureName=mIndice1Nombre
MeterStyle=ST-Texto2
X=133
Y=43
MouseOverAction=[!SetOption Indice1Info FontColor #CF2#][!Redraw]
MouseLeaveAction=[!SetOption Indice1Info FontColor #CF1#][!Redraw]
LeftMouseUpAction=[!CommandMeasure mIndice1Nombre "FollowPath"][!UpdateMeasure mDireccion][!UpdateMeasureGroup Carpetas][!UpdateMeter *][!Redraw]
RightMouseUpAction=!CommandMeasure mIndice1Nombre "ContextMenu"
DynamicVariables=1

[Indice2Info]
Meter=String
MeasureName=mIndice2Nombre
MeterStyle=ST-Texto2
X=r
Y=12r
MouseOverAction=[!SetOption Indice2Info FontColor #CF2#][!Redraw]
MouseLeaveAction=[!SetOption Indice2Info FontColor #CF1#][!Redraw]
LeftMouseUpAction=[!CommandMeasure mIndice2Nombre "FollowPath"][!UpdateMeasure mDireccion][!UpdateMeasureGroup Carpetas][!UpdateMeter *][!Redraw]
RightMouseUpAction=!CommandMeasure mIndice2Nombre "ContextMenu"
DynamicVariables=1

[Indice3Info]
Meter=String
MeasureName=mIndice3Nombre
MeterStyle=ST-Texto2
X=r
Y=12r
MouseOverAction=[!SetOption Indice3Info FontColor #CF2#][!Redraw]
MouseLeaveAction=[!SetOption Indice3Info FontColor #CF1#][!Redraw]
LeftMouseUpAction=[!CommandMeasure mIndice3Nombre "FollowPath"][!UpdateMeasure mDireccion][!UpdateMeasureGroup Carpetas][!UpdateMeter *][!Redraw]
RightMouseUpAction=!CommandMeasure mIndice3Nombre "ContextMenu"
DynamicVariables=1

[Indice4Info]
Meter=String
MeasureName=mIndice4Nombre
MeterStyle=ST-Texto2
X=r
Y=12r
MouseOverAction=[!SetOption Indice4Info FontColor #CF2#][!Redraw]
MouseLeaveAction=[!SetOption Indice4Info FontColor #CF1#][!Redraw]
LeftMouseUpAction=[!CommandMeasure mIndice4Nombre "FollowPath"][!UpdateMeasure mDireccion][!UpdateMeasureGroup Carpetas][!UpdateMeter *][!Redraw]
RightMouseUpAction=!CommandMeasure mIndice4Nombre "ContextMenu"
DynamicVariables=1

[Indice5Info]
Meter=String
MeasureName=mIndice5Nombre
MeterStyle=ST-Texto2
X=r
Y=12r
MouseOverAction=[!SetOption Indice5Info FontColor #CF2#][!Redraw]
MouseLeaveAction=[!SetOption Indice5Info FontColor #CF1#][!Redraw]
LeftMouseUpAction=[!CommandMeasure mIndice5Nombre "FollowPath"][!UpdateMeasure mDireccion][!UpdateMeasureGroup Carpetas][!UpdateMeter *][!Redraw]
RightMouseUpAction=!CommandMeasure mIndice5Nombre "ContextMenu"
DynamicVariables=1

[Indice6Info]
Meter=String
MeasureName=mIndice6Nombre
MeterStyle=ST-Texto2
X=r
Y=12r
MouseOverAction=[!SetOption Indice6Info FontColor #CF2#][!Redraw]
MouseLeaveAction=[!SetOption Indice6Info FontColor #CF1#][!Redraw]
LeftMouseUpAction=[!CommandMeasure mIndice6Nombre "FollowPath"][!UpdateMeasure mDireccion][!UpdateMeasureGroup Carpetas][!UpdateMeter *][!Redraw]
RightMouseUpAction=!CommandMeasure mIndice6Nombre "ContextMenu"
DynamicVariables=1

[Indice7Info]
Meter=String
MeasureName=mIndice7Nombre
MeterStyle=ST-Texto2
X=r
Y=12r
MouseOverAction=[!SetOption Indice7Info FontColor #CF2#][!Redraw]
MouseLeaveAction=[!SetOption Indice7Info FontColor #CF1#][!Redraw]
LeftMouseUpAction=[!CommandMeasure mIndice7Nombre "FollowPath"][!UpdateMeasure mDireccion][!UpdateMeasureGroup Carpetas][!UpdateMeter *][!Redraw]
RightMouseUpAction=!CommandMeasure mIndice7Nombre "ContextMenu"
DynamicVariables=1

[Solidos]
Meter=Shape
Shape=Rectangle 345,60,90,16,5,5 | Fill Color #CF2# | StrokeWidth 0 | Stroke Color #CF3#
Shape2=Rectangle 345,95,90,16,5,5 | Fill Color #CF2# | StrokeWidth 0 | Stroke Color #CF3#
DynamicVariables=1

[NumCarpetas]
Meter=String
MeasureName=mNumCarpetas
MeterStyle=ST-Texto2
FontFace=Baloo
StringStyle=Normal
StringAlign=Center
FontColor=#CF3#
FontSize=10
X=390
Y=59
W=90
H=17
Text=%1 Folders

[NumArchivos]
Meter=String
MeasureName=mNumArchivos
MeterStyle=ST-Texto2
FontFace=Baloo
StringStyle=Normal
StringAlign=Center
FontColor=#CF3#
FontSize=10
X=r
Y=94
W=90
H=17
Text=%1 Files

[PaginaArriba]
Meter=Button
X=45
Y=40
ButtonImage=#@#Images\MNS Player\bt_previous.png
LeftMouseUpAction=[!CommandMeasure mDireccion "PageUp"][!UpdateMeasure mDireccion][!UpdateMeasureGroup Carpetas][!UpdateMeter *][!Redraw]
ToolTipText=Page up

[PaginaAbajo]
Meter=Button
X=r
Y=107
ButtonImage=#@#Images\MNS Player\bt_next.png
LeftMouseUpAction=[!CommandMeasure mDireccion "PageDown"][!UpdateMeasure mDireccion][!UpdateMeasureGroup Carpetas][!UpdateMeter *][!Redraw]
ToolTipText=Page down

[Anterior]
Meter=Button
X=544
Y=r
ButtonImage=#@#Images\MNS Player\bt_stop.png
LeftMouseUpAction=[!CommandMeasure mDireccion "PreviousFolder"][!UpdateMeasure mDireccion][!UpdateMeasureGroup Carpetas][!UpdateMeter *][!Redraw]
ToolTipText=Previous folder

[Direccion]
Meter=Image
X=458
Y=r
ImageName=#@#Images\MNS Player\bt_playOff.png
LeftMouseUpAction=["[mDireccion]"]
ToolTipText=Open folder

[BotonAleatorioOff]
Meter=Button
X=458
Y=40
ButtonImage=#@#Images\MNS Player\bt_shuffleOff.png
ToolTipText=Off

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
Meter=Image
ImageName=#@#Images\seek1.png
X=15
Y=75
W=28
H=28
AntiAlias=1
MouseScrollUpAction=[!CommandMeasure mDireccion "IndexUp"][!UpdateMeasure mDireccion][!UpdateMeasureGroup Carpetas][!UpdateMeter *][!Redraw]
MouseScrollDownAction=[!CommandMeasure mDireccion "IndexDown"][!UpdateMeasure mDireccion][!UpdateMeasureGroup Carpetas][!UpdateMeter *][!Redraw]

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

[BotonTV]
Meter=Button
X=285
Y=r
ButtonImage=#@#Images\MNS Player\bt_tvOff.png
LeftMouseUpAction=[!ActivateConfig "Desktop VU-Meter 4\MNS Player\" "MNS TV.ini"]
UpdateDivider=-1

[BotonNews]
Meter=Button
X=313
Y=r
ButtonImage=#@#Images\MNS Player\bt_newsOff.png
LeftMouseUpAction=[!ActivateConfig "Desktop VU-Meter 4\MNS Player\" "MNS Music News.ini"]
UpdateDivider=-1

[BotonBusquedaOff]
Meter=Button
X=354
Y=r
ButtonImage=#@#Images\MNS Player\bt_searchOff.png
ToolTipText=Off
UpdateDivider=-1
