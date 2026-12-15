[Variables]
FadeTime=100

[ChameleonDesktop]
Measure=Plugin
Plugin=Chameleon
Type=Desktop

[DesktopAvg]
Measure=Plugin
Plugin=Chameleon
Parent=ChameleonDesktop
Color=Average

[ChamFG1]
Measure=Plugin
Plugin=Chameleon
Parent=ChameleonDesktop
Color=Foreground1

[ChamFG2]
Measure=Plugin
Plugin=Chameleon
Parent=ChameleonDesktop
Color=Foreground2

[ChamBG1]
Measure=Plugin
Plugin=Chameleon
Parent=ChameleonDesktop
Color=Background1

[ChamBG2]
Measure=Plugin
Plugin=Chameleon
Parent=ChameleonDesktop
Color=Background2

[DesktopBG1]
Measure=Script
ScriptFile=#@#Chameleon\Fade.lua
Source=ChamBG1
Timestep=25

[DesktopBG2]
Measure=Script
ScriptFile=#@#Chameleon\Fade.lua
Source=ChamBG2
Timestep=25

[DesktopFG1]
Measure=Script
ScriptFile=#@#Chameleon\Fade.lua
Source=ChamFG1
Timestep=25

[DesktopFG2]
Measure=Script
ScriptFile=#@#Chameleon\Fade.lua
Source=ChamFG2
Timestep=25

[MainImageStyle]
DynamicVariables=1
Greyscale=1
ImageTint=[DesktopAvg]FF |[DesktopBG1]FF | [DesktopBG2]FF | [DesktopFG1]FF | [DesktopFG2]FF
