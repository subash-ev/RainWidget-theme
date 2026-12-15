[Metadata]
Skin name=DESKTOP VU-METER
Version=4
Information=Visualizers, MP3 Player, Internet Radio, Music TV, Music News
Author=HiTBiT-PA
Website=http://hitbit-pa.deviantart.com/
License=Creative Commons Attribution - Non Commercial - Share Alike 3.0

[Variables]
CM1=144,176,208,255
CM2=16,24,32,255
CM3=144,176,208,255
CM4=144,176,208,255
CM1s=16,24,32,255
CM2s=144,176,208,255
CM3s=16,24,32,255
CM4s=16,24,32,255

[mRMS_I]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=L
Type=RMS
IfBelowValue=1
IfBelowAction=!HideMeter LEDPeak_I
IfEqualValue=1
IfEqualAction=!ShowMeter LEDPeak_I

[mRMS_D]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=R
Type=RMS
IfBelowValue=1
IfBelowAction=!HideMeter LEDPeak_D
IfEqualValue=1
IfEqualAction=!ShowMeter LEDPeak_D

[ST-Texto]
FontFace=Baloo
FontColor=144,176,208,255
StringStyle=Normal
StringAlign=Center
FontSize=9
AntiAlias=1
ClipString=1
DynamicVariables=1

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
ImageName=#@#Images\AudioScope\skinB2.png
UpdateDivider=-1

[BandaIzquierda]
Meter=Bar
BarOrientation=Horizontal
MeasureName=mRMS_I
X=158
Y=139
W=141
H=6
BarImage=#@#Images\AudioScope\led_RMS_L.png
Flip=1

[BandaDerecha]
Meter=Bar
BarOrientation=Horizontal
MeasureName=mRMS_D
X=300
Y=r
W=141
H=6
BarImage=#@#Images\AudioScope\led_RMS_R.png

[LEDPeak_I]
Meter=Image
X=117
Y=125
W=34
H=36
ImageName=#@#Images\AudioScope\peak.png

[LEDPeak_D]
Meter=Image
X=449
Y=r
W=34
H=36
ImageName=#@#Images\AudioScope\peak.png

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

[BotonMNS]
Meter=Button
X=45
Y=40
ButtonImage=#@#Images\MNS Player\bt_playerOff.png
LeftMouseUpAction=!ToggleConfig "Desktop VU-Meter 4\MNS Player\" "MNS PlayerNP.ini"
UpdateDivider=-1

[BotonAjustes2]
Meter=Button
X=r
Y=108
ButtonImage=#@#Images\AudioScope\bt_set.png
LeftMouseUpAction=!ToggleConfig "Desktop VU-Meter 4\Settings ALevel\" "Settings ALevel.ini"
UpdateDivider=-1

[BotonMenuOff]
Meter=Button
X=559
Y=79
ButtonImage=#@#Images\bt_menuOff.png
LeftMouseUpAction=[!HideMeterGroup Display][!ShowMeterGroup ASMenu][!HideMeter BotonMenuOff][!ShowMeter BotonMenuOn][!WriteKeyValue Variables CM1 16,24,32,255 "#@#Data AudioScope.inc"][!WriteKeyValue Variables CM2 144,176,208,255 "#@#Data AudioScope.inc"][!WriteKeyValue Variables CM3 144,176,208,255 "#@#Data AudioScope.inc"][!WriteKeyValue Variables CM4 144,176,208,255 "#@#Data AudioScope.inc"][!WriteKeyValue Variables CM1s 144,176,208,255 "#@#Data AudioScope.inc"][!WriteKeyValue Variables CM2s 16,24,32,255 "#@#Data AudioScope.inc"][!WriteKeyValue Variables CM3s 16,24,32,255 "#@#Data AudioScope.inc"][!WriteKeyValue Variables CM4s 16,24,32,255 "#@#Data AudioScope.inc"][!SetVariable CM1 "16,24,32,255"][!SetVariable CM2 "144,176,208,255"][!SetVariable CM3 "144,176,208,255"][!SetVariable CM4 "144,176,208,255"][!SetVariable CM1s "144,176,208,255"][!SetVariable CM2s "16,24,32,255"][!SetVariable CM3s "16,24,32,255"][!SetVariable CM4s "16,24,32,255"][!UpdateMeterGroup ASMenu][!HideMeterGroup ASMenus][!ShowMeterGroup MImagenes]
UpdateDivider=-1

