[Style]
FontColor=255,255,255
FontFace=Calibri
FontSize=8
StringStyle=Normal
StringEffect=Shadow
SolidColor=0,0,0,1
AntiAlias=1
StringAlign=Left
ToolTipType=1
UpdateDivider=-1

[Style1]
FontColor=#FBB#
FontFace=Calibri
FontSize=8
FontWeight=#eft1#
StringEffect=#eft#
SolidColor=0,0,0,1
AntiAlias=1
InlineSetting=#eft4#
InlineSetting2=Case | #eft5#
StringAlign=Center
ToolTipType=1
UpdateDivider=-1
Dynamicvariables=1
TransformationMatrix=#Scale#;0;0;#Scale#;((1-#Scale#)*([#CURRENTSECTION#:X]+[#CURRENTSECTION#:W]/2));((1-#Scale#)*([#CURRENTSECTION#:Y]))

[Style2]
FontColor=#FBB#
FontFace=#eft2#
FontSize=#eft3#
FontWeight=#eft1#
StringEffect=#eft#
SolidColor=0,0,0,1
AntiAlias=1
InlineSetting=#eft4#
InlineSetting2=Case | #eft5#
StringAlign=Center
ToolTipType=1
Dynamicvariables=1
UpdateDivider=-1
TransformationMatrix=#Scale#;0;0;#Scale#;((1-#Scale#)*([#CURRENTSECTION#:X]+[#CURRENTSECTION#:W]/2));((1-#Scale#)*([#CURRENTSECTION#:Y]))

