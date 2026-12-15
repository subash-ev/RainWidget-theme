[Variables]
@include=#@#Measures\Bars.inc
MPBS=MUsedSwap

[MUsedSwap]
Measure=SwapMemory
UpdateDivider=5
OnChangeAction=[!UpdateMeter text2][!UpdateMeter Tig2][!Redraw]

[T1]
Meter=STRING
MeterStyle=Style
Text=Swap

[Text2]
Meter=STRING
MeterStyle=Style3
MeasureName=MUsedSwap
Text=%1%
Percentual=1
AutoScale=1
NumofDecimals=2
