[Variables]
@include=#@#Measures\Bars.inc
MPBS=MBin

[MBin]
Measure=Plugin
Plugin=RecycleManager.dll
RecycleType=COUNT
Drives=All
MinValue=0
MaxValue=250
IfAboveValue=249
IfAboveAction=[#SPCR#][!Redraw]
OnChangeAction=[!UpdateMeasure MBin2][!UpdateMeter text2][!UpdateMeter T1][!UpdateMeter Tig2][!Redraw]

[MBin2]
Measure=Plugin
Plugin=RecycleManager.dll
RecycleType=SIZE
Drives=All
UpdateDivider=-1

[T1]
Meter=STRING
MeterStyle=Style
MeasureName=MBin
Text=%1
LeftMouseUpAction=!PluginBang "MBin OpenBin"
RightMouseDownAction=[!PluginBang "MBin EmptyBin"][#Recy6#]

[Text2]
Meter=STRING
MeterStyle=Style3
MeasureName=MBin2
Text=%1B
AutoScale=1
NumOfDecimals=2