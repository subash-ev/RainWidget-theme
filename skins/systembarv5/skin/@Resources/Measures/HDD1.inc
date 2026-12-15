[Variables]
@include=#@#Style.inc
@include2=#@#Languages\#language#.inc
@include3=#@#Measures\Vertical.inc
TLMAC=MDriveFreeDisk
TLMAC1=HDD1

[MDriveSizeDisk]
Measure=FreeDiskSpace
Drive=#D1#:
Total=1
UpdateDivider=-1

[MNameDisk1]
Measure=FreeDiskSpace
Label=1
Drive=#D1#:
UpdateDivider=120
OnChangeAction=[!UpdateMeter *][!Redraw]

[MDriveFreeDisk]
Measure=FreeDiskSpace
Drive=#D1#:
UpdateDivider=5
OnChangeAction=[!UpdateMeter *][!Redraw]

[DiskCalc]

Measure=Calc

Formula=round(100*[MDriveFreeDisk]/[MDriveSizeDisk])

IfAboveValue=21
IfAboveAction=[!ShowMeter Tig2][!HideMeter Tig7][!SetOption Text2 FontColor ""][!Redraw]
IfBelowValue=20
IfBelowAction=[!ShowMeter Tig7][!HideMeter Tig2][!SetOption Text2 FontColor #DA1#][!Redraw]
DynamicVariables=1



[Text1]
Meter=STRING
MeterStyle=Style
MeasureName=MNameDisk1
X=65
Y=265
Text=#D1#: %1

[Text2]
Meter=STRING
MeterStyle=Style
MeasureName=MDriveFreeDisk
X=r
Y=18r
Text=%1%
AutoScale=1
Percentual=1
NumOfDecimals=2
ToolTipText=#D1#: #F##CRLF##OD#
LeftMouseDownAction=[#D1#:][#Ww#]