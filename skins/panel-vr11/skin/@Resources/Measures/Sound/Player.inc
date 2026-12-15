[Variables]
@include=#@#Style.inc
@include2=#@#Languages\#language#.inc

[Fond1]
Meter=Shape
MeterStyle=SFT1

[Fond2]
Meter=Image
X=(12*#SCALE#)
Y=(30*#SCALE#)
H=(6*#SCALE#)
W=(173*#SCALE#)
SolidColor=0,0,0,1
UpdateDivider=-1
LeftMouseUpAction=[!CommandMeasure "Wplayer" "SetPosition $MouseX:%$"]
ToolTipText=#STP#
ToolTipType=1

[Wplayer]
Measure=NowPlaying
PlayerName=#Player#
PlayerType=Title
DisableLeadingZero=1
Substitute="":"-"
OnChangeAction=[!UpdateMeasureGroup Sic][!UpdateMeterGroup Sic]

[WPArtist]
Measure=NowPlaying
PlayerName=[Wplayer]
PlayerType=Artist
Substitute="":"-"
UpdateDivider=-1
Group=Sic

[WPAlbum]
Measure=NowPlaying
PlayerName=[Wplayer]
PlayerType=ALBUM
Substitute="":"-"
UpdateDivider=-1
Group=Sic

[WPPosition]
Measure=NowPlaying
PlayerName=[Wplayer]
PlayerType=POSITION

[WPDuration]
Measure=NowPlaying
PlayerName=[Wplayer]
PlayerType=DURATION
UpdateDivider=-1
Group=Sic

[WPProgress]
Measure=NowPlaying
PlayerName=[Wplayer]
PlayerType=PROGRESS

[TProgress]
Meter=String
MeasureName=WPProgress
MeasureName2=WPPosition
MeasureName3=WPDuration
MeterStyle=Style2
Text=%1%
UpdateDivider=1
Tooltiptext=%2 / %3

[SPPW]
Text=° %1
ToolTipText=%1
Group=Sic|Mu
W=(180*#SCALE#)
Clipstring=1

[Artist]
Meter=STRING
MeterStyle=Style1|SPPW
MeasureName=WPArtist
Text=%1
W=(145*#SCALE#)

[Titre]
Meter=STRING
MeterStyle=Style3|SPPW
MeasureName=Wplayer

[Alb]
Meter=STRING
MeterStyle=Style4|SPPW
MeasureName=WPAlbum

[GMB]
X=(190*#SCALE#)
Y=(25*#SCALE#)r
W=(15*#SCALE#)
FontSize=7
FontFace=Wingdings
InlineSetting2=Case | Lower
MouseOverAction=[!SetOption #CURRENTSECTION# FontSize 9][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# FontSize 7][!UpdateMeter #CURRENTSECTION#][!Redraw]
TransformationMatrix=#Scale#;0;0;#Scale#;((1-#Scale#)*([#CURRENTSECTION#:X]));((1-#Scale#)*([#CURRENTSECTION#:Y]))

[Prev]
Meter=String
MeterStyle=Style3|GMB
Text=ç
LeftMouseUpAction=[!CommandMeasure "Wplayer" "Previous"]
ToolTipText=#Pre#
Y=(4*#SCALE#)

[Play]
Meter=String
MeterStyle=Style3|GMB
Text=u
LeftMouseupAction=[!CommandMeasure "Wplayer" "PlayPause"]
ToolTipText=#P&P#

[Stop]
Meter=String
MeterStyle=Style3|GMB
Text=p
LeftMouseUpAction=[!CommandMeasure "Wplayer" "Stop"]
ToolTipText=#ST#

[Next]
Meter=String
MeterStyle=Style3|GMB
Text=è
LeftMouseupAction=[!CommandMeasure "Wplayer" "Next"]
ToolTipText=#Next#

[BaPla]
Meter=Shape
MeterStyle=BA
Shape=Rectangle (10*#SCALE#),(30*#SCALE#),((175*#SCALE#)*([WPProgress]/100)),(5*#SCALE#),5 | Extend Plus
UpdateDivider=1