[BotonMenuOn]
Meter=Button
X=r
Y=r
ButtonImage=#@#Images\bt_menuOn.png
LeftMouseUpAction=[!HideMeterGroup ASMenu][!HideMeterGroup ASMenus][!ShowMeterGroup Display][!HideMeter BotonMenuOn][!ShowMeter BotonMenuOff]
UpdateDivider=-1
Hidden=1

[Menu1]
Group=ASMenu
Meter=Shape
Shape=Rectangle 102,58,80,13,5,6 | Fill Color #CM1s# | StrokeWidth 2 | Stroke Color 144,176,208,255
DynamicVariables=1
LeftMouseUpAction=[!WriteKeyValue Variables CM1 16,24,32,255 "#@#Data AudioScope.inc"][!WriteKeyValue Variables CM2 144,176,208,255 "#@#Data AudioScope.inc"][!WriteKeyValue Variables CM3 144,176,208,255 "#@#Data AudioScope.inc"][!WriteKeyValue Variables CM4 144,176,208,255 "#@#Data AudioScope.inc"][!WriteKeyValue Variables CM1s 144,176,208,255 "#@#Data AudioScope.inc"][!WriteKeyValue Variables CM2s 16,24,32,255 "#@#Data AudioScope.inc"][!WriteKeyValue Variables CM3s 16,24,32,255 "#@#Data AudioScope.inc"][!WriteKeyValue Variables CM4s 16,24,32,255 "#@#Data AudioScope.inc"][!SetVariable CM1 "16,24,32,255"][!SetVariable CM2 "144,176,208,255"][!SetVariable CM3 "144,176,208,255"][!SetVariable CM4 "144,176,208,255"][!SetVariable CM1s "144,176,208,255"][!SetVariable CM2s "16,24,32,255"][!SetVariable CM3s "16,24,32,255"][!SetVariable CM4s "16,24,32,255"][!UpdateMeterGroup ASMenu][!HideMeterGroup ASMenus][!ShowMeterGroup MImagenes]
Hidden=1

[Menu2]
Group=ASMenu
Meter=Shape
Shape=Rectangle 102,77,80,13,5,6 | Fill Color #CM2s# | StrokeWidth 2 | Stroke Color 144,176,208,255
DynamicVariables=1
LeftMouseUpAction=[!WriteKeyValue Variables CM1 144,176,208,255 "#@#Data AudioScope.inc"][!WriteKeyValue Variables CM2 16,24,32,255 "#@#Data AudioScope.inc"][!WriteKeyValue Variables CM3 144,176,208,255 "#@#Data AudioScope.inc"][!WriteKeyValue Variables CM4 144,176,208,255 "#@#Data AudioScope.inc"][!WriteKeyValue Variables CM1s 16,24,32,255 "#@#Data AudioScope.inc"][!WriteKeyValue Variables CM2s 144,176,208,255 "#@#Data AudioScope.inc"][!WriteKeyValue Variables CM3s 16,24,32,255 "#@#Data AudioScope.inc"][!WriteKeyValue Variables CM4s 16,24,32,255 "#@#Data AudioScope.inc"][!SetVariable CM1 "144,176,208,255"][!SetVariable CM2 "16,24,32,255"][!SetVariable CM3 "144,176,208,255"][!SetVariable CM4 "144,176,208,255"][!SetVariable CM1s "16,24,32,255"][!SetVariable CM2s "144,176,208,255"][!SetVariable CM3s "16,24,32,255"][!SetVariable CM4s "16,24,32,255"][!UpdateMeterGroup ASMenu][!HideMeterGroup ASMenus][!ShowMeterGroup MVuMeters]
Hidden=1

