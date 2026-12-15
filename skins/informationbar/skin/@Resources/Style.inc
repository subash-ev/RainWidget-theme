[Rainmeter]
AccurateText=1
RightMouseUpAction=[!SkinCustomMenu]
ContextTitle=#HIBe#
ContextAction=[%windir%\System32\rundll32.exe powrprof.dll,SetSuspendState]
ContextTitle2=#RESt#
ContextAction2=[%windir%\System32\shutdown.exe -r -t 00]
ContextTitle3=#shut#
ContextAction3=[%windir%\System32\shutdown.exe -s -t 00]
ContextTitle4=#logo#
ContextAction4=[%windir%\System32\shutdown.exe -L]
ContextTitle5=-------
ContextTitle6=#CLO1# skin
ContextAction6=[!DeactivateConfig]
ContextTitle7=-------
ContextTitle8=#ref1# skin
ContextAction8=[!Refresh]

[Style]
FontColor=#FBB#
FontFace=Clockopia
FontSize=8
StringStyle=Normal
StringEffect=SHADOW
SolidColor=0,0,0,1
AntiAlias=1
StringAlign=Left
ToolTipType=1
MouseOverAction=[!SetOption #CURRENTSECTION# FontEffectColor #FBC#][!SetOption #CURRENTSECTION# StringEffect Border ][!SetOption #CURRENTSECTION# FontSize 10 ][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# FontEffectColor ""][!SetOption #CURRENTSECTION# StringEffect "" ][!SetOption #CURRENTSECTION# FontSize "" ][!UpdateMeter #CURRENTSECTION#][!Redraw]
UpdateDivider=-1

[Style2]
FontColor=#FBB#
FontFace=calibri
FontSize=8
StringStyle=Normal
StringEffect=SHADOW
SolidColor=0,0,0,1
AntiAlias=1
ToolTipType=1
FontEffectColor=#FBP#
MouseOverAction=[!SetOption #CURRENTSECTION# StringEffect Border ][!SetOption #CURRENTSECTION# FontSize 10 ][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# StringEffect "" ][!SetOption #CURRENTSECTION# FontSize "" ][!UpdateMeter #CURRENTSECTION#][!Redraw]
UpdateDivider=-1

[Variables]
MC=Play #@#Sounds\Com.wav
Ww=Play #@#Sounds\Ww.wav
FBB=252,252,252
FBC=49,205,222
FBP=161,0,253
DA1=255,153,0,255
D1=C
D2=D
D3=E
MTAJR1=[!Refresh "InformationBar\HDD"][!Refresh]
MTAJR2=[!Refresh "InformationBar\HDD"][!Refresh "InformationBar\Time"][!Refresh "InformationBar\Player"][!Refresh "InformationBar\System"][!Refresh]
MTAJR3=[!Refresh "InformationBar\Player"][!Refresh]
language=English
English=#@#Languages\English.inc
Français=#@#Languages\Français.inc
Player=CAD


