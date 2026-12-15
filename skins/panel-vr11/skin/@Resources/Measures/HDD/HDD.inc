[Variables]
@include=#@#Style.inc
@include2=#@#Languages\#language#.inc

[Fond1]
Meter=Shape
MeterStyle=SFT1

[MDriveFreeDisk]
Measure=FreeDiskSpace
Drive=#DD#:
IgnoreRemovable=0
UpdateDivider=5
OnChangeAction=[!UpdateMeasureGroup HDD][!UpdateMeterGroup HDD]
OnUpdateAction=[!SetVariable PPercent "(Round((([MDriveFreeDisk:]/[MDriveFreeDisk:MaxValue])*100),0))"]

[MDriveUsedDisk]
Measure=FreeDiskSpace
InvertMeasure=1
Drive=#DD#:
UpdateDivider=-1
IgnoreRemovable=0
Group=HDD
OnUpdateAction=[!SetVariable PPercent1 "(Round((([MDriveUsedDisk:]/[MDriveUsedDisk:MaxValue])*100),0))"]

[MDriveSizeDisk]
Measure=FreeDiskSpace
Drive=#DD#:
Total=1
IgnoreRemovable=0
UpdateDivider=-1
Group=HDD

[MNameDisk]
Measure=FreeDiskSpace
Label=1
Drive=#DD#:
IgnoreRemovable=0
UpdateDivider=-1
Group=HDD

[MFCalc]

Measure=Calc

Formula=round(100*[MDriveFreeDisk]/[MDriveSizeDisk])

DynamicVariables=1


UpdateDivider=-1
Group=HDD

[MDriveAccessDisk]
Measure=Plugin
Plugin=PerfMon
PerfMonObject=LogicalDisk
PerfMonCounter="Disk Bytes/sec"
PerfMonInstance=#DD#:

[Title]
Meter=STRING
MeterStyle=Style1
MeasureName=MNameDisk
Text=#DD#: %1
LeftMouseDownAction=[#DD#:]
ToolTipTitle=#DD# : [MNameDisk]: [MDriveSizeDisk:/1073741824, 2]GB
ToolTipText=#OD#

[D2]
AutoScale=1
NumOfDecimals=2
Group=HDD

[FD%]
Meter=STRING
MeasureName=MDriveAccessDisk
MeterStyle=Style2|D2
Text=%1B 
Tooltiptext=#U1#
UpdateDivider=1

[UDisk1]
Meter=STRING
MeterStyle=Style3|D2
MeasureName=MDriveUsedDisk
Text=° #U#: %1B / #PPercent1#%

[FDisk]
Meter=STRING
MeasureName=MDriveFreeDisk
MeterStyle=Style4|D2
Text=° #F#: %1B / #PPercent#%

[BaHDD]
Meter=Shape
MeterStyle=BA
Shape=Rectangle (10*#SCALE#),(30*#SCALE#),((175*#SCALE#)*([MFCalc]/100)),(5*#SCALE#),5 | Extend Plus