[Menu3]
Group=ASMenu
Meter=Shape
Shape=Rectangle 102,96,80,13,5,6 | Fill Color #CM3s# | StrokeWidth 2 | Stroke Color 144,176,208,255
DynamicVariables=1
LeftMouseUpAction=[!WriteKeyValue Variables CM1 144,176,208,255 "#@#Data AudioScope.inc"][!WriteKeyValue Variables CM2 144,176,208,255 "#@#Data AudioScope.inc"][!WriteKeyValue Variables CM3 16,24,32,255 "#@#Data AudioScope.inc"][!WriteKeyValue Variables CM4 144,176,208,255 "#@#Data AudioScope.inc"][!WriteKeyValue Variables CM1s 16,24,32,255 "#@#Data AudioScope.inc"][!WriteKeyValue Variables CM2s 16,24,32,255 "#@#Data AudioScope.inc"][!WriteKeyValue Variables CM3s 144,176,208,255 "#@#Data AudioScope.inc"][!WriteKeyValue Variables CM4s 16,24,32,255 "#@#Data AudioScope.inc"][!SetVariable CM1 "144,176,208,255"][!SetVariable CM2 "144,176,208,255"][!SetVariable CM3 "16,24,32,255"][!SetVariable CM4 "144,176,208,255"][!SetVariable CM1s "16,24,32,255"][!SetVariable CM2s "16,24,32,255"][!SetVariable CM3s "144,176,208,255"][!SetVariable CM4s "16,24,32,255"][!UpdateMeterGroup ASMenu][!HideMeterGroup ASMenus][!ShowMeterGroup MLineas]
Hidden=1

[TxTMImagenes]
Group=ASMenu
Meter=String
MeterStyle=ST-Texto
FontColor=#CM1#
X=142
Y=55
W=80
H=15
Text=IMAGES
Hidden=1

[TxTMVu-Meters]
Group=ASMenu
Meter=String
MeterStyle=ST-Texto
FontColor=#CM2#
X=r
Y=4R
W=80
H=15
Text=VU-METERS
Hidden=1

[TxTMLines]
Group=ASMenu
Meter=String
MeterStyle=ST-Texto
FontColor=#CM3#
X=r
Y=4R
W=80
H=15
Text=LINES
Hidden=1

[VisuA1]
Group=ASMenus | MImagenes
Meter=Image
X=200
Y=39
W=30
H=29
ImageName=#@#Images\AudioScope\Fx1\01.jpg
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"][!WriteKeyValue Variables Fx 1 "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"]
UpdateDivider=-1
Hidden=1

[VisuA2]
Group=ASMenus | MImagenes
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\Fx2\01.jpg
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"][!WriteKeyValue Variables Fx 2 "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"]
UpdateDivider=-1
Hidden=1

[VisuA3]
Group=ASMenus | MImagenes
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\Fx3\01.jpg
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"][!WriteKeyValue Variables Fx 3 "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"]
UpdateDivider=-1
Hidden=1

[VisuA4]
Group=ASMenus | MImagenes
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\Fx4\01.jpg
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"][!WriteKeyValue Variables Fx 4 "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"]
UpdateDivider=-1
Hidden=1

[VisuA5]
Group=ASMenus | MImagenes
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\Fx5\04.jpg
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"][!WriteKeyValue Variables Fx 5 "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"]
UpdateDivider=-1
Hidden=1

[VisuA6]
Group=ASMenus | MImagenes
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\Fx6\09.jpg
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"][!WriteKeyValue Variables Fx 6 "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"]
UpdateDivider=-1
Hidden=1

[VisuA7]
Group=ASMenus | MImagenes
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\Fx7\13.jpg
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"][!WriteKeyValue Variables Fx 7 "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"]
UpdateDivider=-1
Hidden=1

[VisuA8]
Group=ASMenus | MImagenes
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\Fx8\06.jpg
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"][!WriteKeyValue Variables Fx 8 "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"]
UpdateDivider=-1
Hidden=1

[VisuA9]
Group=ASMenus | MImagenes
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\Fx9\08.jpg
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"][!WriteKeyValue Variables Fx 9 "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"]
UpdateDivider=-1
Hidden=1

