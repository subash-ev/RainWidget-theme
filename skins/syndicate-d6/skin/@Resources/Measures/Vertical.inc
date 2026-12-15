[Variables]
CVX=160
CVY=55

[STPB]
X=63
Y=30
H=25
W=100
AntiAlias=1

[Tig]
Meter=Image
MeterStyle=STPB
Imagename=#@#Images\Bar\B#I1PC#.png
ImageAlpha=80
UpdateDivider=-1

[Tig7]
Meter=Image
MeterStyle=STPB
Imagename=#@#Images\Bar\Bdanger.png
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

[Rot2]
Meter=ROTATOR
MeterStyle=WS
ImageName=#@#Images\Logo1\Log#I1PC#.png
ValueReminder=80
X=23
Y=24
W=36
H=34
OffsetX=18
OffsetY=17
RotationAngle=-6.2832

[Tig1]
Meter=Rotator
MeterStyle=WS
Imagename=#@#Images\Fond\Fond#I1PC#.png
H=80
W=80
OffsetX=40
OffsetY=40
AntiAlias=1
MiddleMouseUpAction=[!WriteKeyValue Variables I1PC ((#I1PC#+1)%15)][#ww#][!Refresh]

[Tig2]
Meter=Bar
MeterStyle=STPB
MeasureName=#PTQM#
BarImage=#@#Images\Bar\B#I1PC#.png
BarOrientation=Horizontal
UpdateDivider=4

[Tig6]
Meter=Bar
MeterStyle=STPB
MeasureName=#PTQM#
BarImage=#@#Images\Bar\Bdanger.png
BarOrientation=Horizontal
UpdateDivider=4
Hide=1

[Tig4]
Meter=Rotator
MeterStyle=WS
Imagename=#@#Images\Fond\FondDanger.png
H=80
W=80
OffsetX=40
OffsetY=40
Hide=1

[IMS]
SolidColor=0,0,0,150
H=2
W=20
UpdateDivider=-1

[IM1]
Meter=Image
MeterStyle=IMS
X=59
Y=28

[IM2]
Meter=Image
MeterStyle=IMS
X=56
Y=55
W=21