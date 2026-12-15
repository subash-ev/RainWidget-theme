[Variables]
@include=#@#Style.inc
@include2=#@#Languages\#language#.inc

[Fond1]
Meter=Shape
MeterStyle=SFT1

[MCPU]
Measure=CPU

[MCPUName]
; RainWidget: The processor's name, from /proc/cpuinfo.
Measure=WebParser
URL=file:///proc/cpuinfo
RegExp="(?siU)model name\s*:\s*(.*)\n"
StringIndex=1
UpdateRate=-1
UpdateDivider=-1

[MCPUIdentifier]
; RainWidget: The processor's name, from /proc/cpuinfo.
Measure=WebParser
URL=file:///proc/cpuinfo
RegExp="(?siU)model name\s*:\s*(.*)\n"
StringIndex=1
UpdateRate=-1
UpdateDivider=-1

[SpeedRegistry]
; RainWidget: The processor's clock, from /proc/cpuinfo.
Measure=WebParser
URL=file:///proc/cpuinfo
RegExp="(?siU)cpu MHz\s*:\s*(.*)\n"
StringIndex=1
UpdateRate=-1
UpdateDivider=-1

[MThreads]
Measure=Plugin
Plugin=Perfmon
PerfMonObject=Process
PerfMonCounter=Thread Count
PerfMonInstance="_Total"
PerfMonDifference=0
UpdateDivider=5
OnChangeAction=[!UpdateMeter Threads]

[MCPUMHz]
Measure=Plugin
Plugin=PowerPlugin
PowerState=MHZ
UpdateDivider=5
OnChangeAction=[!UpdateMeter CPUSpeed]

[Title]
Meter=STRING
MeterStyle=Style1
MeasureName=MCPUName
MeasureName2=MCPUIdentifier
Text=CPU 
TooltipText=%1#CRLF#%2

[CPUValue]
Meter=STRING
MeterStyle=Style2
MeasureName=MCPU
Text=%1%
UpdateDivider=1

[CPUSpeed]
Meter=STRING
MeterStyle=Style3
MeasureName=MCPUMHz
MeasureName2=SpeedRegistry
Text=° SDP: %1Mhz / %2Mhz
TooltipText=#T35P1# / Max #T35P1#

[Threads]
Meter=STRING
MeterStyle=Style4
MeasureName=MThreads
Text=° %1 Threads
 
[BaCPU]
Meter=Shape
MeterStyle=BA
Shape=Rectangle (10*#SCALE#),(30*#SCALE#),((175*#SCALE#)*([MCPU]/100)),(5*#SCALE#),5 | Extend Plus
UpdateDivider=1