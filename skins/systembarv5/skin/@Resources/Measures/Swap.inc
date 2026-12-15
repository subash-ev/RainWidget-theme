[Variables]
@include=#@#Style.inc
@include2=#@#Languages\#language#.inc
@include3=#@#Measures\Vertical.inc
TLMAC=MUsedSwap
TLMAC1=#SWU#

[MSwapTotal]
Measure=SwapMemory
Total=1
UpdateDivider=-1

[MUsedSwap]
Measure=SwapMemory
UpdateDivider=5
OnChangeAction=[!UpdateMeter *][!Redraw]

[SwapCalc]

Measure=Calc

Formula=round(100*[MUsedSwap]/[MSwapTotal])

IfAboveValue=69
IfAboveAction=[!ShowMeter Tig7][!HideMeter Tig2][!SetOption Text2 FontColor #DA1#][!Redraw]
IfBelowValue=70
IfBelowAction=[!ShowMeter Tig2][!HideMeter Tig7][!SetOption Text2 FontColor ""][!Redraw]
DynamicVariables=1


UpdateDivider=5

[Text2]
Meter=STRING
MeterStyle=Style
MeasureName=MUsedSwap
X=r
Y=13r
Text=%1
Autoscale=1
NumofDecimals=2
