[Rainmeter]
AccurateText=1

[Style]
FontColor=#FBB#
FontFace=Calibri
FontSize=8
StringStyle=Normal
StringEffect=SHADOW
SolidColor=0,0,0,1
AntiAlias=1
StringAlign=Center
ToolTipType=1
X=28
Y=132
MouseOverAction=[!ShowMeter text2][!Redraw]
MouseLeaveAction=[!HideMeter text2][!Redraw]
UpdateDivider=-1

[Style3]
FontColor=#DA1#
FontFace=Calibri
FontSize=8
StringStyle=Normal
StringEffect=Border
SolidColor=0,0,0,1
AntiAlias=1
StringAlign=Center
X=28
Y=110
UpdateDivider=-1
Hidden=1

[Style2]
FontColor=#FBB#
FontFace=Calibri
StringEffect=SHADOW
FontSize=8
AntiAlias=1
SolidColor=0,0,0,1
StringAlign=Left
ToolTipType=1
MouseOverAction=[!SetOption #CURRENTSECTION# StringEffect Border ][!SetOption #CURRENTSECTION# FontSize 11 ][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# StringEffect "" ][!SetOption #CURRENTSECTION# FontSize "" ][!UpdateMeter #CURRENTSECTION#][!Redraw]
UpdateDivider=-1

[Variables]
spcr=Play #@#Sounds\spcr.wav
Ww=Play #@#Sounds\Ww.wav
Recy6=PLAY #@#Sounds\Recy6.wav
FBB=252,252,252
DA1=255,153,0,255
D1=C
D2=D
D3=E
MTAJR1=[!Refresh "SystemBar(V10)\HDD\HDD1"][!Refresh "SystemBar(V10)\HDD\HDD2"][!Refresh "SystemBar(V10)\HDD\HDD3"][!Refresh]
MTAJR2=[!Refresh "SystemBar(V10)\HDD\HDD1"][!Refresh "SystemBar(V10)\HDD\HDD2"][!Refresh "SystemBar(V10)\HDD\HDD3"][!Refresh "SystemBar(V10)\System\CPU"][!Refresh "SystemBar(V10)\System\GPU"][!Refresh "SystemBar(V10)\System\Ram"][!Refresh "SystemBar(V10)\System\Swap"][!Refresh "SystemBar(V10)\HDD\Recycle"][!Refresh "SystemBar(V10)\System\Battery"][!Refresh "SystemBar(V10)\System\Process"][!Refresh]
language=English
English=#@#Languages\English.inc
Français=#@#Languages\Français.inc
