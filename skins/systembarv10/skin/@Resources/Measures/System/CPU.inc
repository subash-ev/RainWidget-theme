[Variables]
@include=#@#Measures\Bars.inc
MPBS=MCPU

[MCPU]
Measure=CPU
OnChangeAction=[!UpdateMeter Tig2][!Redraw]

[T1]
Meter=STRING
MeterStyle=Style
Text=CPU

[Text2]
Meter=STRING
MeterStyle=Style3
MeasureName=MCPU
Text=%1%
UpdateDivider=1

