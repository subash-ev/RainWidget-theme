[Variables]
@include=#@#Style.inc
@include2=#@#Languages\#language#.inc
@include3=#@#Measures\Vertical.inc
TLMAC=MUsedMem
TLMAC1=#Rau#

[MMemTotal]
Measure=PhysicalMemory
Total=1
UpdateDivider=-1

[MUsedMem]
Measure=PhysicalMemory
UpdateDivider=5
OnChangeAction=[!UpdateMeter *][!Redraw]

[RamCalc]

Measure=Calc

Formula=round(100*[MUsedMem]/[MMemTotal])

IfAboveValue=69
IfAboveAction=[!ShowMeter Tig7][!HideMeter Tig2][!SetOption Text2 FontColor #DA1#][!Redraw]
IfBelowValue=70
IfBelowAction=[!ShowMeter Tig2][!HideMeter Tig7][!SetOption Text2 FontColor ""][!Redraw]
DynamicVariables=1


UpdateDivider=5

[Text2]
Meter=STRING
MeterStyle=Style
MeasureName=MUsedMem
X=r
Y=13r
Text=%1
Autoscale=1
NumofDecimals=2

