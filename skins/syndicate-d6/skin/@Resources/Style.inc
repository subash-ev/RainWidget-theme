[Rainmeter]
AccurateText=1

[Style]
FontColor=#FBB#
FontFace=calibri
FontSize=9
StringStyle=Normal
StringEffect=SHADOW
SolidColor=0,0,0,1
AntiAlias=1
StringAlign=Right
ToolTipType=1
MouseOverAction=[!SetOption #CURRENTSECTION# FontEffectColor #FBC#][!SetOption #CURRENTSECTION# StringEffect Border ][!SetOption #CURRENTSECTION# FontSize 11 ][!UpdateMeter #CURRENTSECTION#][!Redraw]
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

[Style5]
FontColor=#FBB#
FontFace=calibri
FontSize=14
StringStyle=Normal
StringEffect=SHADOW
SolidColor=0,0,0,1
AntiAlias=1
StringAlign=Right
ToolTipType=1
MouseOverAction=[!SetOption #CURRENTSECTION# FontEffectColor #FBC#][!SetOption #CURRENTSECTION# StringEffect Border ][!SetOption #CURRENTSECTION# FontSize 16][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# FontEffectColor ""][!SetOption #CURRENTSECTION# StringEffect "" ][!SetOption #CURRENTSECTION# FontSize "" ][!UpdateMeter #CURRENTSECTION#][!Redraw]
UpdateDivider=-1

[Variables]
MC=Play #@#Sounds\Com.wav
Ww=Play #@#Sounds\Ww.wav
Recy2=PLAY #@#Sounds\Recy2.wav
Pik2=Play #@#Sounds\Pik2.wav
SPCR=Play #@#Sounds\SPCR.wav
FBB=252,252,252
FBC=49,205,222
FBP=161,0,253
DA1=255,153,0,255
D1=C
D2=D
D3=E
MTAJR1=[!Refresh "Syndicate D6\HDD\HDD1"][!Refresh "Syndicate D6\HDD\HDD2"][!Refresh "Syndicate D6\HDD\HDD3"][!Refresh]
MTAJR2=[!Refresh "Syndicate D6\HDD\HDD1"][!Refresh "Syndicate D6\HDD\HDD2"][!Refresh "Syndicate D6\HDD\HDD3"][!Refresh "Syndicate D6\System\Battery"][!Refresh "Syndicate D6\System\CPU"][!Refresh "Syndicate D6\System\CPUT"][!Refresh "Syndicate D6\System\Ram"][!Refresh "Syndicate D6\System\Swap"][!Refresh "Syndicate D6\Divers\Volume"][!Refresh]
language=English
English=#@#Languages\English.inc
Français=#@#Languages\Français.inc

