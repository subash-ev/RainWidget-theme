[Variables]
@include=#@#Style.inc
@include2=#@#Languages\#language#.inc
PTQM=MVolume

[MVolume]
Measure=Plugin
Plugin=Win7AudioPlugin
OnChangeAction=[!UpdateMeasure *][!UpdateMeter *][!Redraw]
IfAboveValue=79
IfAboveAction=[!ShowMeter Tig4][!HideMeter Tig1][!SetOption Text2 FontColor #DA1#][!ShowMeter Tig6][!HideMeter Tig2][!ShowMeter Tig7][!HideMeter Tig][!Redraw]
IfBelowValue=80
IfBelowAction=[!ShowMeter Tig1][!HideMeter Tig4][!SetOption Text2 FontColor ""][!ShowMeter Tig2][!HideMeter Tig6][!ShowMeter Tig][!HideMeter Tig7][!Redraw]
OnChangeAction=[!UpdateMeter *]
UpdateDivider=4

[PercentageCalc]
Measure=Calc
Formula=(MVolume)
UpdateDivider=-1

[Text2]
Meter=STRING
MeterStyle=Style
MeasureName=PercentageCalc
X=#CVX#
Y=#CVY#
Text=#vol##CRLF#%1%
UpdateDivider=4
LeftMouseUpAction=[!PluginBang "MVolume ChangeVolume 5"][#MC#][!UpdateMeasure *][!UpdateMeter *][!Redraw]
RightMouseUpAction=[!PluginBang "MVolume ChangeVolume -5"][#MC#][!UpdateMeasure *][!UpdateMeter *][!Redraw]
Tooltiptext=#Vol##CRLF##VOLC#

@include3=#@#Measures\Vertical.inc
