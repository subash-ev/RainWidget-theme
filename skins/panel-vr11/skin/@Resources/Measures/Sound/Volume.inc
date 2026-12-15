[Variables]
@include=#@#Style.inc
@include2=#@#Languages\#language#.inc

[Fond1]
Meter=Shape
MeterStyle=SFT1

[STVT]
LeftMouseUpAction=[!CommandMeasure "MVolume" "ChangeVolume 1"][!UpdateMeasureGroup Volu][!UpdateMeterGroup Volu]
RightMouseUpAction=[!CommandMeasure "MVolume" "ChangeVolume -1"][!UpdateMeasureGroup Volu][!UpdateMeterGroup Volu]
TooltipText=#VOLC#
ToolTipType=1
Group=Volu

[MVolume]
Measure=Plugin
Plugin=Win7AudioPlugin
OnChangeAction=[!UpdateMeasureGroup Volu][!UpdateMeterGroup Volu]

[PercentageCalc]
Measure=Calc
Formula=MVolume
IfBelowValue=0
IfBelowAction=[!SetOption MetVolume Text "#Mu#"]
IfAboveValue=-1
IfAboveAction=[!SetOption MetVolume Text "%1%"]
UpdateDivider=-1
Group=Volu

[TVolum]
Meter=String
MeterStyle=Style1
Text=#vol#

[MetVolume]
Meter=String
MeasureName=PercentageCalc
MeterStyle=Style2|STVT
Group=Volu

[DeviceT]
Meter=string
MeterStyle=Style3
MeasureName=MVolume
Text=° %1
LeftMouseUpAction=[!CommandMeasure "MVolume" "ToggleNext"][!UpdateMeasureGroup Volu][!UpdateMeterGroup Volu]
Tooltiptext=#NXDV1##CRLF##NXDVE#
Group=Volu

[Mute]
Meter=String
MeterStyle=Style4
Text=° #Mu#
LeftMouseUpAction=[!CommandMeasure "MVolume" "ToggleMute"][!UpdateMeasureGroup Volu][!UpdateMeterGroup Volu]
ToolTipText=#Mu#

[BaVol]
Meter=Shape
MeterStyle=BA
Shape=Rectangle (10*#SCALE#),(30*#SCALE#),((175*#SCALE#)*([PercentageCalc]/100)),(5*#SCALE#),5 | Extend Plus
Group=Volu