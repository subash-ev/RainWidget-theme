[Variables]
CVX=376
CVY=110

[STPB]
X=148
Y=85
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

[Rot2]
Meter=Rotator
MeterStyle=WS
ImageName=#@#Images\LoHi2\LoHi#I1PC#.png
ValueReminder=50
X=70
Y=68
H=62
W=61
OffsetX=31
OffsetY=30

[Tig1]
Meter=Image
Imagename=#@#Images\FondHi2\FondHi#I1PC#.png
H=198
W=386
AntiAlias=1
MiddleMouseUpAction=[!WriteKeyValue Variables I1PC ((#I1PC#+1)%15)][#ww#][!Refresh]
UpdateDivider=-1

[Tig2]
Meter=Bar
MeterStyle=STPB
MeasureName=#PTQM#
BarImage=#@#Images\Bar3\B#I1PC#.png
BarOrientation=Horizontal
UpdateDivider=4

[Tig6]
Meter=Bar
MeterStyle=STPB
MeasureName=#PTQM#
BarImage=#@#Images\Bar3\Bdanger.png
BarOrientation=Horizontal
UpdateDivider=4
Hide=1

[Tig4]
Meter=Image
Imagename=#@#Images\FondHi2\FondDanger.png
H=198
W=387
Hide=1
AntiAlias=1
UpdateDivider=-1

[ANIMATION]
Measure=Calc
Formula=Counter % 44

[MANIMATION]
Meter=Image
X=9
Y=10
H=180
W=180
ImageName=#@#Images\BaH2\[Animation].png
ImageTint=15,160,255,255
DynamicVariables=1