[Variables]
@include=#@#Style.inc
@include2=#@#Languages\#language#.inc

[Fond1]
Meter=Shape
MeterStyle=SFT1
Shape2=Rectangle (0*#SCALE#),(0*#SCALE#),(1000*#SCALE#),(1*#SCALE#),6 | Extend Plus
Shape12=Rectangle (205*#SCALE#),(15*#SCALE#),(35*#SCALE#),(35*#SCALE#),(10*#SCALE#) | Extend Plus1
Shape13=Rectangle (285*#SCALE#),(15*#SCALE#),(35*#SCALE#),(35*#SCALE#),(10*#SCALE#) | Extend Plus1
Shape14=Rectangle (365*#SCALE#),(15*#SCALE#),(35*#SCALE#),(35*#SCALE#),(10*#SCALE#) | Extend Plus1
Shape15=Rectangle (445*#SCALE#),(15*#SCALE#),(35*#SCALE#),(35*#SCALE#),(10*#SCALE#) | Extend Plus1
Shape16=Rectangle (525*#SCALE#),(15*#SCALE#),(35*#SCALE#),(35*#SCALE#),(10*#SCALE#) | Extend Plus1
Shape17=Rectangle (605*#SCALE#),(15*#SCALE#),(35*#SCALE#),(35*#SCALE#),(10*#SCALE#) | Extend Plus1
Shape18=Rectangle (685*#SCALE#),(15*#SCALE#),(35*#SCALE#),(35*#SCALE#),(10*#SCALE#) | Extend Plus1
Shape19=Rectangle (765*#SCALE#),(15*#SCALE#),(35*#SCALE#),(35*#SCALE#),(10*#SCALE#) | Extend Plus1
Plus1=Fill RadialGradient Gradient | StrokeWidth 2 | Stroke LinearGradient Gradient1
Gradient=0,(15*#SCALE#),(40*#SCALE#),(30*#SCALE#) | #FBB# ; 0.0 | #FBP# ; 1.0
Gradient1=180 | #FBC# ; 0.0 | #FBP# ; 1.0

[MCPU]
Measure=CPU

[MGpu]
Measure=Plugin
Plugin=UsageMonitor
Alias=GPU
Index=1
Blacklist=dwm|csrss

[MMemTotal]
Measure=PhysicalMemory
Total=1
UpdateDivider=-1
Group=RA

[MUsedMem]
Measure=PhysicalMemory
UpdateDivider=-1
Group=RA

[MFreeMem]
Measure=PhysicalMemory
InvertMeasure=1
UpdateDivider=5
OnChangeAction=[!UpdateMeasureGroup RA][!UpdateMeterGroup RA]

[MSwapTotal]
Measure=SwapMemory
Total=1
UpdateDivider=-1
Group=RA1

[MUsedSwap]
Measure=SwapMemory
UpdateDivider=-1
Group=RA1

[MFreeSwap]
Measure=SwapMemory
InvertMeasure=1
UpdateDivider=5
OnChangeAction=[!UpdateMeasureGroup RA1][!UpdateMeterGroup RA1]

[D2]
AutoScale=1
NumOfDecimals=1

[CPUValue]
Meter=STRING
MeterStyle=Style2
MeasureName=MCPU
Text=CPU %1%
UpdateDivider=1
X=(85*#SCALE#)
Y=(15*#SCALE#)

[FM%]
Meter=STRING
MeasureName=MFreeMem
MeterStyle=Style2|D2
Percentual=1
Text=RAM %1%
ToolTipTitle=RAM: [MMemTotal:/1073741824, 2]GB
ToolTipText=#f#: [MFreeMem:/1073741824, 2]GB#CRLF##u#: [MUsedMem:/1073741824, 2]GB
X=(115*#SCALE#)
Y=(40*#SCALE#)
Group=RA

[GPUValue]
Meter=STRING
MeterStyle=Style2
MeasureName=MGPU
Text=GPU [MGPU:1]%
UpdateDivider=1
X=(903*#SCALE#)
Y=(15*#SCALE#)

[FSw%]
Meter=STRING
MeasureName=MFreeSwap
MeterStyle=Style2|D2
Percentual=1
Text=SWAP %1%
ToolTipTitle=SWAP: [MSwapTotal:/1073741824, 2]GB
ToolTipText=#f#: [MFreeSwap:/1073741824, 2]GB#CRLF##u#: [MUsedSwap:/1073741824, 2]GB
X=(885*#SCALE#)
Y=(40*#SCALE#)
Group=RA1


[ShutSty]
X=(80*#SCALE#)r
Y=(25*#SCALE#)
H=(18*#SCALE#)
W=(18*#SCALE#)
ToolTipType=1
UpdateDivider=-1
AntiAlias=1

[Win1]
Meter=Image
MeterStyle=ShutSty
X=(215*#SCALE#)
ImageName=#@#Images\Icones\calc.ico
LeftMouseDownAction=["calc.exe"]
Tooltiptext=Calculator

[Win2]
Meter=Image
MeterStyle=ShutSty
ImageName=#@#Images\Icones\Notepad.ico
LeftMouseDownAction=["Notepad.exe"]
Tooltiptext=Notepad

[Win3]
Meter=Image
MeterStyle=ShutSty
ImageName=#@#Images\Icones\Regedit.ico
LeftMouseDownAction=["regedit.exe"]
Tooltiptext=Regedit

[Win4]
Meter=Image
MeterStyle=ShutSty
ImageName=#@#Images\Icones\Control Panel.ico
LeftMouseDownAction=["control.exe"]
Tooltiptext=Control Panel

[Win5]
Meter=Image
MeterStyle=ShutSty
ImageName=#@#Images\Icones\Taskmgr.ico
LeftMouseDownAction=["taskmgr.exe"]
Tooltiptext=Task Manager

[Win6]
Meter=Image
MeterStyle=ShutSty
ImageName=#@#Images\Icones\File Explorer.ico
LeftMouseDownAction=["explorer.exe"]
Tooltiptext=Explorer

[Win7]
Meter=Image
MeterStyle=ShutSty
ImageName=#@#Images\Icones\Ribbons.ico
LeftMouseDownAction=["Ribbons.scr"]
Tooltiptext=Ribbon

[Win8]
Meter=Image
MeterStyle=ShutSty
ImageName=#@#Images\Icones\ComPr.ico
LeftMouseDownAction=["cmd.exe"]
Tooltiptext=CMD