[Variables]
@include=#@#Style.inc
@include2=#@#Languages\#language#.inc
PTQM=MPercent

[MPercent]
Measure=Plugin
PlugIn=PowerPlugin.dll
PowerState=PERCENT
UpdateDivider=120
IfAboveValue=19
IfAboveAction=[!ShowMeter Tig1][!HideMeter Tig4][!SetOption Text2 FontColor ""][!SetOption Text2 text "#Bapf##CRLF#%1%"][!ShowMeter Tig2][!HideMeter Tig6][!Redraw]
IfBelowValue=20
IfBelowAction=[!ShowMeter Tig4][!HideMeter Tig1][!SetOption Text2 FontColor #DA1#][!SetOption Text2 text "#Bapr##CRLF#%1%"][!ShowMeter Tig6][!HideMeter Tig2][!Redraw]
OnChangeAction=[!UpdateMeter *]

[Text2]
Meter=STRING
MeterStyle=Style5
MeasureName=MPercent
X=#CVX#
Y=#CVY#
Text=#Bapf##CRLF#%1%

@include3=#@#Measures\Vertical2.inc