[Variables]
@include=#@#Style.inc
@include2=#@#Languages\#language#.inc
@include3=#@#Measures\Vertical.inc
TLMAC=MPercent
TLMAC1=#Bap#

[MPercent]
Measure=Plugin
PlugIn=PowerPlugin.dll
PowerState=PERCENT
UpdateDivider=30
IfAboveValue=19
IfAboveAction=[!ShowMeter Tig2][!HideMeter Tig7][!SetOption Text2 FontColor ""][!Redraw]
IfBelowValue=20
IfBelowAction==[!ShowMeter Tig7][!HideMeter Tig2][!SetOption Text2 FontColor #DA1#][!Redraw]
OnChangeAction=[!UpdateMeter *]

[Text2]
Meter=STRING
MeterStyle=Style
MeasureName=MPercent
X=r
Y=13r
Text=%1%

