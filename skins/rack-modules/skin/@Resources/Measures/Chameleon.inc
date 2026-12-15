[Variables]
Color1=[ColorDinamico1]
Color2=[ColorDinamico2]
Color3=[ColorDinamico3]
Color4=[ColorDinamico2]
ParteX=0
ParteY=0
ParteW=1920
ParteH=1080

[ChameleonDSK]
Measure=Plugin
Plugin=Chameleon
Type=Desktop
CropDesktop=0
CropX=#ParteX#
CropY=#ParteY#
CropW=#ParteW#
CropH=#ParteH#
DynamicVariables=1

[ColorDinamico1]
Measure=Plugin
Plugin=Chameleon
Parent=ChameleonDSK
Color=Foreground1
Format=Dec


[ColorDinamico2]
Measure=Plugin
Plugin=Chameleon
Parent=ChameleonDSK
Color=Foreground2
Format=Dec


[ColorDinamico3]
Measure=Plugin
Plugin=Chameleon
Parent=ChameleonDSK
Color=Background1
Format=Dec

[ColorDinamico4]
Measure=Plugin
Plugin=Chameleon
Parent=ChameleonDSK
Color=Background2
Format=Dec

[ColorDinamico5]
Measure=Plugin
Plugin=Chameleon
Parent=ChameleonDSK
Color=Average
Format=Dec
