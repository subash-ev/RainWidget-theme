[Metadata]
Skin name=CONFIGURATOR
Version=2.019
Information=Settings
Author=HiTBiT-PA
Website=https://hitbit-pa.deviantart.com/
License=Creative Commons Attribution - Non Commercial - Share Alike 3.0

[ST-Texto]
FontFace=Calibri
FontColor=255,255,255,255
FontSize=9
StringStyle=Bold
StringAlign=Center
AntiAlias=1
ClipString=1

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

[HuecoBoton]
Meter=Image
X=340
Y=75
ImageName=#@#Images\hole.png
UpdateDivider=-1

[Solido]
Meter=Shape
Shape=Rectangle 49,15,286,144,7,7 | Fill Color 32,103,178,255 | Stroke Color 0,0,0,0
UpdateDivider=-1

[BotonAjustesOff]
Meter=Button
ButtonImage=#@#Images\Configurator\bt_setOff.png
X=344
Y=79
MouseActionCursorName=click.ani
LeftMouseUpAction=[Play #@#Sounds\tono.wav][!HideMeter BotonAjustesOff][!ShowMeter BotonAjustesOn][!HideMeterGroup Pantalla][!HideMeterGroup All][!ShowMeterGroup MenuA][!Redraw]

[BotonAjustesOn]
Meter=Button
ButtonImage=#@#Images\Configurator\bt_setOn.png
X=r
Y=r
MouseActionCursorName=click.ani
LeftMouseUpAction=[Play #@#Sounds\tono.wav][!HideMeter BotonAjustesOn][!ShowMeter BotonAjustesOff][!HideMeterGroup MenuA][!ShowMeterGroup Pantalla][!Refresh]
Hidden=1

[SolidoA]
Group=MenuA
Meter=Shape
Shape=Rectangle 49,15,286,144,7,7 | Fill Color 0,0,0,164 | Stroke Color 0,0,0,0
UpdateDivider=-1
Hidden=1

[Icono01]
Group=MenuA
Meter=Image
X=57
Y=22
W=48
H=48
ImageName=#@#Images\Configurator\m_info.png
MouseOverAction=[!SetOption Icono01 ImageAlpha 212][!UpdateMeter Icono01][!Redraw]
MouseLeaveAction=[!SetOption Icono01 ImageAlpha 255][!UpdateMeter Icono01][!Redraw]
ImageAlpha=255
LeftMouseUpAction=[!ActivateConfig "Rack Modules\Configurator\" "Set_Info.ini"]
MouseActionCursorName=click.ani
UpdateDivider=-1
Hidden=1

[Icono02]
Group=MenuA
Meter=Image
X=7R
Y=r
W=48
H=48
ImageName=#@#Images\Configurator\m_language.png
MouseOverAction=[!SetOption Icono02 ImageAlpha 212][!UpdateMeter Icono02][!Redraw]
MouseLeaveAction=[!SetOption Icono02 ImageAlpha 255][!UpdateMeter Icono02][!Redraw]
ImageAlpha=255
LeftMouseUpAction=[!ActivateConfig "Rack Modules\Configurator\" "Set_Language.ini"]
MouseActionCursorName=click.ani
UpdateDivider=-1
Hidden=1

[Icono03]
Group=MenuA
Meter=Image
X=7R
Y=r
W=48
H=48
ImageName=#@#Images\Configurator\m_Colors.png
MouseOverAction=[!SetOption Icono03 ImageAlpha 212][!UpdateMeter Icono03][!Redraw]
MouseLeaveAction=[!SetOption Icono03 ImageAlpha 255][!UpdateMeter Icono03][!Redraw]
ImageAlpha=255
LeftMouseUpAction=[!ActivateConfig "Rack Modules\Configurator\" "Set_Chameleon.ini"]
MouseActionCursorName=click.ani
UpdateDivider=-1
Hidden=1

[Icono04]
Group=MenuA
Meter=Image
X=7R
Y=r
W=48
H=48
ImageName=#@#Images\Configurator\m_calendar.png
MouseOverAction=[!SetOption Icono04 ImageAlpha 212][!UpdateMeter Icono04][!Redraw]
MouseLeaveAction=[!SetOption Icono04 ImageAlpha 255][!UpdateMeter Icono04][!Redraw]
ImageAlpha=255
LeftMouseUpAction=[!ActivateConfig "Rack Modules\Configurator\" "Set_Calendar.ini"]
MouseActionCursorName=click.ani
UpdateDivider=-1
Hidden=1

[Icono05]
Group=MenuA
Meter=Image
X=7R
Y=r
W=48
H=48
ImageName=#@#Images\Configurator\m_player.png
MouseOverAction=[!SetOption Icono05 ImageAlpha 212][!UpdateMeter Icono05][!Redraw]
MouseLeaveAction=[!SetOption Icono05 ImageAlpha 255][!UpdateMeter Icono05][!Redraw]
ImageAlpha=255
LeftMouseUpAction=[!ActivateConfig "Rack Modules\Configurator\" "Set_Player.ini"]
MouseActionCursorName=click.ani
UpdateDivider=-1
Hidden=1

[Icono06]
Group=MenuA
Meter=Image
X=57
Y=20R
W=48
H=48
ImageName=#@#Images\Configurator\m_storage.png
MouseOverAction=[!SetOption Icono06 ImageAlpha 212][!UpdateMeter Icono06][!Redraw]
MouseLeaveAction=[!SetOption Icono06 ImageAlpha 255][!UpdateMeter Icono06][!Redraw]
ImageAlpha=255
LeftMouseUpAction=[!ActivateConfig "Rack Modules\Configurator\" "Set_Storage.ini"]
MouseActionCursorName=click.ani
UpdateDivider=-1
Hidden=1

[Icono07]
Group=MenuA
Meter=Image
X=7R
Y=r
W=48
H=48
ImageName=#@#Images\Configurator\m_weather.png
MouseOverAction=[!SetOption Icono07 ImageAlpha 212][!UpdateMeter Icono07][!Redraw]
MouseLeaveAction=[!SetOption Icono07 ImageAlpha 255][!UpdateMeter Icono07][!Redraw]
ImageAlpha=255
LeftMouseUpAction=[!ActivateConfig "Rack Modules\Configurator\" "Set_Weather.ini"]
MouseActionCursorName=click.ani
UpdateDivider=-1
Hidden=1

[Nombre_1]
Group=MenuA
Meter=String
MeterStyle=ST-Texto
FontSize=8
X=81
Y=72
W=50
H=14
Text=Info
UpdateDivider=-1
Hidden=1

[Nombre_2]
Group=MenuA
Meter=String
MeterStyle=ST-Texto
FontSize=8
X=55r
Y=r
W=50
H=14
Text=Language
UpdateDivider=-1
Hidden=1

[Nombre_3]
Group=MenuA
Meter=String
MeterStyle=ST-Texto
FontSize=8
X=55r
Y=r
W=50
H=14
Text=Colors
UpdateDivider=-1
Hidden=1

[Nombre_4]
Group=MenuA
Meter=String
MeterStyle=ST-Texto
FontSize=8
X=55r
Y=r
W=50
H=14
Text=Calendar
UpdateDivider=-1
Hidden=1

[Nombre_5]
Group=MenuA
Meter=String
MeterStyle=ST-Texto
FontSize=8
X=55r
Y=r
W=50
H=14
Text=Player
UpdateDivider=-1
Hidden=1

[Nombre_6]
Group=MenuA
Meter=String
MeterStyle=ST-Texto
FontSize=8
X=81
Y=68r
W=50
H=14
Text=Storage
UpdateDivider=-1
Hidden=1

[Nombre_7]
Group=MenuA
Meter=String
MeterStyle=ST-Texto
FontSize=8
X=55r
Y=r
W=50
H=14
Text=Weather
UpdateDivider=-1
Hidden=1

; © 2018 by HiTBiT-PA
