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
X=8
Y=20r
ToolTipType=1
Dynamicvariables=1
UpdateDivider=-1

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
StringAlign=Left
X=(5*#SCALE#)
ToolTipType=1
Dynamicvariables=1
UpdateDivider=-1
TransformationMatrix=#Scale#;0;0;#Scale#;((1-#Scale#)*([#CURRENTSECTION#:X]));((1-#Scale#)*([#CURRENTSECTION#:Y]))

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
InlineSetting=#eft4#
SolidColor=0,0,0,1
AntiAlias=1
StringAlign=Left
ToolTipType=1
UpdateDivider=-1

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

[SFT3]
X=2
Y=22
Shape=Rectangle 0,0,180,8,#FPB1# | Extend Plus
Plus=Fill Color 0,0,0,1 | StrokeWidth 1 | StrokeColor #FBC#,#alpha#
UpdateDivider=-1

[PB]
X=6
Y=25
H=2
W=171
MeasureName=#sm3#
BarColor=#FBC#
SolidColor=#FBC#,40
BarOrientation=Horizontal
AntiAlias=1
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
Y=6
Shape=Rectangle 0,0,10,10,20 | StrokeWidth 1 | Stroke Color #DA1# | Fill RadialGradient MyGradient | Extend Scale1
MyGradient=2,2 | #FBB# ; 0.0 | #DA1# ; 1.0
ToolTipType=1
MouseOverAction=[!SetOption #CURRENTSECTION# Scale1 "Scale 1.2,1.2,0,20"][!SetOption #CURRENTSECTION# Y "9"][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# Scale1 ""][!SetOption #CURRENTSECTION# Y ""][!UpdateMeter #CURRENTSECTION#][!Redraw]
Scale1=Scale 1,1,0,0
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

[Variables]
FPB1=4
MyColor=0,230,233
MyAlpha=255
eft=shadow
eft1=600
eft2=Clockopia
eft3=9
eft4=None
eft5=Sentence
FBB=252,252,252
DA1=0, 171, 255, 255
FBC=0,128,192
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
MTAJR1=[!Refreshgroup Sephi]
MTAJR6=[!Refresh "#ROOTCONFIG#\Weather"]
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
