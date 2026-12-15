[Variables]
@include=#@#Measures\Bars.inc
MPBS=MGPU

[MGpu]
Measure=Plugin
Plugin=MSIAfterburner.dll
SourceId=48
MinValue=0
MaxValue=100
OnChangeAction=[!UpdateMeter text2][!UpdateMeter Tig2][!Redraw]

[T1]
Meter=STRING
MeterStyle=Style
Text=GPU

[Text2]
Meter=STRING
MeterStyle=Style3
MeasureName=MGPU
Text=%1%
