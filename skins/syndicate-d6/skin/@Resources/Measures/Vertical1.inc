[Variables]
CVX=175
CVY=58

[STPB]
X=76
Y=43
H=15
W=100
AntiAlias=1

[Tig]
Meter=Image
MeterStyle=STPB
Imagename=#@#Images\Bar2\B#I1PC#.png
ImageAlpha=80
UpdateDivider=-1

[Tig7]
Meter=Image
MeterStyle=STPB
Imagename=#@#Images\Bar2\Bdanger.png
ImageAlpha=80
UpdateDivider=-1
Hide=1

[MTI1]
Measure=Calc
Formula=(MTI1 % 360) + 1
MaxValue=360

[WS]
MeasureName=MTI1
StartAngle=6.2832
RotationAngle=6.2832
AntiAlias=1

[Tig1]
Meter=Rotator
MeterStyle=WS
Imagename=#@#Images\FondHi\FondHi#I1PC#.png
H=100
W=99
OffsetX=50
OffsetY=50
MiddleMouseUpAction=[!WriteKeyValue Variables I1PC ((#I1PC#+1)%10)][#ww#][!Refresh]

[TiHi]
Meter=Rotator
MeterStyle=WS
Imagename=#@#Images\BaHi\Bahi#I1PC#.png
X=10
Y=9
H=80
W=79
OffsetX=40
OffsetY=40
RotationAngle=-6.2832

[Tig2]
Meter=Bar
MeterStyle=STPB
MeasureName=#PTQM#
BarImage=#@#Images\Bar2\B#I1PC#.png
BarOrientation=Horizontal
UpdateDivider=4

[Tig6]
Meter=Bar
MeterStyle=STPB
MeasureName=#PTQM#
BarImage=#@#Images\Bar2\Bdanger.png
BarOrientation=Horizontal
UpdateDivider=4
Hide=1

[Tig4]
Meter=Rotator
MeterStyle=WS
Imagename=#@#Images\FondHi\FondDanger.png
X=25
Y=25
H=50
W=49
OffsetX=25
OffsetY=25
Hide=1