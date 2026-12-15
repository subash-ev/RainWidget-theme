[Variables]
@include=#@#Style.inc
@include2=#@#Languages\#language#.inc
PTQM=MDriveFreeDisk

[MDriveSizeDisk]
Measure=FreeDiskSpace
Drive=#D2#:
Total=1
UpdateDivider=-1

[MNameDisk1]
Measure=FreeDiskSpace
Label=1
Drive=#D2#:
UpdateDivider=1800
OnChangeAction=[!UpdateMeter Text2][!Redraw]

[MDriveFreeDisk]
Measure=FreeDiskSpace
Drive=#D2#:
UpdateDivider=16
OnChangeAction=[!UpdateMeter Text2][!Redraw]

[DiskCalc]

Measure=Calc

Formula=round(100*[MDriveFreeDisk]/[MDriveSizeDisk])

IfAboveValue=21
IfAboveAction=[!ShowMeter Tig1][!HideMeter Tig4][!SetOption Text2 FontColor ""][!ShowMeter Tig2][!HideMeter Tig6][!ShowMeter Tig][!HideMeter Tig7][!Redraw]
IfBelowValue=20
IfBelowAction=[!ShowMeter Tig4][!HideMeter Tig1][!SetOption Text2 FontColor #DA1#][!ShowMeter Tig6][!HideMeter Tig2][!ShowMeter Tig7][!HideMeter Tig][!Redraw]
DynamicVariables=1


UpdateDivider=8

[Text2]
Meter=STRING
MeterStyle=Style
MeasureName=MNameDisk1
MeasureName2=MDriveFreeDisk
X=#CVX#
Y=#CVY#
Text=#D2#: %1#CRLF#%2%
AutoScale=1
Percentual=1
NumOfDecimals=2
ToolTipText=#D2#: #F##CRLF##OD#
LeftMouseDownAction=[#D2#:][#Ww#]

@include3=#@#Measures\Vertical1.inc