[VisuA10]
Group=ASMenus | MImagenes
Meter=Image
X=200
Y=1R
W=30
H=29
ImageName=#@#Images\AudioScope\Fx10\14.jpg
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"][!WriteKeyValue Variables Fx 10 "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"]
UpdateDivider=-1
Hidden=1

[VisuA11]
Group=ASMenus | MImagenes
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\Fx11\15.jpg
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"][!WriteKeyValue Variables Fx 11 "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"]
UpdateDivider=-1
Hidden=1

[VisuA12]
Group=ASMenus | MImagenes
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\Fx12\14.jpg
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"][!WriteKeyValue Variables Fx 12 "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"]
UpdateDivider=-1
Hidden=1

[VisuA13]
Group=ASMenus | MImagenes
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\Fx13\13.jpg
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"][!WriteKeyValue Variables Fx 13 "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"]
UpdateDivider=-1
Hidden=1

[VisuA14]
Group=ASMenus | MImagenes
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\Fx14\09.jpg
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"][!WriteKeyValue Variables Fx 14 "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"]
UpdateDivider=-1
Hidden=1

[VisuA15]
Group=ASMenus | MImagenes
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\Fx15\12.jpg
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"][!WriteKeyValue Variables Fx 15 "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"]
UpdateDivider=-1
Hidden=1

[VisuA16]
Group=ASMenus | MImagenes
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\Fx16\14.jpg
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"][!WriteKeyValue Variables Fx 16 "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"]
UpdateDivider=-1
Hidden=1

[VisuA17]
Group=ASMenus | MImagenes
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\Fx17\10.jpg
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"][!WriteKeyValue Variables Fx 17 "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"]
UpdateDivider=-1
Hidden=1

[VisuA18]
Group=ASMenus | MImagenes
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\Fx18\10.jpg
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"][!WriteKeyValue Variables Fx 18 "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"]
UpdateDivider=-1
Hidden=1

[VisuA19]
Group=ASMenus | MImagenes
Meter=Image
X=200
Y=1R
W=30
H=29
ImageName=#@#Images\AudioScope\Fx19\14.jpg
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"][!WriteKeyValue Variables Fx 19 "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"]
UpdateDivider=-1
Hidden=1

[VisuA20]
Group=ASMenus | MImagenes
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\Fx20\08.jpg
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"][!WriteKeyValue Variables Fx 20 "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"]
UpdateDivider=-1
Hidden=1

[VisuA21]
Group=ASMenus | MImagenes
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\Fx21\14.jpg
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"][!WriteKeyValue Variables Fx 21 "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"]
UpdateDivider=-1
Hidden=1

[VisuA22]
Group=ASMenus | MImagenes
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\Fx22\11.jpg
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"][!WriteKeyValue Variables Fx 22 "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"]
UpdateDivider=-1
Hidden=1

[VisuA23]
Group=ASMenus | MImagenes
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\Fx23\06.jpg
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"][!WriteKeyValue Variables Fx 23 "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"]
UpdateDivider=-1
Hidden=1

[VisuA24]
Group=ASMenus | MImagenes
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\Fx24\07.jpg
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"][!WriteKeyValue Variables Fx 24 "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"]
UpdateDivider=-1
Hidden=1

[VisuA25]
Group=ASMenus | MImagenes
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\Fx25\09.jpg
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"][!WriteKeyValue Variables Fx 25 "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"]
UpdateDivider=-1
Hidden=1

[VisuA26]
Group=ASMenus | MImagenes
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\Fx26\07.jpg
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"][!WriteKeyValue Variables Fx 26 "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"]
UpdateDivider=-1
Hidden=1

[VisuA27]
Group=ASMenus | MImagenes
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\Fx27\12.jpg
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"][!WriteKeyValue Variables Fx 27 "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Images.ini"]
UpdateDivider=-1
Hidden=1

[VisuB1]
Group=ASMenus | MVuMeters
Meter=Image
X=200
Y=39
W=30
H=29
ImageName=#@#Images\AudioScope\thumb\analog.png
LeftMouseUpAction=!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Analog 1.ini"
UpdateDivider=-1
Hidden=1

