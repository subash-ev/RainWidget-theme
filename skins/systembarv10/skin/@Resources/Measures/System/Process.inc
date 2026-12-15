[Variables]
@include=#@#Measures\Bars.inc
MPBS=MProcess1

[CPUMax]
Measure=Plugin
Plugin=AdvancedCPU

[MProcess1]
; RainWidget: AdvancedCPU is UsageMonitor here: processes ranked by their share of the processor.
Measure=Plugin
Plugin=UsageMonitor
Alias=CPU
Index=1
Blacklist=_Total|Idle|Idle
MaxValue=[CPUMax]
DynamicVariables=1
UpdateDivider=4
OnChangeAction=[!UpdateMeter Text2][!UpdateMeter Tig2][!Redraw]

[MProcess1Name]
; RainWidget: AdvancedCPU is UsageMonitor here: processes ranked by their share of the processor.
Measure=Plugin
Plugin=UsageMonitor
Alias=CPU
Index=1
Blacklist=_Total|Idle|Idle
UpdateDivider=4

[T1]
Meter=String
MeterStyle=Style
MeasureName=MProcess1Name
Text=
UpdateDivider=4

[Text2]
Meter=String
MeterStyle=Style3
MeasureName=MProcess1
Text=%1%
Percentual=1
NumOfDecimals=2
UpdateDivider=4
