[Variables]

[CRG]
H=273
W=100
MeasureName=#TLMAC#
BarImage=#@#Images\B#num#.png
BarOrientation=Vertical
AntiAlias=1
ToolTipText=#TLMAC1#
ToolTipType=1
MiddleMouseUpAction=[!WriteKeyValue Variables num ((#num#+1)%10)][#ww#][!Refresh]

[Tig1]
Meter=Image
ImageName=#@#Images\B#num#.png
ImageAlpha=80
UpdateDivider=-1

[Tig2]
Meter=Bar
MeterStyle=CRG

[Tig7]
Meter=Bar
MeasureName=#TLMAC#
MeterStyle=CRG
BarImage=#@#Images\Bdanger.png
Hide=1

[Text1]
Meter=STRING
MeterStyle=Style
X=65
Y=265
Text=#TLMAC1#
