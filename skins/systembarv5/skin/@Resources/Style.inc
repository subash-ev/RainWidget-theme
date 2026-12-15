[Rainmeter]
AccurateText=1

[Style]
FontColor=#FBB#
FontFace=calibri
FontSize=10
StringStyle=Normal
StringEffect=SHADOW
SolidColor=0,0,0,1
AntiAlias=1
StringAlign=Center
ToolTipType=1
MouseOverAction=[!SetOption #CURRENTSECTION# FontEffectColor #FBC#][!SetOption #CURRENTSECTION# StringEffect Border ][!SetOption #CURRENTSECTION# FontSize 12 ][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# FontEffectColor ""][!SetOption #CURRENTSECTION# StringEffect "" ][!SetOption #CURRENTSECTION# FontSize "" ][!UpdateMeter #CURRENTSECTION#][!Redraw]
UpdateDivider=-1
Angle=-0.2

[Style2]
FontColor=#FBB#
FontFace=calibri
FontSize=8
StringStyle=Normal
StringEffect=SHADOW
SolidColor=0,0,0,1
AntiAlias=1
FontEffectColor=#FBP#
MouseOverAction=[!SetOption #CURRENTSECTION# StringEffect Border ][!SetOption #CURRENTSECTION# FontSize 10 ][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# StringEffect "" ][!SetOption #CURRENTSECTION# FontSize "" ][!UpdateMeter #CURRENTSECTION#][!Redraw]
UpdateDivider=-1

[Variables]
FBB=252,252,252
FBC=49,205,222
FBP=161,0,253
DA1=255,153,0,255
Ww=Play #@#Sounds\Ww.wav
D1=C
D2=D
language=English
English=#@#Languages\English.inc
Français=#@#Languages\Français.inc
MTAJR=[!Refresh "SystemBar(V5)\HDD1"][!Refresh "SystemBar(V5)\HDD2"][!Refresh "SystemBar(V5)\Battery"][!Refresh "SystemBar(V5)\CPU"][!Refresh "SystemBar(V5)\Ram"][!Refresh "SystemBar(V5)\Swap"][!Refresh]
MTAJR1=[!Refresh "SystemBar(V5)\HDD1"][!Refresh "SystemBar(V5)\HDD2"][!Refresh]







