[Variables]
@include=#@#Style.inc
@include2=#@#Languages\#language#.inc
@include3=#@#Notes\Process.txt

[Fond1]
Meter=Shape
MeterStyle=SFT1

[MProcesses]
Measure=Plugin
Plugin=UsageMonitor
Category=System
Counter=Processes
Index=0
UpdateDivider=4
OnChangeAction=[!UpdateMeterGroup Process][!UpdateMeasure MProcal]

[MProcal]
Measure=Calc
Formula=(MProcesses*100) / (#PValue#)
DynamicVariables=1
UpdateDivider=-1
OnChangeAction=[!UpdateMeter BaPross]

[TopProcess]
Measure=Plugin
Plugin=UsageMonitor
Category=Process
Counter=% Processor Time
Index=1
Percent=1
Blacklist=_Total|Idle|dwm|wmpnetwk|csrss|svchost|lsass|System|system|Memory Compression|wininit|RemindersServer|spoolsv|IpOverUsbSvc

[TopProcess2]
Measure=Plugin
Plugin=UsageMonitor
Category=Process
Counter=% Processor Time
Index=2
Percent=1
Blacklist=_Total|Idle|dwm|wmpnetwk|csrss|svchost|lsass|System|system|Memory Compression|wininit|RemindersServer|spoolsv|IpOverUsbSvc

[Title]
Meter=STRING
MeterStyle=Style1
Text=#PRO#
LeftMouseUpAction=["taskmgr.exe"]
ToolTipText=#Otm#

[Proc]
Meter=STRING
MeterStyle=Style2
Text=[MProcesses:0]
Group=Process
LeftMouseUpAction=#@#Notes\Process.txt
Tooltiptext=#op16#

[P1]
Meter=String
MeterStyle=Style3
MeasureName=TopProcess
Text=° [TopProcess:1]% - %1
UpdateDivider=1

[P2]
Meter=String
MeterStyle=Style4
MeasureName=TopProcess2
Text=° [TopProcess2:1]% - %1
UpdateDivider=1

[BaPross]
Meter=Shape
MeterStyle=BA
Shape=Rectangle (10*#SCALE#),(30*#SCALE#),((175*#SCALE#)*([MProcal]/100)),(5*#SCALE#),5 | Extend Plus
Group=Process