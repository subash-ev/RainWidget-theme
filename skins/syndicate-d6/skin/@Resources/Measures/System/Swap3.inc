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
IfAboveAction=[!ShowMeter Tig4][!HideMeter Tig1][!SetOption Text2 FontColor #DA1#][!ShowMeter Tig6][!HideMeter Tig2][!Redraw]
IfBelowValue=70
IfBelowAction=[!ShowMeter Tig1][!HideMeter Tig4][!SetOption Text2 FontColor ""][!ShowMeter Tig2][!HideMeter Tig6][!Redraw]
DynamicVariables=1


UpdateDivider=16

[Text2]
Meter=STRING
MeterStyle=Style5
MeasureName=MUsedSwap
X=#CVX#
Y=#CVY#
Text=#SWU##CRLF#%1B
Autoscale=1
NumofDecimals=2

@include3=#@#Measures\Vertical2.inc