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
FontFace=#eft2#
FontSize=(#eft3#+2)
FontWeight=#eft1#
StringEffect=#eft#
SolidColor=0,0,0,1
AntiAlias=1
InlineSetting=#eft4#
InlineSetting2=Case | #eft5#
StringAlign=Left
ToolTipType=1
X=(10*#SCALE#)
Y=(5*#SCALE#)
UpdateDivider=-1
Dynamicvariables=1
TransformationMatrix=#Scale#;0;0;#Scale#;((1-#Scale#)*([#CURRENTSECTION#:X]));((1-#Scale#)*([#CURRENTSECTION#:Y]))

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
StringAlign=Right
X=(185*#SCALE#)
Y=(8*#SCALE#)
ToolTipType=1
Dynamicvariables=1
UpdateDivider=-1
TransformationMatrix=#Scale#;0;0;#Scale#;((1-#Scale#)*([#CURRENTSECTION#:X]+[#CURRENTSECTION#:W]));((1-#Scale#)*([#CURRENTSECTION#:Y]-[#CURRENTSECTION#:H]/32))

[Style3]
FontColor=#FBP#
FontFace=#eft2#
FontSize=#eft3#
FontWeight=#eft1#
StringEffect=#eft#
SolidColor=0,0,0,1
AntiAlias=1
InlineSetting=#eft4#
InlineSetting2=Case | #eft5#
StringAlign=Left
ToolTipType=1
X=(5*#SCALE#)
Y=(45*#SCALE#)
H=(15*#SCALE#)
W=(185*#SCALE#)
UpdateDivider=-1
Clipstring=2
Dynamicvariables=1
TransformationMatrix=#Scale#;0;0;#Scale#;((1-#Scale#)*([#CURRENTSECTION#:X]));((1-#Scale#)*([#CURRENTSECTION#:Y]))

[Style4]
FontColor=#FBP#
FontFace=#eft2#
FontSize=#eft3#
FontWeight=#eft1#
StringEffect=#eft#
SolidColor=0,0,0,1
AntiAlias=1
InlineSetting=#eft4#
InlineSetting2=Case | #eft5#
StringAlign=Left
ToolTipType=1
X=(5*#SCALE#)
Y=(20*#SCALE#)r
H=(15*#SCALE#)
W=(185*#SCALE#)
UpdateDivider=-1
Clipstring=2
Dynamicvariables=1
TransformationMatrix=#Scale#;0;0;#Scale#;((1-#Scale#)*([#CURRENTSECTION#:X]));((1-#Scale#)*([#CURRENTSECTION#:Y]))

[Style5]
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
X=(163*#SCALE#)
Y=r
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
TransformationMatrix=#Scale#;0;0;#Scale#;((1-#Scale#)*([#CURRENTSECTION#:X]));((1-#Scale#)*([#CURRENTSECTION#:Y]))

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
X=(1*#SCALE#)
Y=(1*#SCALE#)
Shape=Rectangle (5*#SCALE#),(5*#SCALE#),(200*#SCALE#),(90*#SCALE#),#FPB1# | Extend Plus2
Shape2=Rectangle (0*#SCALE#),(0*#SCALE#),(200*#SCALE#),(90*#SCALE#),#FPB1#
Shape3=Combine Shape | Exclude Shape2
Shape4=Rectangle (0*#SCALE#),(0*#SCALE#),(200*#SCALE#),(90*#SCALE#),#FPB1# | Extend Plus
Shape5=Rectangle (10*#SCALE#),(30*#SCALE#),(175*#SCALE#),(5*#SCALE#),5 | Extend Plus3
Shape6=Rectangle (10*#SCALE#),(60*#SCALE#),(175*#SCALE#),(1*#SCALE#) | Extend Plus4
Shape7=Rectangle (10*#SCALE#),(80*#SCALE#),(175*#SCALE#),(1*#SCALE#) | Extend Plus4
Plus=Fill LinearGradient Gradient | StrokeWidth 0 
Gradient=90 | #FBB#,#alpha# ; 0.0 | #FBB#,#alpha# ; 0.56 | #DA1#,#alpha# ; 0.56 | #DA1#,#alpha# ; 1.0
Plus1=Fill Color #FBB#,#alpha# | StrokeWidth 0
Plus2=Fill Color 0,0,0,100 | StrokeWidth 0
Plus3=Fill Color 0,0,0,50 | StrokeWidth 0
Plus4=Fill Color #FBD# | StrokeWidth 0
UpdateDivider=-1
LeftMouseUpAction=[!SetVariable SCALE "(#SCALE#+0.2)"][!WriteKeyValue Variables SCALE "(#SCALE#+0.2)"][!Refresh] 
MiddleMouseDownAction=[!SetVariable SCALE "(#SCALE#-0.2)"][!WriteKeyValue Variables SCALE "(#SCALE#-0.2)"][!Refresh]

[BA]
Plus=Fill LinearGradient Gradient |  StrokeWidth 0
Gradient=90 | #FBC# ; 0.0 | #FBB# ; 1.0
DynamicVariables=1
UpdateDivider=-1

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
Shape=Rectangle 0,0,(10*#SCALE#),(10*#SCALE#),20 | StrokeWidth 1 | Stroke Color #DA1# | Fill RadialGradient MyGradient 
MyGradient=2,2 | #FBB# ; 0.0 | #DA1# ; 1.0
ToolTipType=1
Dynamicvariables=1
UpdateDivider=-1

[BRG2]
X=(150*#SCALE#)
Shape=Rectangle 0,0,(10*#SCALE#),(10*#SCALE#),20 | StrokeWidth 1 | Stroke Color #DA1# | Fill RadialGradient MyGradient 
MyGradient=2,2 | #FBB# ; 0.0 | #DA1# ; 1.0
ToolTipType=1
Dynamicvariables=1
UpdateDivider=-1

[Variables]
FPB1=0
MyColor=172,255,26
MyAlpha=255
eft=none
eft1=400
eft2=Chromia
eft3=8
eft4=None
eft5=Sentence
FBB=252,252,252
DA1=78,178,255
FBC=140,220,57
FBP=102,131,144
FBD=205,211,212
alpha=255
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
MTAJR2=[!Refresh "#ROOTCONFIG#\Divers\Dock1"][!Refresh "#ROOTCONFIG#\Divers\Dock1"]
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
