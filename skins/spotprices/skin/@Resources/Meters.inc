
[BKGD]
Meter=Shape
Shape=Rectangle 1,2,#wbkgd#,#hbkgd#,10 | StrokeWidth 1 | Stroke Color 100,100,100 | Fill LinearGradient Fading
Fading=#Degrees# | 25,25,25,180;0.0 | 127,90,0,180;0.2 | 10,10,10,180;0.4
DynamicVariables=1

[HeaderStyle]
FontFace=#ff1#
FontSize=9
FontColor=#Color1#
StringAlign=Center
StringStyle=Bold
AntiAlias=1
UpdateDivider=-1
Y=r

[ValuesStyle]
FontFace=#ff2#
FontSize=8
FontColor=#Color2#
StringAlign=Right
StringStyle=Italic
AntiAlias=1
Text=%1

[LastUpdate]
Meter=String
MeasureName=Date
Meterstyle=HeaderStyle
StringAlign=Left
FontFace=#ff2#
FontSize=7
StringStyle=BoldItalic
X=#x0#
Y=84
ToolTipText=Last Update

[Local]
Meter=String
MeasureName=LocalTime
Meterstyle=HeaderStyle
StringAlign=Left
FontFace=#ff2#
FontSize=7
StringStyle=BoldItalic
UpdateDivider=1
X=#x0#
Y=96
Text=Local Time  %1

