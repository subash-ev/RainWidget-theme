[Variables]
@include=#@#Measures\Bars.inc
MPBS=MUsedMem

[MUsedMem]
Measure=PhysicalMemory
UpdateDivider=5
OnChangeAction=[!UpdateMeter text2][!UpdateMeter Tig2][!Redraw]

[T1]
Meter=STRING
MeterStyle=Style
Text=Ram

[Text2]
Meter=STRING
MeterStyle=Style3
MeasureName=MUsedMem
Text=%1%
Percentual=1
NumofDecimals=1
