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

[MMemTotal]
Measure=PhysicalMemory
Total=1
UpdateDivider=-1
Group=RA

[MUsedMem]
Measure=PhysicalMemory
UpdateDivider=-1
Group=RA
OnUpdateAction=[!SetVariable PPercent1 "(Round((([MUsedMem:]/[MUsedMem:MaxValue])*100),0))"]

[MFreeMem]
Measure=PhysicalMemory
InvertMeasure=1
UpdateDivider=5
OnChangeAction=[!UpdateMeasureGroup RA][!UpdateMeterGroup RA]
OnUpdateAction=[!SetVariable PPercent "(Round((([MFreeMem:]/[MFreeMem:MaxValue])*100),0))"]

[MFCalc]

Measure=Calc

Formula=round(100*[MFreeMem]/[MMemTotal])

DynamicVariables=1


UpdateDivider=-1
Group=RA

[Title]
Meter=STRING
MeterStyle=Style1
Text=RAM

[Total]
Meter=STRING
MeasureName=MMemTotal
MeterStyle=Style2|D2
Text=%1B
ToolTipText=Total

[UMem]
Meter=STRING
MeasureName=MUsedMem
MeterStyle=Style3|D2
Text=° #U#: %1B / #PPercent1#%

[FMem]
Meter=STRING
MeasureName=MFreeMem
MeterStyle=Style4|D2
Text=° #F#: %1B / #PPercent#%

[BaRam]
Meter=Shape
MeterStyle=BA
Shape=Rectangle (10*#SCALE#),(30*#SCALE#),((175*#SCALE#)*([MFCalc]/100)),(5*#SCALE#),5 | Extend Plus
