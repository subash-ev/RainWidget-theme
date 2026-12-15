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

[Style1]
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
Y=(53*#SCALE#)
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
X=r
Y=(92*#SCALE#)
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
ToolTipType=1
Dynamicvariables=1
UpdateDivider=-1
Y=(125*#SCALE#)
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
StringAlign=Center
X=r
Y=(20*#SCALE#)r
UpdateDivider=-1
Dynamicvariables=1
ToolTipType=1
TransformationMatrix=#Scale#;0;0;#Scale#;((1-#Scale#)*([#CURRENTSECTION#:X]+[#CURRENTSECTION#:W]/2));((1-#Scale#)*([#CURRENTSECTION#:Y]))

[Style5]
FontColor=#FBB#
FontFace=#eft2#
FontSize=(#eft3#+1)
FontWeight=#eft1#
StringEffect=#eft#
SolidColor=0,0,0,1
AntiAlias=1
InlineSetting=#eft4#
InlineSetting2=Case | #eft5#
StringAlign=Left
X=(830*#SCALE#)
Y=(35*#SCALE#)
ToolTipType=1
Dynamicvariables=1
UpdateDivider=-1
TransformationMatrix=#Scale#;0;0;#Scale#;((1-#Scale#)*([#CURRENTSECTION#:X]));((1-#Scale#)*([#CURRENTSECTION#:Y]))

[Style6]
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
X=(470*#SCALE#)
Y=r
ToolTipType=1
Dynamicvariables=1
UpdateDivider=-1
TransformationMatrix=#Scale#;0;0;#Scale#;((1-#Scale#)*([#CURRENTSECTION#:X]+[#CURRENTSECTION#:W]));((1-#Scale#)*([#CURRENTSECTION#:Y]-[#CURRENTSECTION#:H]/32))

[Style7]
FontColor=#FBB#
FontFace=#eft2#
FontSize=(#eft3#+1)
FontWeight=#eft1#
StringEffect=#eft#
SolidColor=0,0,0,1
AntiAlias=1
InlineSetting=#eft4#
InlineSetting2=Case | #eft5#
X=r
Y=(30*#SCALE#)r
StringAlign=Left
ToolTipType=1
Dynamicvariables=1
UpdateDivider=-1
TransformationMatrix=#Scale#;0;0;#Scale#;((1-#Scale#)*([#CURRENTSECTION#:X]));((1-#Scale#)*([#CURRENTSECTION#:Y]))

[StyleC]
FontColor=#FBB#
FontFace=#eft2#
FontSize=#eft3#
FontWeight=#eft1#
StringEffect=#eft#
SolidColor=0,0,0,1
AntiAlias=1
InlineSetting=#eft4#
InlineSetting2=Case | #eft5#
StringAlign=Left
X=(17*#SCALE#)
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

[SFT]
X=(1*#scale#)
Y=(1*#scale#)
Shape=Rectangle (0*#scale#),(0*#scale#),(150*#scale#),(40*#scale#),#FPB1# | Extend Plus2
Shape2=Rectangle (0*#scale#),(40*#scale#),(80*#scale#),(40*#scale#),#FPB1# | Extend Plus3
Shape3=Rectangle (80*#scale#),(40*#scale#),(80*#scale#),(40*#scale#),#FPB1# | Extend Plus3
Shape4=Rectangle (160*#scale#),(40*#scale#),(80*#scale#),(40*#scale#),#FPB1# | Extend Plus3
Shape5=Rectangle (240*#scale#),(40*#scale#),(80*#scale#),(40*#scale#),#FPB1# | Extend Plus3
Shape6=Rectangle (320*#scale#),(40*#scale#),(80*#scale#),(40*#scale#),#FPB1# | Extend Plus3
Shape7=Rectangle (400*#scale#),(40*#scale#),(80*#scale#),(40*#scale#),#FPB1# | Extend Plus3
Shape8=Rectangle (480*#scale#),(40*#scale#),(150*#scale#),(40*#scale#),#FPB1# | Extend Plus2 
Shape9=Rectangle (0*#scale#),(80*#scale#),(80*#scale#),(40*#scale#),#FPB1# | Extend Plus3
Shape10=Rectangle (80*#scale#),(80*#scale#),(80*#scale#),(40*#scale#),#FPB1# | Extend Plus3
Shape11=Rectangle (160*#scale#),(80*#scale#),(80*#scale#),(40*#scale#),#FPB1# | Extend Plus3
Shape12=Rectangle (240*#scale#),(80*#scale#),(80*#scale#),(40*#scale#),#FPB1# | Extend Plus3
Shape13=Rectangle (320*#scale#),(80*#scale#),(80*#scale#),(40*#scale#),#FPB1# | Extend Plus3
Shape14=Rectangle (400*#scale#),(80*#scale#),(80*#scale#),(40*#scale#),#FPB1# | Extend Plus3
Shape15=Rectangle (480*#scale#),(80*#scale#),(150*#scale#),(40*#scale#),#FPB1# | Extend Plus2 
Plus2=Fill color #FBP# | StrokeWidth 0 | Skew 25,0,0,0
Plus3=Fill color #FBP#,#alpha# | StrokeWidth 1 | Stroke color #FBC#,#alpha# | Skew 25,0,0,0
UpdateDivider=-1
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
Y=6
Shape=Rectangle 0,0,(10*#SCALE#),(10*#SCALE#),20 | StrokeWidth 1 | Stroke Color #DA1# | Fill RadialGradient MyGradient | Extend Scale1
MyGradient=2,2 | #FBB# ; 0.0 | #DA1# ; 1.0
ToolTipType=1
Dynamicvariables=1
UpdateDivider=-1

[BRG2]
X=20r
Y=35
Shape=Rectangle 0,0,10,10,20 | StrokeWidth 1 | Stroke Color #DA1# | Fill RadialGradient MyGradient | Extend Scale1
MyGradient=2,2 | #FBB# ; 0.0 | #DA1# ; 1.0
ToolTipType=1
MouseOverAction=[!SetOption #CURRENTSECTION# Scale1 "Scale 1.2,1.2,0,20"][!SetOption #CURRENTSECTION# Y "38"][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# Scale1 ""][!SetOption #CURRENTSECTION# Y ""][!UpdateMeter #CURRENTSECTION#][!Redraw]
Scale1=Scale 1,1,0,0
UpdateDivider=-1

[FrostedGlass]
Measure=Plugin
Plugin=FrostedGlass
Type=#Glass#
Border=#BD1#

[Variables]
FPB1=4
MyColor=239,255,246
MyAlpha=255
eft=shadow
eft1=500
eft2=Clockopia
eft3=8
eft4=None
eft5=Sentence
FBB=252,252,252
DA1=0, 171, 255, 255
FBC=102,131,144
FBP=0,0,0
FBD=205,211,212
alpha=50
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
Glass=None
BD1=None
MTAJR1=[!Refreshgroup Sephi]
MTAJR5=[!Refresh "#ROOTCONFIG#\AllInOne"]
MTAJR6=[!Refresh "#ROOTCONFIG#\Weather"]
MTAJR7=[!Refresh "#ROOTCONFIG#\Player"]
MTACA=[!Refresh "#ROOTCONFIG#\AllInOne"][!Refreshgroup Cal]
language=English
English=#@#Languages\English.inc
Français=#@#Languages\Français.inc
Spanish=#@#Languages\Spanish.inc
Italian=#@#Languages\Italian.inc
German=#@#Languages\German.inc
Portuguese=#@#Languages\Portuguese.inc
Russian=#@#Languages\Russian.inc
Serbian=#@#Languages\Serbian.inc
Romanian=#@#Languages\Romanian.inc
Locale=en_US
