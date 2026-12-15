[Variables]
@include=#@#Style.inc
@include2=#@#Languages\#language#.inc

[Fond1]
Meter=Shape
MeterStyle=SFT1

[D2]
AutoScale=1
NumOfDecimals=2
Group=RA

[MSwapTotal]
Measure=SwapMemory
Total=1
UpdateDivider=-1
Group=RA

[MUsedSwap]
Measure=SwapMemory
UpdateDivider=-1
Group=RA
OnUpdateAction=[!SetVariable PPercent1 "(Round((([MUsedSwap:]/[MUsedSwap:MaxValue])*100),0))"]

[MFreeSwap]
Measure=SwapMemory
InvertMeasure=1
UpdateDivider=5
OnChangeAction=[!UpdateMeasureGroup RA][!UpdateMeterGroup RA]
OnUpdateAction=[!SetVariable PPercent "(Round((([MFreeSwap:]/[MFreeSwap:MaxValue])*100),0))"]

[MFCalc]

Measure=Calc

Formula=round(100*[MFreeSwap]/[MSwapTotal])

DynamicVariables=1


UpdateDivider=-1
Group=RA

[Title]
Meter=STRING
MeterStyle=Style1
Text=SWAP

[Total]
Meter=STRING
MeasureName=MSwapTotal
MeterStyle=Style2|D2
Text=%1B
ToolTipText=Total

[USw]
Meter=STRING
MeasureName=MUsedSwap
MeterStyle=Style3|D2
Text=° #U#: %1B / #PPercent1#%

[FSw]
Meter=STRING
MeasureName=MFreeSwap
MeterStyle=Style4|D2
Text=° #F#: %1B / #PPercent#%

[BaSwap]
Meter=Shape
MeterStyle=BA
Shape=Rectangle (10*#SCALE#),(30*#SCALE#),((175*#SCALE#)*([MFCalc]/100)),(5*#SCALE#),5 | Extend Plus