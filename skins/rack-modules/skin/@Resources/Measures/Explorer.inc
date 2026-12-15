[ST-Texto]
FontFace=Arial
FontColor=#Color1#
FontSize=8
StringStyle=Bold
StringAlign=Left
AntiAlias=1
ClipString=1
DynamicVariables=1
W=266
H=12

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

[Piel]
Meter=Image
X=8
Y=0
ImageName=#@#Images\skin1.png
ImageTint=#Color4#
DynamicVariables=1

[Piel2]
Meter=Image
X=0
Y=0
ImageName=#@#Images\skin2.png
UpdateDivider=-1

[Solido]
Meter=Shape
Shape=Rectangle 49,15,286,144,7,7 | Fill Color #Color3# | Stroke Color 0,0,0,1
DynamicVariables=1

[ZonaActiva]
Meter=Image
X=50
Y=15
W=282
H=94
Solidcolor=0,0,0,1
MouseScrollUpAction=[!CommandMeasure mDireccion "IndexUp"][!UpdateMeasure mDireccion][!UpdateMeasureGroup Carpetas][!UpdateMeter *][!Redraw]
MouseScrollDownAction=[!CommandMeasure mDireccion "IndexDown"][!UpdateMeasure mDireccion][!UpdateMeasureGroup Carpetas][!UpdateMeter *][!Redraw]

[Indice1Icono]
Meter=Image
MeasureName=mIndice1Icono
ImageTint=#Color2#
DynamicVariables=1
X=52
Y=19
W=10
H=10

[Indice2Icono]
Meter=Image
MeasureName=mIndice2Icono
ImageTint=#Color2#
DynamicVariables=1
X=r
Y=13r
W=10
H=10

[Indice3Icono]
Meter=Image
MeasureName=mIndice3Icono
ImageTint=#Color2#
DynamicVariables=1
X=r
Y=13r
W=10
H=10

[Indice4Icono]
Meter=Image
MeasureName=mIndice4Icono
ImageTint=#Color2#
DynamicVariables=1
X=r
Y=13r
W=10
H=10

[Indice5Icono]
Meter=Image
MeasureName=mIndice5Icono
ImageTint=#Color2#
DynamicVariables=1
X=r
Y=13r
W=10
H=10

[Indice6Icono]
Meter=Image
MeasureName=mIndice6Icono
ImageTint=#Color2#
DynamicVariables=1
X=r
Y=13r
W=10
H=10

[Indice7Icono]
Meter=Image
MeasureName=mIndice7Icono
ImageTint=#Color2#
DynamicVariables=1
X=r
Y=13r
W=10
H=10

[Indice1Info]
Meter=String
MeasureName=mIndice1Nombre
MeterStyle=ST-Texto
X=66
Y=18
MouseActionCursorName=click.ani
LeftMouseUpAction=[!CommandMeasure mIndice1Nombre "FollowPath"][!UpdateMeasure mDireccion][!UpdateMeasureGroup Carpetas][!UpdateMeter *][!Redraw]
RightMouseUpAction=!CommandMeasure mIndice1Nombre "ContextMenu"

[Indice2Info]
Meter=String
MeasureName=mIndice2Nombre
MeterStyle=ST-Texto
X=r
Y=13r
MouseActionCursorName=click.ani
LeftMouseUpAction=[!CommandMeasure mIndice2Nombre "FollowPath"][!UpdateMeasure mDireccion][!UpdateMeasureGroup Carpetas][!UpdateMeter *][!Redraw]
RightMouseUpAction=!CommandMeasure mIndice2Nombre "ContextMenu"

[Indice3Info]
Meter=String
MeasureName=mIndice3Nombre
MeterStyle=ST-Texto
X=r
Y=13r
MouseActionCursorName=click.ani
LeftMouseUpAction=[!CommandMeasure mIndice3Nombre "FollowPath"][!UpdateMeasure mDireccion][!UpdateMeasureGroup Carpetas][!UpdateMeter *][!Redraw]
RightMouseUpAction=!CommandMeasure mIndice3Nombre "ContextMenu"

[Indice4Info]
Meter=String
MeasureName=mIndice4Nombre
MeterStyle=ST-Texto
X=r
Y=13r
MouseActionCursorName=click.ani
LeftMouseUpAction=[!CommandMeasure mIndice4Nombre "FollowPath"][!UpdateMeasure mDireccion][!UpdateMeasureGroup Carpetas][!UpdateMeter *][!Redraw]
RightMouseUpAction=!CommandMeasure mIndice4Nombre "ContextMenu"

