[Variables]
@include=#@#Style.inc
@include2=#@#Languages\#language#.inc

[Tig1]
Meter=Image
Imagename=#@#Images\Fonds\SW#num#.png
AntiAlias=1
MiddleMouseUpAction=[!WriteKeyValue Variables num ((#num#+1)%10)][#ww#][!Refresh]
UpdateDivider=-1

[Wplayer]
Measure=Plugin
Plugin=NowPlaying.dll
PlayerName=#Player#
PlayerType=Title
DisableLeadingZero=0
Substitute="":"#PDIFO1#"
IfEqualValue=1
IfEqualAction=[!ShowMeter ErrorMessage][!Redraw]
OnChangeAction=[!UpdateMeasure *][!UpdateMeter *][!Redraw]

[WPArtist]
Measure=Plugin
Plugin=NowPlaying.dll
PlayerName=[Wplayer]
PlayerType=Artist
Substitute="":"#PDIFO1#"
UpdateDivider=-1

[WPAlbum]
Measure=Plugin
Plugin=NowPlaying.dll
PlayerName=[Wplayer]
PlayerType=ALBUM
Substitute="":"#PDIFO1#"
UpdateDivider=-1

[WPYear]
Measure=Plugin
Plugin=NowPlaying.dll
PlayerName=[Wplayer]
PlayerType=YEAR
UpdateDivider=-1

[WPPosition]
Measure=Plugin
Plugin=NowPlaying.dll
PlayerName=[Wplayer]
PlayerType=POSITION

[WPDuration]
Measure=Plugin
Plugin=NowPlaying.dll
PlayerName=[Wplayer]
PlayerType=DURATION
UpdateDivider=-1

[WPProgress]
Measure=Plugin
Plugin=NowPlaying.dll
PlayerName=[Wplayer]
PlayerType=PROGRESS

[Time1]
Meter=STRING
MeasureName=WPPosition
MeasureName2=WPDuration
MeterStyle=Style
X=148
Y=28
StringStyle=NORMAL
StringAlign=Center
Text=%1  -  %2
UpdateDivider=1

[Up3]
X=150
Y=7
W=210
H=20
Clipstring=2
StringAlign=Center
UpdateDivider=-1
Hidden=1

[Artist]
Meter=STRING
MeterStyle=Style|UP3
MeasureName=WPArtist
ToolTipText=[WPArtist]

[Track]
Meter=STRING
MeterStyle=Style|UP3
MeasureName=Wplayer
ToolTipText=[Wplayer]

[Album]
Meter=STRING
MeterStyle=Style|UP3
MeasureName=WPAlbum
MeasureName2=WPYear
Text=%1 - %2
ToolTiptext=#AlYe#

[GMB]
Y=30
StringAlign=Left
FontFace=Wingdings
StringEffect=SHADOW
stringstyle=bold
DynamicVariables=1

[Vol+]
Meter=STRING
MeterStyle=Style|GMB
X=25
Text=5
FontFace=Webdings
LeftMouseUpAction=[!PluginBang "Wplayer SetVolume +10"][#MC#]
ToolTipText=#VOLU#

[Prev]
Meter=String
MeterStyle=Style|GMB
Text=ç
X=55
LeftMouseUpAction=[!PluginBang "Wplayer Previous"][#MC#]
ToolTipText=#Pre#

[Play]
Meter=String
MeterStyle=Style|GMB
Text=u
X=85
LeftMouseDownAction=[!PluginBang "Wplayer PlayPause"][#MC#]
ToolTipText=#P&P#

[Stop]
Meter=String
MeterStyle=Style|GMB
Text=p
X=200
LeftMouseUpAction=[!PluginBang "Wplayer Stop"][#MC#]
ToolTipText=#ST#

[Next]
Meter=String
MeterStyle=Style|GMB
Text=è
X=230
LeftMouseDownAction=[!PluginBang "Wplayer Next"][#MC#]
ToolTipText=#Next#

[Vol-]
Meter=STRING
MeterStyle=Style|GMB
Text=6
FontFace=Webdings
X=260
LeftMouseUpAction=[!PluginBang "Wplayer SetVolume -10"][#MC#]
ToolTipText=#VOLD#

[Sic]
Measure=Calc
Formula=Counter%3
IfBelowValue=1
IfBelowAction=[!ShowMeter Artist ][!HideMeter Track][!HideMeter Album]
IfEqualValue=1
IfequalAction=[!ShowMeter Track][!HideMeter Artist][!HideMeter Album]
IfAboveValue=1
IfAboveAction=[!ShowMeter Album][!HideMeter Artist][!HideMeter Track]
UpdateDivider=8