[VisuB2]
Group=ASMenus | MVuMeters
Group=Menu
Meter=Image
X=31R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\analog\05.png
LeftMouseUpAction=!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Analog 2.ini"
UpdateDivider=-1
Hidden=1

[VisuB3]
Group=ASMenus | MVuMeters
Meter=Image
X=200
Y=1R
W=30
H=29
ImageName=#@#Images\AudioScope\thumb\Bar_white.png
LeftMouseUpAction=!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Bars Custom 1.ini"
ImageTint=#CF1#
ToolTipText=Custom color
DynamicVariables=1
UpdateDivider=-1
Hidden=1

[VisuB4]
Group=ASMenus | MVuMeters
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\thumb\Bar_white.png
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Bars.ini"][!WriteKeyValue Variables Led1 led_white "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Bars.ini"]
UpdateDivider=-1
Hidden=1

[VisuB5]
Group=ASMenus | MVuMeters
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\thumb\Bar_yellow.png
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Bars.ini"][!WriteKeyValue Variables Led1 led_yellow "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Bars.ini"]
UpdateDivider=-1
Hidden=1

[VisuB6]
Group=ASMenus | MVuMeters
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\thumb\Bar_red.png
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Bars.ini"][!WriteKeyValue Variables Led1 led_red "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Bars.ini"]
UpdateDivider=-1
Hidden=1

[VisuB7]
Group=ASMenus | MVuMeters
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\thumb\Bar_green.png
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Bars.ini"][!WriteKeyValue Variables Led1 led_green "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Bars.ini"]
UpdateDivider=-1
Hidden=1

[VisuB8]
Group=ASMenus | MVuMeters
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\thumb\Bar_blue.png
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Bars.ini"][!WriteKeyValue Variables Led1 led_blue "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Bars.ini"]
UpdateDivider=-1
Hidden=1

[VisuB9]
Group=ASMenus | MVuMeters
Meter=Image
X=31R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\thumb\Bar_rounded.png
LeftMouseUpAction=!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Bars Custom 2.ini"
ImageTint=#CF1#
ToolTipText=Custom color
DynamicVariables=1
UpdateDivider=-1
Hidden=1

[VisuB10]
Group=ASMenus | MVuMeters
Meter=Image
X=200
Y=1R
W=30
H=29
ImageName=#@#Images\AudioScope\thumb\Bar_white_M.png
LeftMouseUpAction=!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Bars Mirror Custom 1.ini"
ImageTint=#CF1#
ToolTipText=Custom color
DynamicVariables=1
UpdateDivider=-1
Hidden=1

[VisuB11]
Group=ASMenus | MVuMeters
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\thumb\Bar_white_M.png
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Bars Mirror.ini"][!WriteKeyValue Variables Led1 led_white_U "#@#Variables.inc"][!WriteKeyValue Variables Led2 led_white_D "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Bars Mirror.ini"]
UpdateDivider=-1
Hidden=1

[VisuB12]
Group=ASMenus | MVuMeters
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\thumb\Bar_yellow_M.png
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Bars Mirror.ini"][!WriteKeyValue Variables Led1 led_yellow_U "#@#Variables.inc"][!WriteKeyValue Variables Led2 led_yellow_D "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Bars Mirror.ini"]
UpdateDivider=-1
Hidden=1

[VisuB13]
Group=ASMenus | MVuMeters
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\thumb\Bar_red_M.png
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Bars Mirror.ini"][!WriteKeyValue Variables Led1 led_red_U "#@#Variables.inc"][!WriteKeyValue Variables Led2 led_red_D "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Bars Mirror.ini"]
UpdateDivider=-1
Hidden=1

[VisuB14]
Group=ASMenus | MVuMeters
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\thumb\Bar_green_M.png
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Bars Mirror.ini"][!WriteKeyValue Variables Led1 led_green_U "#@#Variables.inc"][!WriteKeyValue Variables Led2 led_green_D "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Bars Mirror.ini"]
UpdateDivider=-1
Hidden=1

[VisuB15]
Group=ASMenus | MVuMeters
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\thumb\Bar_blue_M.png
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Bars Mirror.ini"][!WriteKeyValue Variables Led1 led_blue_U "#@#Variables.inc"][!WriteKeyValue Variables Led2 led_blue_D "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Bars Mirror.ini"]
UpdateDivider=-1
Hidden=1

