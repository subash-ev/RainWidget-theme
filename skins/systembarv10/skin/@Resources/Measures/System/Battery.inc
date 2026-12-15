[Variables]
@include=#@#Measures\Bars.inc
MPBS=MPercent
MPBT=#BAP#

[MPercent]
Measure=Plugin
PlugIn=PowerPlugin.dll
PowerState=PERCENT
UpdateDivider=20
OnChangeAction=[!UpdateMeter text2][!UpdateMeter Tig2][!Redraw]

[T1]
Meter=STRING
MeterStyle=Style
Text=#bap#

[Text2]
Meter=STRING
MeterStyle=Style3
MeasureName=MPercent
Text=%1%