[Style3]
FontColor=#FBB#
FontFace=#eft2#
FontSize=#eft3#
FontWeight=#eft1#
StringEffect=#eft#
SolidColor=0,0,0,1
AntiAlias=1
InlineSetting=#eft4#
InlineSetting2=Case | #eft5#
StringAlign=Center
X=(140*#SCALE#)r
Y=(12*#SCALE#)
ToolTipType=1
Dynamicvariables=1
UpdateDivider=-1
TransformationMatrix=#Scale#;0;0;#Scale#;((1-#Scale#)*([#CURRENTSECTION#:X]+[#CURRENTSECTION#:W]/2));((1-#Scale#)*([#CURRENTSECTION#:Y]))

[Style4]
FontColor=#FBB#
FontFace=#eft2#
FontSize=#eft3#
FontWeight=#eft1#
StringEffect=#eft#
SolidColor=0,0,0,1
AntiAlias=1
InlineSetting=#eft4#
InlineSetting2=Case | #eft5#
StringAlign=Right
X=(184*#SCALE#)
Y=(65*#SCALE#)
ToolTipType=1
Dynamicvariables=1
UpdateDivider=-1
TransformationMatrix=#Scale#;0;0;#Scale#;((1-#Scale#)*([#CURRENTSECTION#:X]+[#CURRENTSECTION#:W]));((1-#Scale#)*([#CURRENTSECTION#:Y]-[#CURRENTSECTION#:H]/32))

[StyleC]
FontColor=#FBB#
FontFace=#eft2#
FontSize=#eft3#
FontWeight=#eft1#
StringEffect=#eft#
InlineSetting=#eft4#
InlineSetting2=Case | #eft5#
SolidColor=0,0,0,1
AntiAlias=1
StringAlign=Left
ToolTipType=1
Dynamicvariables=1
UpdateDivider=-1
TransformationMatrix=#SCALE#;0;0;#SCALE#;0;0

[StyleF]
FontColor=255,255,255
FontFace=Calibri
FontSize=9
StringStyle=Normal
StringEffect=Shadow
SolidColor=0,0,0,1
AntiAlias=1
StringAlign=Left
ToolTipType=1
MouseOverAction=[!SetOption #CURRENTSECTION# FontColor #DA1#][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# FontColor ""][!UpdateMeter #CURRENTSECTION#][!Redraw]

[SFT1]
X=1
Y=2
Shape=Rectangle (0*#SCALE#),(0*#SCALE#),(1000*#SCALE#),(70*#SCALE#) | Fill color 0,0,0,1 | StrokeWidth 0
Shape3=Rectangle (40*#SCALE#),(40*#SCALE#),(1*#SCALE#),(20*#SCALE#)
Shape4=Rectangle (40*#SCALE#),(15*#SCALE#),(1*#SCALE#),(20*#SCALE#)
Shape5=Rectangle (960*#SCALE#),(40*#SCALE#),(1*#SCALE#),(20*#SCALE#)
Shape6=Rectangle (960*#SCALE#),(15*#SCALE#),(1*#SCALE#),(20*#SCALE#)
Shape7=Rectangle (130*#SCALE#),(15*#SCALE#),(1*#SCALE#),(20*#SCALE#)
Shape8=Rectangle (190*#SCALE#),(40*#SCALE#),(1*#SCALE#),(20*#SCALE#)
Shape9=Rectangle (850*#SCALE#),(15*#SCALE#),(1*#SCALE#),(20*#SCALE#)
Shape10=Rectangle (810*#SCALE#),(40*#SCALE#),(1*#SCALE#),(20*#SCALE#)
Shape11=Combine Shape2 | Union Shape 3 | Union Shape 4 | Union Shape 5 | Union Shape 6 | Union Shape 7 | Union Shape 8 | Union Shape 9 | Union Shape 10
Plus=Fill color #FBC# | StrokeWidth (5*#SCALE#) | Stroke Color #DA1#,60
LeftMouseUpAction=[!SetVariable SCALE "(#SCALE#+0.2)"][!WriteKeyValue Variables SCALE "(#SCALE#+0.2)"][!Refresh] 
MiddleMouseDownAction=[!SetVariable SCALE "(#SCALE#-0.2)"][!WriteKeyValue Variables SCALE "(#SCALE#-0.2)"][!Refresh]

[BRG]
Shape=Rectangle 0,0,10,10,20 | StrokeWidth 1 | Stroke Color #DA1# | Fill RadialGradient MyGradient | Extend Scale1
MyGradient=2,2 | #FBB# ; 0.0 | #DA1# ; 1.0
ToolTipType=1
MouseOverAction=[!SetOption #CURRENTSECTION# Scale1 "Scale 1.2,1.2,0,20"][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# Scale1 ""][!UpdateMeter #CURRENTSECTION#][!Redraw]
Scale1=Scale 1,1,0,0
UpdateDivider=-1

[BRG1]
X=20r
Y=(8*#SCALE#)
Shape=Rectangle 0,0,(10*#SCALE#),(10*#SCALE#),20 | StrokeWidth 1 | Stroke Color #DA1# | Fill RadialGradient MyGradient | Extend Scale1
MyGradient=2,2 | #FBB# ; 0.0 | #DA1# ; 1.0
ToolTipType=1
Dynamicvariables=1
UpdateDivider=-1

[BRG2]
X=(20*#SCALE#)r
Y=(20*#SCALE#)
Shape=Rectangle 0,0,(9*#SCALE#),(9*#SCALE#),20 | StrokeWidth 1 | Stroke Color #DA1# | Fill RadialGradient MyGradient | Extend Scale1
MyGradient=2,2 | #FBB# ; 0.0 | #DA1# ; 1.0
ToolTipType=1
Dynamicvariables=1
UpdateDivider=-1

[Variables]
FPB1=4
MyColor=118,231,255
MyAlpha=255
eft=shadow
eft1=400
eft2=Sigma Five
eft3=10
eft4=None
eft5=Sentence
FBB=252,252,252
DA1=255,153,0
FBC=253,108,63
FBP=0,0,0
FBD=205,211,212
alpha=203
Player=Winamp
SlideshowFolder=#@#Preview
SlideShowUpdate=20
CorT=250
MEMTO=2048
VITM=800
VITCL=800
TForm=%R:%S
;Weather
WeatherCode=FRXX0289
Unit=M
;Do not change this value
UNV=C
MTAJR1=[!Refreshgroup Sephi]
MTAJR5=[!Refresh "#ROOTCONFIG#\Divers\Slideshow"]
MTAJR7=[!Refresh "#ROOTCONFIG#\System\GPU"]
MTAJR6=[!Refresh "#ROOTCONFIG#\Divers\Weather"]
MTAJR2=[!Refresh "#ROOTCONFIG#\Launcher"][!Refresh "#ROOTCONFIG#\Launcher"]
language=English
English=#@#Languages\English.inc
Français=#@#Languages\Français.inc
Spanish=#@#Languages\Spanish.inc
Italian=#@#Languages\Italian.inc
German=#@#Languages\German.inc
Portuguese=#@#Languages\Portuguese.inc
Russian=#@#Languages\Russian.inc
Serbian=#@#Languages\Serbian.inc
Locale=en_US
