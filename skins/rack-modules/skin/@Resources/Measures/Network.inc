[mInternet]
Measure=Plugin
Plugin=SysInfo
SysInfoType=INTERNET_CONNECTIVITY
UpdateDivider=10
DynamicVariables=1
IfCondition=mInternet = -1
IfTrueAction=!HideMeterGroup Online
IfFalseAction=!ShowMeterGroup Online

[mLan]
Measure=Plugin
Plugin=SysInfo
SysInfoType=LAN_CONNECTIVITY
UpdateDivider=10
DynamicVariables=1
IfCondition=mInternet = -1
IfTrueAction=!HideMeter IconoLan
IfFalseAction=!ShowMeter IconoLan

[mRouter]
Measure=Plugin
Plugin=SysInfo
SysInfoType=ADAPTER_TYPE
SysInfoData=Best
DynamicVariables=1

[mSubida]
Measure=Plugin
Plugin=UsageMonitor
Category=Network Adapter
Counter=Bytes Sent/sec
Index=1

[mBajada]
Measure=Plugin
Plugin=UsageMonitor
Category=Network Adapter
Counter=Bytes Received/sec
Index=1

[mSubidaData]
Measure=Calc
Formula=mSubida

[mBajadaData]
Measure=Calc
Formula=mBajada
IfCondition=mBajadaData < 32000
IfTrueAction=[!SetVariable Vel "5"][!UpdateMeter "Velocidad"]
IfCondition2=(mBajadaData > 32001) && (mBajadaData < 512000)
IfTrueAction2=[!SetVariable Vel "10"][!UpdateMeter "Velocidad"]
IfCondition3=(mBajadaData > 512001) && (mBajadaData < 1024000)
IfTrueAction3=[!SetVariable Vel "15"][!UpdateMeter "Velocidad"]
IfCondition4=(mBajadaData > 1024001) && (mBajadaData < 2048000)
IfTrueAction4=[!SetVariable Vel "20"][!UpdateMeter "Velocidad"]
IfCondition6=mBajadaData > 2048001
IfTrueAction6=[!SetVariable Vel "30"][!UpdateMeter "Velocidad"]

[mRetardo]
Measure=Plugin
Plugin=PingPlugin
DestAddress=www.google.com
UpdateRate=300
Substitute="30000":" ? "

[mWifi]
Measure=Plugin
Plugin=WifiStatus
WifiInfoType=QUALITY
WifiIntfID=0
UpdateDivider=10

[CalcWifi]
Measure=Calc
Formula=mWifi
IfAboveValue=0
IfAboveAction=[!ShowMeterGroup Wifi][!HideMeter IconoLan]
IfEqualValue=0
IfEqualAction=[!HideMeterGroup Wifi][!ShowMeter IconoLan]
UpdateDivider=10

[mSSID]
Measure=Plugin
Plugin=WifiStatus
WifiInfoType=SSID
WifiIntfID=0
UpdateDivider=10
Substitute="-1":"Wifi Off","0":"Cable LAN"

[mIPExt]
Measure=Plugin
Plugin=WebParser
Url=http://checkip.dyndns.org
RegExp="(?siU)Address: (.*)</body>"
StringIndex=1
FinishAction=!UpdateMeter IPExt

[mLEDBajada]
Measure=NetIn
IfAboveValue=0
IfAboveAction=!ShowMeter LedBajada
IfEqualValue=0
IfEqualAction=!HideMeter LedBajada

[mLEDSubida]
Measure=NetOut
IfAboveValue=0
IfAboveAction=!ShowMeter LedSubida
IfEqualValue=0
IfEqualAction=!HideMeter LedSubida
