[Variables]
@include=#@#Style.inc
@include2=#@#Languages\#language#.inc

[STB]
BarOrientation=Vertical
AntiAlias=1
ToolTipType=1
UpdateDivider=-1

[Tig2]
Meter=Bar
MeterStyle=STB
MeasureName=#MPBS#
X=10
Y=5
H=119
W=35
BarImage=#@#Images\Bars\T1.png

[Tig1]
Meter=Image
MeterStyle=STB
H=149
W=57
Imagename=#@#Images\Bars\B#num#.png
MiddleMouseUpAction=[!WriteKeyValue Variables num ((#num#+1)%12)][#ww#][!Refresh]


