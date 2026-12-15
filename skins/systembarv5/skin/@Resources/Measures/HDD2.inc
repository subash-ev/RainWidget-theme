[Variables]
@include=#@#Style.inc
@include2=#@#Languages\#language#.inc
@include3=#@#Measures\Vertical.inc
TLMAC=MDriveFreeDisk
TLMAC1=HDD2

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
OnChangeAction=[!UpdateMeter *][!Redraw]

[MDriveFreeDisk]
Measure=FreeDiskSpace
Drive=#D2#:
UpdateDivider=10
OnChangeAction=[!UpdateMeter *][!Redraw]

[DiskCalc]

Measure=Calc

Formula=round(100*[MDriveFreeDisk]/[MDriveSizeDisk])

IfAboveValue=21
IfAboveAction=[!ShowMeter Tig2][!HideMeter Tig7][!SetOption Text2 FontColor ""][!Redraw]
IfBelowValue=20
IfBelowAction=[!ShowMeter Tig7][!HideMeter Tig2][!SetOption Text2 FontColor #DA1#][!Redraw]
DynamicVariables=1


UpdateDivider=8

[Text1]
Meter=STRING
MeterStyle=Style
MeasureName=MNameDisk1
X=65
Y=265
Text=#D2#: %1

[Text2]
Meter=STRING
MeterStyle=Style
MeasureName=MDriveFreeDisk
X=r
Y=13r
Text=%1%
AutoScale=1
Percentual=1
NumOfDecimals=2
ToolTipText=#D2#: #F##CRLF##OD#
LeftMouseDownAction=[#D2#:][#Ww#]