[MarketStatus]
Meter=String
FontFace=#ff3#
FontSize=10
FontColor=#Color2#
AntiAlias=1
StringAlign=Right
SolidColor=0,0,0,1
Hidden=1
DynamicVariables=1
X=(#x2#+35)
Y=80
UpdateDivider=-1

[ClosingTime]
Meter=String
FontFace=#ff2#
FontSize=7
FontColor=#Color2#
AntiAlias=1
StringAlign=Left
StringStyle=Italic
DynamicVariables=1
X=(#x2#+20)
Y=84
UpdateDivider=-1
Group=Optional

[Slide]
Meter=String
FontFace=#ff3#
FontSize=11
FontColor=#Color1#
AntiAlias=1
StringAlign=Right
SolidColor=0,0,0,1
DynamicVariables=1
X=#x6#
Y=80
Text=[\xe049]
LeftMouseUpAction=[!CommandMeasure MeasureSlider "Execute #OnOff#"]
ToolTipText=Compact/Extended View

;============================================
;           Header
;============================================

[MetalHeader]
Meter=String
MeterStyle=HeaderStyle
StringAlign=Left
X=#x0#
Y=10
Text=Metal

[PriceHeader]
Meter=String
MeterStyle=HeaderStyle
X=(#x1#-10)
Text=Price oz/t

[ChangeHeader]
Meter=String
MeterStyle=HeaderStyle
X=(#x3#-35)
Text=Change $

[OpenHeader]
Meter=String
MeterStyle=HeaderStyle
X=(#x4#-25)
Text=Open
Group=Optional

[HighHeader]
Meter=String
MeterStyle=HeaderStyle
X=(#x5#-25)
Text=High
Group=Optional

[LowHeader]
Meter=String
MeterStyle=HeaderStyle
X=(#x6#-25)
Text=Low
Group=Optional

;============================================
;           Gold
;============================================

[Gold0]
Meter=String
MeterStyle=ValuesStyle
StringAlign=Left
FontColor=#MetallicGold#
X=#x0#
Y=19r
Text=Gold
UpdateDivider=-1

[Gold1]
Meter=String
MeasureName=GoldPrice
MeterStyle=ValuesStyle
FontColor=#MetallicGold#
X=#x1#
Y=r

[Gold2]
Meter=String
MeasureName=GoldTick
MeterStyle=ValuesStyle
FontSize=6
NumOfDecimals=2
DynamicVariables=1
X=#x2#
Y=3r

[Gold3]
Meter=String
MeasureName=GoldChange
MeasureName2=Gold%Change
MeterStyle=ValuesStyle
DynamicVariables=1
Text=%1 (%2)
X=#x3#
Y=-3r
InlineSetting=Size|6
InlinePattern=(\s.*$)

[Gold4]
Meter=String
MeasureName=GoldOpen
MeterStyle=ValuesStyle
X=#x4#
Y=r
Group=Optional

[Gold5]
Meter=String
MeasureName=GoldHigh
MeterStyle=ValuesStyle
X=#x5#
Y=r
Group=Optional

[Gold6]
Meter=String
MeasureName=GoldLow
MeterStyle=ValuesStyle
X=#x6#
Y=r
Group=Optional

;============================================
;           Silver
;============================================

[Silver0]
Meter=String
MeterStyle=ValuesStyle
StringAlign=Left
FontColor=#MetallicSilver#
X=#x0#
Y=12r
Text=Silver
UpdateDivider=-1

[Silver1]
Meter=String
MeasureName=SilverPrice
MeterStyle=ValuesStyle
FontColor=#MetallicSilver#
X=#x1#
Y=r

[Silver2]
Meter=String
MeasureName=SilverTick
MeterStyle=ValuesStyle
FontSize=6
NumOfDecimals=2
DynamicVariables=1
X=#x2#
Y=3r

[Silver3]
Meter=String
MeasureName=SilverChange
MeasureName2=Silver%Change
MeterStyle=ValuesStyle
DynamicVariables=1
Text=%1 (%2)
X=#x3#
Y=-3r
InlineSetting=Size|6
InlinePattern=(\s.*$)

[Silver4]
Meter=String
MeasureName=SilverOpen
MeterStyle=ValuesStyle
X=#x4#
Y=r
Group=Optional

[Silver5]
Meter=String
MeasureName=SilverHigh
MeterStyle=ValuesStyle
X=#x5#
Y=r
Group=Optional

[Silver6]
Meter=String
MeasureName=SilverLow
MeterStyle=ValuesStyle
X=#x6#
Y=r
Group=Optional

;============================================
;           Platinum
;============================================

[Platinum0]
Meter=String
MeterStyle=ValuesStyle
StringAlign=Left
FontColor=#MetallicPlatinum#
X=#x0#
Y=12r
Text=Platinum
UpdateDivider=-1

[Platinum1]
Meter=String
MeasureName=PlatinumPrice
MeterStyle=ValuesStyle
FontColor=#MetallicPlatinum#
X=#x1#
Y=r

[Platinum2]
Meter=String
MeasureName=PlatinumTick
MeterStyle=ValuesStyle
FontSize=6
NumOfDecimals=2
DynamicVariables=1
X=#x2#
Y=3r

[Platinum3]
Meter=String
MeasureName=PlatinumChange
MeasureName2=Platinum%Change
MeterStyle=ValuesStyle
DynamicVariables=1
Text=%1 (%2)
X=#x3#
Y=-3r
InlineSetting=Size|6
InlinePattern=(\s.*$)

[Platinum4]
Meter=String
MeasureName=PlatinumOpen
MeterStyle=ValuesStyle
X=#x4#
Y=r
Group=Optional

[Platinum5]
Meter=String
MeasureName=PlatinumHigh
MeterStyle=ValuesStyle
X=#x5#
Y=r
Group=Optional

[Platinum6]
Meter=String
MeasureName=PlatinumLow
MeterStyle=ValuesStyle
X=#x6#
Y=r
Group=Optional

;============================================
;           Palladium
;============================================

[Palladium0]
Meter=String
MeterStyle=ValuesStyle
StringAlign=Left
FontColor=#MetallicPalladium#
X=#x0#
Y=12r
Text=Palladium
UpdateDivider=-1

[Palladium1]
Meter=String
MeasureName=PalladiumPrice
MeterStyle=ValuesStyle
FontColor=#MetallicPalladium#
X=#x1#
Y=r

[Palladium2]
Meter=String
MeasureName=PalladiumTick
MeterStyle=ValuesStyle
FontSize=6
NumOfDecimals=2
DynamicVariables=1
X=#x2#
Y=3r

[Palladium3]
Meter=String
MeasureName=PalladiumChange
MeasureName2=Palladium%Change
MeterStyle=ValuesStyle
DynamicVariables=1
Text=%1 (%2)
X=#x3#
Y=-3r
InlineSetting=Size|6
InlinePattern=(\s.*$)

[Palladium4]
Meter=String
MeasureName=PalladiumOpen
MeterStyle=ValuesStyle
X=#x4#
Y=r
Group=Optional

[Palladium5]
Meter=String
MeasureName=PalladiumHigh
MeterStyle=ValuesStyle
X=#x5#
Y=r
Group=Optional

[Palladium6]
Meter=String
MeasureName=PalladiumLow
MeterStyle=ValuesStyle
X=#x6#
Y=r
Group=Optional

;============================================
;           Global Markets
;============================================

[Globex]
Meter=String
MeterStyle=ValuesStyle
FontSize=7
FontColor=0,0,0,1
X=(#x3#-20)
Y=99
Text=NY Globex
DynamicVariables=1
Group=Optional | Market

[Sydney]
Meter=String
MeterStyle=ValuesStyle
FontSize=7
FontColor=0,0,0,1
X=-6R
Y=r
Text=Sidney
DynamicVariables=1
Group=Optional | Market

[HongKong]
Meter=String
MeterStyle=ValuesStyle
FontColor=0,0,0,1
FontSize=7
X=30R
Y=r
Text=Hong Kong
DynamicVariables=1
Group=Optional | Market

[London]
Meter=String
MeterStyle=ValuesStyle
FontColor=0,0,0,1
FontSize=7
X=-4R
Y=r
Text=London
DynamicVariables=1
Group=Optional | Market

[Nimex]
Meter=String
MeterStyle=ValuesStyle
FontColor=0,0,0,1
FontSize=7
X=26R
Y=r
Text=NY Nimex
DynamicVariables=1
Group=Optional | Market | Timers


