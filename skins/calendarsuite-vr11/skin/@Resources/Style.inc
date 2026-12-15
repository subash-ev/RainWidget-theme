[Rainmeter]
AccurateText=1
DynamicWindowSize=1

[Style]
FontColor=#FBB#
FontFace=calibri
FontSize=9
StringStyle=Normal
StringEffect=SHADOW
SolidColor=0,0,0,1
AntiAlias=1
MouseOverAction=[!SetOption #CURRENTSECTION# FontEffectColor #FBC#][!SetOption #CURRENTSECTION# StringEffect Border ][!SetOption #CURRENTSECTION# FontSize 9 ][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# FontEffectColor ""][!SetOption #CURRENTSECTION# StringEffect "" ][!SetOption #CURRENTSECTION# FontSize "" ][!UpdateMeter #CURRENTSECTION#][!Redraw]

[Style2]
FontColor=#FBB#
FontFace=calibri
FontSize=8
StringStyle=Normal
StringEffect=SHADOW
SolidColor=0,0,0,1
AntiAlias=1
MouseOverAction=[!SetOption #CURRENTSECTION# FontEffectColor #FBC#][!SetOption #CURRENTSECTION# StringEffect Border ][!SetOption #CURRENTSECTION# FontSize 9 ][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# FontEffectColor ""][!SetOption #CURRENTSECTION# StringEffect "" ][!SetOption #CURRENTSECTION# FontSize "" ][!UpdateMeter #CURRENTSECTION#][!Redraw]

[Variables]
Pik=Play #@#Sounds\Pik.wav
FBB=252,252,252 
FB5=0,171,255  
FBP=161,0,253
FBC=49,205,222
BC1=64,128,128
DA1=255,153,0,255
FBD=205,211,212

language=English

English=#@#Languages\English.inc

Français=#@#Languages\Français.inc
