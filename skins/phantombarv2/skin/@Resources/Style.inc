
[Style]
FontColor=#FBB#
FontFace=Sylfaen
FontSize=8
StringStyle=Normal
StringEffect=Shadow
SolidColor=0,0,0,1
AntiAlias=1
StringAlign=Left
ToolTipType=1
FontEffectColor=#DA1#
MouseOverAction=[!SetOption #CURRENTSECTION# StringEffect Border][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# StringEffect "" ][!Redraw]
UpdateDivider=-1

[Variables]
Ww=Play #@#Sounds\Ww.wav
Recy5=PLAY #@#Sounds\Recy5.wav
FBB=245,245,247
DA1=60,46,209,255
D1=C
MTAJR1=[!Refresh "PhantomBar(V2)\Phantom"][!Refresh]
language=English
English=#@#Languages\English.inc
Français=#@#Languages\Français.inc
