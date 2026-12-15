[mCPU_Uso]
Measure=Plugin
Plugin=UsageMonitor
Alias=CPU
Index=0

[mCPU_App]
Measure=Plugin
Plugin=UsageMonitor
Alias=CPU
Index=1
Blacklist=_Total|Idle|dwm|wmpnetwk|csrss|svchost|lsass|System|system|Memory Compression|wininit|RemindersServer|spoolsv|IpOverUsbSvc

[mNucleo_1]
Measure=CPU
Processor=1

[mNucleo_2]
Measure=CPU
Processor=2

[mNucleo_3]
Measure=CPU
Processor=3

[mNucleo_4]
Measure=CPU
Processor=4

[mNucleo_5]
Measure=CPU
Processor=5

[mNucleo_6]
Measure=CPU
Processor=6

[mNucleo_7]
Measure=CPU
Processor=7

[mNucleo_8]
Measure=CPU
Processor=8

[mRAM_Uso]
Measure=PhysicalMemory
UpdateDivider=10

[mRAM_App]
Measure=Plugin
Plugin=UsageMonitor
Alias=RAM
Index=1
Blacklist=_Total|Idle|dwm|wmpnetwk|csrss|svchost|lsass|System|system|Memory Compression|wininit|RemindersServer|spoolsv|IpOverUsbSvc

[mRAM_App_Uso]
Measure=Calc
Formula=mRAM_App

[mGPU_Uso]
Measure=Plugin
Plugin=UsageMonitor
Alias=GPU
Index=0

[mGPU_App]
Measure=Plugin
Plugin=UsageMonitor
Alias=GPU
Index=1
Blacklist=dwm|csrss

[mVRAM_Uso]
Measure=Plugin
Plugin=UsageMonitor
Alias=VRAM
Index=0

[mVRAM_Uso_Calc]
Measure=Calc
Formula=mVRAM_Uso

[mVRAM_App]
Measure=Plugin
Plugin=UsageMonitor
Alias=VRAM
Index=1

[mVRAM_App_Uso]
Measure=Calc
Formula=mVRAM_App

[mUsuario]
Measure=Plugin
Plugin=SysInfo
SysInfoType=USER_NAME
UpdateDivider=-1

[mHora]
Measure=Time

[mActividad]
Measure=Plugin
Plugin=SysInfo
SysInfoType=USER_LOGONTIME
UpdateDivider=-1

[mActividadUsuario]
Measure=UpTime
SecondsValue=([mHora:] - [mActividad:])
Format="%4!i!/%3!02i!:%2!02i!"
UpdateDivider=60
DynamicVariables=1

[mEnergia]
Measure=Plugin
Plugin=PowerPlugin
PowerState=STATUS
Substitute="0":"< AC Line >","1":"Charging","2":"Critical","3":"Low","4":"High"
UpdateDivider=10

[mNivel_Bateria]
Measure=Plugin
PlugIn=PowerPlugin
PowerState=PERCENT
UpdateDivider=10
