[MeasureVolume]
Measure=Plugin
Plugin=Win7AudioPlugin



[MeasureVolumeCalc]
Measure=Calc
Formula=MeasureVolume


[MeterVolumePlaceholder]
Meter=Image
ImageName=#@#Images\BackgroundSh.png
X=0
Y=270
AntiAlias=1
Group=VolumeControl
UpdateDivider=-1
Hidden=1


[MeterVolumeBackground]
Meter=Image
ImageName=#@#Images\BackgroundBlank.png
X=46
Y=297
AntiAlias=1
Group=VolumeControl
MouseLeaveAction=[!ShowMeterGroup "Control"][!HideMeterGroup "VolumeControl"][!Update]
UpdateDivider=-1
Hidden=1

[MeterVolumeSpeakerDown]
Meter=Image
ImageName=#@#Images\VolumeS.png
X=75
Y=316
AntiAlias=1
Group=VolumeControl
UpdateDivider=-1
Hidden=1
LeftMouseUpAction=[!CommandMeasure "MeasureVolume" "ChangeVolume -5"][!Update]

[MeterVolumeHolder]
Meter=Image
ImageName=#@#Images\VolumeHolder.png
X=91
Y=316
AntiAlias=1
Group=VolumeControl
MouseLeaveAction=[!HideMeterGroup VolumeSlide][!Update]
LeftMouseDownAction=[!ShowMeterGroup VolumeSlide][!Update]
LeftMouseUpAction=[!HideMeterGroup VolumeSlide][!Update]
UpdateDivider=-1
Hidden=1

[MeterVolumeBar]
Meter=Bar
MeasureName=MeasureVolume
BarOrientation=Horizontal
BarImage=#@#Images\VolumeBar.png
X=91
Y=317
Group=VolumeControl
UpdateDivider=1
Hidden=1

[MeterVolumeSpeakerUp]
Meter=Image
ImageName=#@#Images\Volume.png
X=315
Y=316
AntiAlias=1
Group=VolumeControl
UpdateDivider=-1
Hidden=1
LeftMouseUpAction=[!CommandMeasure "MeasureVolume" "ChangeVolume 5"][!Update]

[MeterVolumeKnob]
Meter=Image
ImageName=#@#Images\VolumeKnob.png
X=(87+[MeasureVolumeCalc]*2)
Y=312
DynamicVariables=1
MouseLeaveAction=[!HideMeterGroup VolumeSlide][!Update]
LeftMouseDownAction=[!ShowMeterGroup VolumeSlide][!Update]
LeftMouseUpAction=[!HideMeterGroup VolumeSlide][!Update]
Group=VolumeControl
UpdateDivider=1
Hidden=1






[MeterVolumePos00]
Meter=Image
DynamicVariables=1
SolidColor=0,0,0,1
W=2
H=47
X=[MeterVolumeBar:X]
Y=298
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 0"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos01]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 1"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos02]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 2"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos03]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 3"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos04]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 4"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos05]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 5"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos06]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 6"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos07]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 7"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos08]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 8"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos09]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 9"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos10]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 10"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos11]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 11"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos12]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 12"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos13]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 13"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos14]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 14"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos15]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 15"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos16]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 16"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos17]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 17"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos18]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 18"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos19]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 19"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos20]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 20"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos21]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 21"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos22]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 22"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos23]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 23"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos24]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 24"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos25]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 25"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos26]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 26"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos27]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 27"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos28]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 28"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos29]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 29"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos30]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 30"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos31]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 31"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos32]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 32"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos33]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 33"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos34]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 34"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos35]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 35"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos36]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 36"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos37]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 37"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos38]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 38"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos39]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 39"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos40]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 40"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos41]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 41"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos42]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 42"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos43]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 43"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos44]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 44"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos45]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 45"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos46]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 46"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos47]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 47"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos48]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 48"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos49]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 49"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos50]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 50"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos51]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 51"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos52]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 52"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos53]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 53"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos54]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 54"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos55]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 55"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos56]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 56"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos57]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 57"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos58]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 58"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos59]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 59"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos60]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 60"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos61]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 61"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos62]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 62"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos63]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 63"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos64]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 64"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos65]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 65"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos66]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 66"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos67]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 67"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos68]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 68"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos69]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 69"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos70]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 70"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos71]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 71"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos72]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 72"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos73]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 73"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos74]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 74"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos75]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 75"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos76]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 76"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos77]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 77"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos78]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 78"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos79]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 79"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos80]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 80"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos81]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 81"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos82]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 82"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos83]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 83"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos84]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 84"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos85]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 85"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos86]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 86"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos87]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 87"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos88]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 88"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos89]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 89"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos90]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 90"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos91]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 91"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos92]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 92"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos93]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 93"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos94]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 94"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos95]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 95"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos96]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 96"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos97]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 97"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos98]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 98"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos99]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 99"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos100]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 100"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos101]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 100"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos102]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 100"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos103]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 100"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos104]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 100"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1

[MeterVolumePos105]
Meter=Image
SolidColor=0,0,0,1
W=2
H=47
X=R
Y=r
MouseOverAction=[!CommandMeasure "MeasureVolume" "SetVolume 100"][!Update]
Group=VolumeSlide
UpdateDivider=-1
Hidden=1
