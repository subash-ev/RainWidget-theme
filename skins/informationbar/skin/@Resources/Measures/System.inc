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
Y=17
Percentual=1
NumofDecimals=2
Autoscale=1

[MCPU]
Measure=CPU
IfAboveValue=59
IfAboveAction=[!SetOption CPU FontColor #DA1#][!Redraw]
IfBelowValue=60
IfBelowAction=[!SetOption CPU FontColor ""][!Redraw]
OnChangeAction=[!UpdateMeter CPU][!Redraw]

[CPU]
Meter=STRING
MeterStyle=Style|SWS
MeasureName=MCPU
X=38
Text=CPU: %1%
UpdateDivider=1
ToolTiptext=#CPU#

[MMemTotal]
Measure=PhysicalMemory
Total=1
UpdateDivider=-1

[MUsedMem]
Measure=PhysicalMemory
UpdateDivider=4
OnChangeAction=[!UpdateMeter Ram][!Redraw]

[RamCalc]

Measure=Calc

Formula=round(100*[MUsedMem]/[MMemTotal])

IfAboveValue=69
IfAboveAction=[!SetOption Ram FontColor #DA1#][!Redraw]
IfBelowValue=70
IfBelowAction=[!SetOption Ram FontColor ""][!Redraw]
DynamicVariables=1


UpdateDivider=4

[Ram]
Meter=STRING
MeterStyle=Style|SWS
MeasureName=MUsedMem
Text=RAM: %1%
ToolTiptext=Ram #U#

[MSwapTotal]
Measure=SwapMemory
Total=1
UpdateDivider=-1

[MUsedSwap]
Measure=SwapMemory
UpdateDivider=4
OnChangeAction=[!UpdateMeter SWap][!Redraw]

[SwapCalc]

Measure=Calc

Formula=round(100*[MUsedSwap]/[MSwapTotal])

IfAboveValue=69
IfAboveAction=[!SetOption Swap FontColor #DA1#][!Redraw]
IfBelowValue=70
IfBelowAction=[!SetOption Swap FontColor ""][!Redraw]
DynamicVariables=1


UpdateDivider=4

[Swap]
Meter=STRING
MeterStyle=Style|SWS
MeasureName=MUsedSwap
Text=SWAP: %1%
ToolTiptext=Swap #U#
