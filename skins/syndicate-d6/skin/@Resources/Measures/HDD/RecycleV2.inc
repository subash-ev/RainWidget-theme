[Variables]
@include=#@#Style.inc
@include2=#@#Languages\#language#.inc
PTQM=MBin

[MBin]
Measure=Plugin
Plugin=RecycleManager.dll
RecycleType=COUNT
Drives=All
MinValue=0
MaxValue=250
UpdateDivider=4
IfAboveValue=249
IfAboveAction=[#SPCR#][!ShowMeter Tig4][!HideMeter Tig1][!SetOption Text1 FontColor #DA1#][!SetOption size FontColor #DA1#][!ShowMeter Tig6][!HideMeter Tig2][!ShowMeter Tig7][!HideMeter Tig][!Redraw]
IfBelowValue=250
IfBelowAction=[!ShowMeter Tig1][!HideMeter Tig4][!SetOption Text1 FontColor ""][!SetOption Size FontColor ""][!ShowMeter Tig2][!HideMeter Tig6][!ShowMeter Tig][!HideMeter Tig7][!Redraw]
OnChangeAction=[!UpdateMeasure *][!UpdateMeter *][!Redraw]

[MBin2]
Measure=Plugin
Plugin=RecycleManager.dll
RecycleType=SIZE
Drives=All
UpdateDivider=-1

[Text1]
Meter=STRING
MeterStyle=Style
MeasureName=MBin
X=#CVX#
Y=#CVY#
Text=%1 #it# 

[Size]
Meter=STRING
MeterStyle=Style
MeasureName=MBin2
X=r
Y=12r
Text=%1
AutoScale=1
NumOfDecimals=2
Text="%1"
Postfix="B"
Tooltiptext=#LCRB#. #LCERB#. 
LeftMouseUpAction=!PluginBang "MBin OpenBin"
RightMouseDownAction=[!PluginBang "MBin EmptyBin"][#Recy2#]

@include3=#@#Measures\Vertical1.inc