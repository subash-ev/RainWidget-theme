[Variables]
@include=#@#Style.inc
@include2=#@#Languages\#language#.inc
IC4=#@#Images\IC\critique.png
IC3=#@#Images\IC\charge.png
IC2=#@#Images\IC\battery.png
IC1=#@#Images\IC\ac line.png

[MPercent]
Measure=Plugin
PlugIn=PowerPlugin.dll
PowerState=PERCENT
IfAboveValue=19
IfAboveAction=[!ShowMeter Tig1][!HideMeter Tig4][!SetOption Text2 FontColor ""][!SetOption Text2 text "#Bapf##CRLF#%1%"][!ShowMeter Tig2][!HideMeter Tig6][!Redraw]
IfBelowValue=20
IfBelowAction=[!ShowMeter Tig4][!HideMeter Tig1][!SetOption Text2 FontColor #DA1#][!SetOption Text2 text "#Bapr##CRLF#%1%"][!ShowMeter Tig6][!HideMeter Tig2][!Redraw]
OnChangeAction=[!UpdateMeasure *][!UpdateMeter *][!Redraw]
UpdateDivider=20

[MSource]
Measure=Plugin
PlugIn=PowerPlugin.dll
PowerState=ACLINE
Substitute="0":"#BA6#","1":"#BA7#"
IfCondition=(MSource=0)
IfTrueAction=[!ShowMeter IM2][!HideMeter IM1][!Redraw]
IfCondition2=(MSource=1)
IfTrueAction2=[!ShowMeter IM1][!HideMeter IM2][!Redraw]
UpdateDivider=20

[MPowerStatus]
Measure=Plugin
Plugin=PowerPlugin.dll
PowerState=STATUS
Substitute="0":"#BA1#","1":"#BA2#","2":"##BA3#","3":"#BA4#","4":"#BA5#"
IfCondition=(MPowerStatus=1)
IfTrueAction=[!ShowMeter IM3][!HideMeter IM4][!Redraw]
IfCondition2=(MPowerStatus=0)
IfTrueAction2=[!HideMeter IM3][!HideMeter IM4][!Redraw]
IfCondition3=(MPowerStatus=2)
IfTrueAction3=[!HideMeter IM3][!ShowMeter IM4][!Redraw]
UpdateDivider=20

[MLifetime]
Measure=Plugin
Plugin=PowerPlugin.dll
PowerState=Lifetime
Substitute="Unknown":"#BA8#"
UpdateDivider=20

[Text2]
Meter=STRING
MeterStyle=Style5
MeasureName=MPercent
X=376
Y=110
Text=#Bapf##CRLF#%1%

[MeterStat]
Meter=STRING
MeasureName=MPowerStatus
MeasureName2=MSource
MeasureName3=MLifetime
MeterStyle=Style1
X=376
Y=65
Text=%2/%1/%3+ 
 
[STIC]
X=245
Y=110
H=32
W=32
UpdateDivider=-1
Hidden=1

[IM1]
Meter=Image
MeterStyle=STIC
ImageName=#IC1#

[IM2]
Meter=Image
MeterStyle=STIC
ImageName=#IC2#

[IM3]
Meter=Image
MeterStyle=STIC
ImageName=#IC3#
X=213

[IM4]
Meter=Image
MeterStyle=STIC
ImageName=#IC4#
X=r

@include3=#@#Measures\Vertical1.inc