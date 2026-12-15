[Variables]
@include=#@#Style.inc
@include2=#@#Languages\#language#.inc
PTQM=MCPU

[MCPU]
Measure=CPU
UpdateDivider=4
IfAboveValue=59
IfAboveAction=[!ShowMeter Tig4][!HideMeter Tig1][!SetOption Text2 FontColor #DA1#][!ShowMeter Tig6][!HideMeter Tig2][!Redraw]
IfBelowValue=60
IfBelowAction=[!ShowMeter Tig1][!HideMeter Tig4][!SetOption Text2 FontColor ""][!ShowMeter Tig2][!HideMeter Tig6][!Redraw]
OnChangeAction=[!UpdateMeter *]

[Text2]
Meter=STRING
MeterStyle=Style5
MeasureName=MCPU
X=#CVX#
Y=#CVY#
Text=#CPU##CRLF#%1%
UpdateDivider=4

@include3=#@#Measures\Vertical2.inc