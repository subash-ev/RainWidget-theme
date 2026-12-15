[Variables]
@include=#@#Style.inc
@include2=#@#Languages\#language#.inc
PTQM=MUsedSwap

[MSwapTotal]
Measure=SwapMemory
Total=1
UpdateDivider=-1

[MUsedSwap]
Measure=SwapMemory
UpdateDivider=16
OnChangeAction=[!UpdateMeter Text2]

[SwapCalc]

Measure=Calc

Formula=round(100*[MUsedSwap]/[MSwapTotal])

IfAboveValue=69
IfAboveAction=[!ShowMeter Tig4][!HideMeter Tig1][!SetOption Text2 FontColor #DA1#][!ShowMeter Tig6][!HideMeter Tig2][!ShowMeter Tig7][!HideMeter Tig][!Redraw]
IfBelowValue=70
IfBelowAction=[!ShowMeter Tig1][!HideMeter Tig4][!SetOption Text2 FontColor ""][!ShowMeter Tig2][!HideMeter Tig6][!ShowMeter Tig][!HideMeter Tig7][!Redraw]
DynamicVariables=1


UpdateDivider=16

[Text2]
Meter=STRING
MeterStyle=Style
MeasureName=MUsedSwap
X=#CVX#
Y=#CVY#
Text=#SWU##CRLF#%1B
Autoscale=1
NumofDecimals=2

@include3=#@#Measures\Vertical.inc
