[Variables]

[STPB]
X=146
Y=83
H=25
W=224
AntiAlias=1

[MTI1]
Measure=Calc
Formula=(MTI1 % 360) + 1
MaxValue=360

[WS]
MeasureName=MTI1
StartAngle=6.2832
RotationAngle=6.2832
AntiAlias=1

[Tig2]
Meter=Bar
MeterStyle=STPB
MeasureName=MPercent
BarImage=#@#Images\Bar3\B1.png
BarOrientation=Horizontal
UpdateDivider=5

[Tig6]
Meter=Bar
MeterStyle=STPB
MeasureName=MPercent
BarImage=#@#Images\Bar3\B1danger.png
BarOrientation=Horizontal
UpdateDivider=5
Hide=1

[MANIMATION]
Meter=Image
X=10
Y=8
H=180
W=180
ImageName=#@#Images\BaH2\[Animation].png
ImageTint=15,160,255,255
DynamicVariables=1

[Rot2]
Meter=Rotator
MeterStyle=WS
ImageName=#@#Images\LoHi2\LoHi1.png
ValueReminder=50
X=71
Y=70
H=55
W=55
OffsetX=30
OffsetY=30
RotationAngle=-6.2832

[ANIMATION]
Measure=Calc
Formula=Counter % 44

[Tig1]
Meter=Image
Imagename=#@#Images\FondHi2\FondHi0.png
H=198
W=434
AntiAlias=1
UpdateDivider=-1

[Tig4]
Meter=Image
Imagename=#@#Images\FondHi2\FondDanger.png
H=198
W=434
Hide=1
AntiAlias=1
UpdateDivider=-1
