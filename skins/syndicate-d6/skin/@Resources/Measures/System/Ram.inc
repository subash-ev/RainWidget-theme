[Variables]
@include=#@#Style.inc
@include2=#@#Languages\#language#.inc
PTQM=MUsedMem

[MMemTotal]
Measure=PhysicalMemory
Total=1
UpdateDivider=-1

[MUsedMem]
Measure=PhysicalMemory
UpdateDivider=16
OnChangeAction=[!UpdateMeter Text2][!Redraw]

[RamCalc]

Measure=Calc

Formula=round(100*[MUsedMem]/[MMemTotal])

IfAboveValue=69
IfAboveAction=[!ShowMeter Tig4][!HideMeter Tig1][!SetOption Text2 FontColor #DA1#][!ShowMeter Tig6][!HideMeter Tig2][!ShowMeter Tig7][!HideMeter Tig][!Redraw]
IfBelowValue=70
IfBelowAction=[!ShowMeter Tig1][!HideMeter Tig4][!SetOption Text2 FontColor ""][!ShowMeter Tig2][!HideMeter Tig6][!ShowMeter Tig][!HideMeter Tig7][!Redraw]
DynamicVariables=1


UpdateDivider=16

[Text2]
Meter=STRING
MeterStyle=Style
MeasureName=MUsedMem
X=#CVX#
Y=#CVY#
Text=#Rau##CRLF#%1B
Autoscale=1
NumofDecimals=2

@include3=#@#Measures\Vertical.inc
