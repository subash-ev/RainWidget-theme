[Variables]
@include=#@#Style.inc
@include2=#@#Languages\#language#.inc
PTQM=MCPUT

[MCPUT]
; RainWidget: CPU temperature from hwmon, in place of Core Temp's.
Measure=Plugin
Plugin=MSIAfterburner
DataSource=CPU1 temperature
MinValue=0
MaxValue=100
UpdateDivider=16
IfAboveValue=59
IfAboveAction=[!ShowMeter Tig4][!HideMeter Tig1][!SetOption Text2 FontColor #DA1#][!ShowMeter Tig6][!HideMeter Tig2][!ShowMeter Tig7][!HideMeter Tig][!Redraw]
IfBelowValue=60
IfBelowAction=[!ShowMeter Tig1][!HideMeter Tig4][!SetOption Text2 FontColor ""][!ShowMeter Tig2][!HideMeter Tig6][!ShowMeter Tig][!HideMeter Tig7][!Redraw]
OnChangeAction=[!UpdateMeter *]

[Text2]
Meter=STRING
MeterStyle=Style
MeasureName=MCPUT
X=#CVX#
Y=#CVY#
Text=#TEMPE##CRLF#%1°C
Tooltiptext=CPU #TEMPE#

@include3=#@#Measures\Vertical1.inc