[VisuB16]
Group=ASMenus | MVuMeters
Meter=Image
X=31R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\thumb\Bar_rounded_M.png
LeftMouseUpAction=!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Bars Mirror Custom 2.ini"
ImageTint=#CF1#
ToolTipText=Custom color
DynamicVariables=1
UpdateDivider=-1
Hidden=1

[VisuC1]
Group=ASMenus | MLineas
Meter=Image
X=200
Y=54
W=30
H=29
ImageName=#@#Images\AudioScope\thumb\H_white.png
LeftMouseUpAction=!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Histogram Custom.ini"
ImageTint=#CF1#
ToolTipText=Custom color
DynamicVariables=1
UpdateDivider=-1
Hidden=1

[VisuC2]
Group=ASMenus | MLineas
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\thumb\H_white.png
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Histogram.ini"][!WriteKeyValue Variables Led1 led_white_U_H "#@#Variables.inc"][!WriteKeyValue Variables Led2 led_white_D_H "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Histogram.ini"]
UpdateDivider=-1
Hidden=1

[VisuC3]
Group=ASMenus | MLineas
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\thumb\H_red.png
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Histogram.ini"][!WriteKeyValue Variables Led1 led_red_U_H "#@#Variables.inc"][!WriteKeyValue Variables Led2 led_red_D_H "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Histogram.ini"]
UpdateDivider=-1
Hidden=1

[VisuC4]
Group=ASMenus | MLineas
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\thumb\H_green.png
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Histogram.ini"][!WriteKeyValue Variables Led1 led_green_U_H "#@#Variables.inc"][!WriteKeyValue Variables Led2 led_green_D_H "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Histogram.ini"]
UpdateDivider=-1
Hidden=1

[VisuC5]
Group=ASMenus | MLineas
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\thumb\H_blue.png
LeftMouseUpAction=[!DeactivateConfig "Desktop VU-Meter 4\Audioscope" "Histogram.ini"][!WriteKeyValue Variables Led1 led_blue_U_H "#@#Variables.inc"][!WriteKeyValue Variables Led2 led_blue_D_H "#@#Variables.inc"][!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Histogram.ini"]
UpdateDivider=-1
Hidden=1

[VisuC6]
Group=ASMenus | MLineas
Meter=Image
X=31R
Y=16r
W=30
H=29
ImageName=#@#Images\AudioScope\thumb\V_white.png
LeftMouseUpAction=!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Histogram V.ini"
ImageTint=#CF1#
ToolTipText=Custom color
DynamicVariables=1
UpdateDivider=-1
Hidden=1

[VisuC7]
Group=ASMenus | MLineas
Meter=Image
X=200
Y=16r
W=30
H=29
ImageName=#@#Images\AudioScope\thumb\Wav_white.png
LeftMouseUpAction=!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Waves 1.ini"
ImageTint=#CF1#
ToolTipText=Custom color
DynamicVariables=1
UpdateDivider=-1
Hidden=1

[VisuC8]
Group=ASMenus | MLineas
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\thumb\Wav_fx.png
LeftMouseUpAction=!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Waves 2.ini"
ImageTint=#CF1#
ToolTipText=Custom color
DynamicVariables=1
UpdateDivider=-1
Hidden=1

[VisuC9]
Group=ASMenus | MLineas
Meter=Image
X=31R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\thumb\Line_white.png
LeftMouseUpAction=!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Lines 1.ini"
ImageTint=#CF1#
ToolTipText=Custom color
DynamicVariables=1
UpdateDivider=-1
Hidden=1

[VisuC10]
Group=ASMenus | MLineas
Meter=Image
X=1R
Y=r
W=30
H=29
ImageName=#@#Images\AudioScope\thumb\Line_fx.png
LeftMouseUpAction=!ActivateConfig "Desktop VU-Meter 4\Audioscope" "Lines 2.ini"
ImageTint=#CF1#
ToolTipText=Custom color
DynamicVariables=1
UpdateDivider=-1
Hidden=1
