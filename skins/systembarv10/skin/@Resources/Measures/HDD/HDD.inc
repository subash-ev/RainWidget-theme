[Variables]
@include=#@#Measures\Bars.inc
MPBS=MDriveUsedDisk

[MDriveUsedDisk]
Measure=FreeDiskSpace
Drive=#DD#:
UpdateDivider=6
InvertMeasure=1
OnChangeAction=[!UpdateMeter text2][!UpdateMeter Tig2][!Redraw]

[T1]
Meter=STRING
MeterStyle=Style
Text=#DD#
LeftMouseDownAction=[#DD#:][#Ww#]

[Text2]
Meter=STRING
MeterStyle=Style3
MeasureName=MDriveUsedDisk
Text=%1B
AutoScale=1
NumOfDecimals=2