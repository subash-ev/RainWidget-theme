[Variables]
@include=#@#Style.inc
@include2=#@#Languages\#language#.inc

[Tig1]
Meter=Image
Imagename=#@#Images\Fonds\SW#num#.png
AntiAlias=1
MiddleMouseUpAction=[!WriteKeyValue Variables num ((#num#+1)%10)][#ww#][!Refresh]
UpdateDivider=-1

[SWS]
X=73r
Y=11
Percentual=1
NumofDecimals=2
Autoscale=1

[MDriveSizeDisk1]
Measure=FreeDiskSpace
Drive=#D1#:
Total=1
UpdateDivider=-1

[MNameDisk1]
Measure=FreeDiskSpace
Label=1
Drive=#D1#:
UpdateDivider=-1

[MDriveFreeDisk1]
Measure=FreeDiskSpace
Drive=#D1#:
UpdateDivider=6
OnChangeAction=[!UpdateMeter HDD1][!Redraw]

[DiskCalc1]

Measure=Calc

Formula=round(100*[MDriveFreeDisk1]/[MDriveSizeDisk1])

IfAboveValue=21
IfAboveAction=[!SetOption HDD1 FontColor ""][!Redraw]
IfBelowValue=20
IfBelowAction=[!SetOption HDD1 FontColor #DA1#][!Redraw]
DynamicVariables=1


UpdateDivider=6

[MDriveSizeDisk2]
Measure=FreeDiskSpace
Drive=#D2#:
Total=1
UpdateDivider=-1

[MNameDisk2]
Measure=FreeDiskSpace
Label=1
Drive=#D2#:
UpdateDivider=-1

[MDriveFreeDisk2]
Measure=FreeDiskSpace
Drive=#D2#:
UpdateDivider=6
OnChangeAction=[!UpdateMeter HDD2][!Redraw]

[DiskCalc2]

Measure=Calc

Formula=round(100*[MDriveFreeDisk2]/[MDriveSizeDisk2])

IfAboveValue=21
IfAboveAction=[!SetOption HDD2 FontColor ""][!Redraw]
IfBelowValue=20
IfBelowAction=[!SetOption HDD FontColor #DA1#][!Redraw]
DynamicVariables=1


UpdateDivider=6

[MDriveSizeDisk3]
Measure=FreeDiskSpace
Drive=#D3#:
Total=1
UpdateDivider=-1

[MNameDisk3]
Measure=FreeDiskSpace
Label=1
Drive=#D3#:
UpdateDivider=-1

[MDriveFreeDisk3]
Measure=FreeDiskSpace
Drive=#D3#:
UpdateDivider=6
OnChangeAction=[!UpdateMeter HDD3][!Redraw]

[DiskCalc3]

Measure=Calc

Formula=round(100*[MDriveFreeDisk3]/[MDriveSizeDisk3])

IfAboveValue=21
IfAboveAction=[!SetOption HDD3 FontColor ""][!Redraw]
IfBelowValue=20
IfBelowAction=[!SetOption HDD3 FontColor #DA1#][!Redraw]
DynamicVariables=1


UpdateDivider=6

[HDD1]
Meter=STRING
MeterStyle=Style|SWS
MeasureName=MNameDisk1
MeasureName2=MDriveFreeDisk1
X=48
Text=#D1#: %1#CRLF#%2%
ToolTipText=#D1#: #F##CRLF##OD#
LeftMouseDownAction=[#D1#:][#Ww#]

[HDD2]
Meter=STRING
MeterStyle=Style|SWS
MeasureName=MNameDisk2
MeasureName2=MDriveFreeDisk2
Text=#D2#: %1#CRLF#%2%
ToolTipText=#D2#: #F##CRLF##OD#
LeftMouseDownAction=[#D2#:][#Ww#]

[HDD3]
Meter=STRING
MeterStyle=Style|SWS
MeasureName=MNameDisk3
MeasureName2=MDriveFreeDisk3
Text=#D3#: %1#CRLF#%2%
ToolTipText=#D3#: #F##CRLF##OD#
LeftMouseDownAction=[#D3#:][#Ww#]