[Indice5Info]
Meter=String
MeasureName=mIndice5Nombre
MeterStyle=ST-Texto
X=r
Y=13r
MouseActionCursorName=click.ani
LeftMouseUpAction=[!CommandMeasure mIndice5Nombre "FollowPath"][!UpdateMeasure mDireccion][!UpdateMeasureGroup Carpetas][!UpdateMeter *][!Redraw]
RightMouseUpAction=!CommandMeasure mIndice5Nombre "ContextMenu"

[Indice6Info]
Meter=String
MeasureName=mIndice6Nombre
MeterStyle=ST-Texto
X=r
Y=13r
MouseActionCursorName=click.ani
LeftMouseUpAction=[!CommandMeasure mIndice6Nombre "FollowPath"][!UpdateMeasure mDireccion][!UpdateMeasureGroup Carpetas][!UpdateMeter *][!Redraw]
RightMouseUpAction=!CommandMeasure mIndice6Nombre "ContextMenu"

[Indice7Info]
Meter=String
MeasureName=mIndice7Nombre
MeterStyle=ST-Texto
X=r
Y=13r
MouseActionCursorName=click.ani
LeftMouseUpAction=[!CommandMeasure mIndice7Nombre "FollowPath"][!UpdateMeasure mDireccion][!UpdateMeasureGroup Carpetas][!UpdateMeter *][!Redraw]
RightMouseUpAction=!CommandMeasure mIndice7Nombre "ContextMenu"

[IconoCarpeta]
Meter=Image
ImageName=#@#Images\ic_folder.png
ImageTint=#Color2#
DynamicVariables=1
X=125
Y=110
W=20
H=16

[IconoArchivo]
Meter=Image
ImageName=#@#Images\ic_file.png
ImageTint=#Color2#
DynamicVariables=1
X=195
Y=r
W=13
H=16

[NumCarpetas]
Meter=String
MeasureName=mNumCarpetas
MeterStyle=ST-Texto
FontFace=Baloo
FontColor=#Color1#
FontSize=10
StringStyle=Normal
X=150
Y=109
W=40
H=17

[NumArchivos]
Meter=String
MeasureName=mNumArchivos
MeterStyle=ST-Texto
FontFace=Baloo
FontColor=#Color1#
FontSize=10
StringStyle=Normal
X=213
Y=r
W=40
H=17

[BotonSpotify]
Meter=Image
ImageName=#@#Images\bt_spotify.png
ImageTint=#Color2#
DynamicVariables=1
X=54
Y=138
W=16
H=16
MouseActionCursorName=click.ani
LeftMouseUpAction=["spotify.exe"]

[BotonTV]
Meter=Image
ImageName=#@#Images\bt_TV.png
ImageTint=#Color2#
DynamicVariables=1
X=5R
Y=r
W=18
H=16
MouseActionCursorName=click.ani
LeftMouseUpAction=[!ActivateConfig "Rack Modules\Player\" "TV.ini"]

[BotonSubir]
Meter=Image
ImageName=#@#Images\bt_up.png
ImageTint=#Color2#
DynamicVariables=1
X=217
Y=138
W=14
H=16
MouseActionCursorName=click.ani
LeftMouseUpAction=[!CommandMeasure mDireccion "PageUp"][!UpdateMeasure mDireccion][!UpdateMeasureGroup Carpetas][!UpdateMeter *][!Redraw]

[BotonBajar]
Meter=Image
ImageName=#@#Images\bt_down.png
ImageTint=#Color2#
DynamicVariables=1
X=6R
Y=r
W=14
H=16
MouseActionCursorName=click.ani
LeftMouseUpAction=[!CommandMeasure mDireccion "PageDown"][!UpdateMeasure mDireccion][!UpdateMeasureGroup Carpetas][!UpdateMeter *][!Redraw]

[BotonVolver]
Meter=Image
ImageName=#@#Images\bt_left.png
ImageTint=#Color2#
DynamicVariables=1
X=6R
Y=1r
W=16
H=14
MouseActionCursorName=click.ani
LeftMouseUpAction=[!CommandMeasure mDireccion "PreviousFolder"][!UpdateMeasure mDireccion][!UpdateMeasureGroup Carpetas][!UpdateMeter *][!Redraw]

[BotonAbrir]
Meter=Image
ImageName=#@#Images\bt_open.png
ImageTint=#Color2#
DynamicVariables=1
X=6R
Y=1r
W=12
H=12
MouseActionCursorName=click.ani
LeftMouseUpAction=["[mDireccion]"]

; © 2018 by HiTBiT-PA
