[Variables]
@include=#@#Style.inc
@include2=#@#Languages\#language#.inc
@include3=#@#Measures\Vertical.inc
TLMAC=MCPU
TLMAC1=#CPU#

[MCPU]
Measure=CPU
IfAboveValue=59
IfAboveAction=[!ShowMeter Tig7][!HideMeter Tig2][!SetOption Text2 FontColor #DA1#][!Redraw]
IfBelowValue=60
IfBelowAction=[!ShowMeter Tig2][!HideMeter Tig7][!SetOption Text2 FontColor ""][!Redraw]
OnChangeAction=[!UpdateMeter *]

[Text2]
Meter=STRING
MeterStyle=Style
MeasureName=MCPU
X=r
Y=13r
Text=%1%
Autoscale=1
NumofDecimals=1
UpdateDivider=1