
;============================================
;           Gold
;============================================

[GoldPrice]
Measure=WebParser
URL=[SpotGold]
StringIndex=1

[GoldPriceNumber]
Measure=WebParser
URL=[SpotGold]
StringIndex=1
Substitute=",":""

[GoldTick]
Measure=Calc
Formula=([GoldPriceNumber]-#GoldPricePrevious#)
IfCondition=([GoldTick] > 0)
IfTrueAction=[!SetOption Gold2 FontColor #UpColor#][!UpdateMeter Gold2][!Redraw][!SetVariable GoldPricePrevious [GoldPriceNumber]][!WriteKeyValue Variables GoldPricePrevious "[GoldPriceNumber]" "#@#Variables.inc"]
IfCondition2=([GoldTick] = 0)
IfTrueAction2=[!SetOption Gold2 FontColor #Color2#][!UpdateMeter Gold2][!Redraw][!SetVariable GoldPricePrevious [GoldPriceNumber]][!WriteKeyValue Variables GoldPricePrevious "[GoldPriceNumber]" "#@#Variables.inc"]
IfCondition3=([GoldTick] < 0)
IfTrueAction3=[!SetOption Gold2 FontColor #DownColor#][!UpdateMeter Gold2][!Redraw][!SetVariable GoldPricePrevious [GoldPriceNumber]][!WriteKeyValue Variables GoldPricePrevious "[GoldPriceNumber]" "#@#Variables.inc"]
IfConditionMode=1
DynamicVariables=1
UpdateDivider=-1
Group=Child | Tick
Disabled=1

[GoldChange]
Measure=WebParser
URL=[SpotGold]
StringIndex=2

[GoldTick2]
Measure=Calc
Formula=[GoldChange]
IfCondition=([GoldTick2] > 0)
IfTrueAction=[!SetOption Gold3 FontColor #UpColor#][!UpdateMeter Gold3][!Redraw]
IfCondition2=([GoldTick2] = 0)
IfTrueAction2=[!SetOption Gold3 FontColor #Color2#][!UpdateMeter Gold3][!Redraw]
IfCondition3=([GoldTick2] < 0)
IfTrueAction3=[!SetOption Gold3 FontColor #DownColor#][!UpdateMeter Gold3][!Redraw]
DynamicVariables=1

[Gold%Change]
Measure=WebParser
URL=[SpotGold]
StringIndex=3
Substitute="-":""

[GoldOpen]
Measure=WebParser
URL=[SpotGold]
StringIndex=4

[GoldHigh]
Measure=WebParser
URL=[SpotGold]
StringIndex=5

[GoldLow]
Measure=WebParser
URL=[SpotGold]
StringIndex=6

;============================================
;           Silver
;============================================

[SilverPrice]
Measure=WebParser
URL=[SpotSilver]
StringIndex=1

[SilverPriceNumber]
Measure=WebParser
URL=[SpotSilver]
StringIndex=1
Substitute=",":""

[SilverTick]
Measure=Calc
Formula=([SilverPriceNumber]-#SilverPricePrevious#)
IfCondition=([SilverTick] > 0)
IfTrueAction=[!SetOption Silver2 FontColor #UpColor#][!UpdateMeter Silver2][!Redraw][!SetVariable SilverPricePrevious [SilverPriceNumber]][!WriteKeyValue Variables SilverPricePrevious "[SilverPriceNumber]" "#@#Variables.inc"]
IfCondition2=([SilverTick] = 0)
IfTrueAction2=[!SetOption Silver2 FontColor #Color2#][!UpdateMeter Silver2][!Redraw][!SetVariable SilverPricePrevious [SilverPriceNumber]][!WriteKeyValue Variables SilverPricePrevious "[SilverPriceNumber]" "#@#Variables.inc"]
IfCondition3=([SilverTick] < 0)
IfTrueAction3=[!SetOption Silver2 FontColor #DownColor#][!UpdateMeter Silver2][!Redraw][!SetVariable SilverPricePrevious [SilverPriceNumber]][!WriteKeyValue Variables SilverPricePrevious "[SilverPriceNumber]" "#@#Variables.inc"]
IfConditionMode=1
DynamicVariables=1
UpdateDivider=-1
Group=Child | Tick
Disabled=1

[SilverChange]
Measure=WebParser
URL=[SpotSilver]
StringIndex=2

[SilverTick2]
Measure=Calc
Formula=[SilverChange]
DynamicVariables=1
IfCondition=([SilverTick2] > 0)
IfTrueAction=[!SetOption Silver3 FontColor #UpColor#][!UpdateMeter Silver3][!Redraw]
IfCondition2=([SilverTick2] = 0)
IfTrueAction2=[!SetOption Silver3 FontColor #Color2#][!UpdateMeter Silver3][!Redraw]
IfCondition3=([SilverTick2] < 0)
IfTrueAction3=[!SetOption Silver3 FontColor #DownColor#][!UpdateMeter Silver3][!Redraw]

[Silver%Change]
Measure=WebParser
URL=[SpotSilver]
StringIndex=3
Substitute="-":""

[SilverOpen]
Measure=WebParser
URL=[SpotSilver]
StringIndex=4

[SilverHigh]
Measure=WebParser
URL=[SpotSilver]
StringIndex=5

[SilverLow]
Measure=WebParser
URL=[SpotSilver]
StringIndex=6

;============================================
;           Platinum
;============================================

[PlatinumPrice]
Measure=WebParser
URL=[SpotPlatinum]
StringIndex=1

[PlatinumPriceNumber]
Measure=WebParser
URL=[SpotPlatinum]
StringIndex=1
Substitute=",":""

[PlatinumTick]
Measure=Calc
Formula=([PlatinumPriceNumber]-#PlatinumPricePrevious#)
IfCondition=([PlatinumTick] > 0)
IfTrueAction=[!SetOption Platinum2 FontColor #UpColor#][!UpdateMeter Platinum2][!Redraw][!SetVariable PlatinumPricePrevious [PlatinumPriceNumber]][!WriteKeyValue Variables PlatinumPricePrevious "[PlatinumPriceNumber]" "#@#Variables.inc"]
IfCondition2=([PlatinumTick] = 0)
IfTrueAction2=[!SetOption Platinum2 FontColor #Color2#][!UpdateMeter Platinum2][!Redraw][!SetVariable PlatinumPricePrevious [PlatinumPriceNumber]][!WriteKeyValue Variables PlatinumPricePrevious "[PlatinumPriceNumber]" "#@#Variables.inc"]
IfCondition3=([PlatinumTick] < 0)
IfTrueAction3=[!SetOption Platinum2 FontColor #DownColor#][!UpdateMeter Platinum2][!Redraw][!SetVariable PlatinumPricePrevious [PlatinumPriceNumber]][!WriteKeyValue Variables PlatinumPricePrevious "[PlatinumPriceNumber]" "#@#Variables.inc"]
IfConditionMode=1
DynamicVariables=1
UpdateDivider=-1
Group=Child | Tick
Disabled=1

[PlatinumChange]
Measure=WebParser
URL=[SpotPlatinum]
StringIndex=2

[PlatinumTick2]
Measure=Calc
Formula=[PlatinumChange]
DynamicVariables=1
IfCondition=([PlatinumTick2] > 0)
IfTrueAction=[!SetOption Platinum3 FontColor #UpColor#][!UpdateMeter Platinum3][!Redraw]
IfCondition2=([PlatinumTick2] = 0)
IfTrueAction2=[!SetOption Platinum3 FontColor #Color2#][!UpdateMeter Platinum3][!Redraw]
IfCondition3=([PlatinumTick2] < 0)
IfTrueAction3=[!SetOption Platinum3 FontColor #DownColor#][!UpdateMeter Platinum3][!Redraw]

[Platinum%Change]
Measure=WebParser
URL=[SpotPlatinum]
StringIndex=3
Substitute="-":""

[PlatinumOpen]
Measure=WebParser
URL=[SpotPlatinum]
StringIndex=4

[PlatinumHigh]
Measure=WebParser
URL=[SpotPlatinum]
StringIndex=5

[PlatinumLow]
Measure=WebParser
URL=[SpotPlatinum]
StringIndex=6

;============================================
;           Palladium
;============================================

[PalladiumPrice]
Measure=WebParser
URL=[SpotPalladium]
StringIndex=1

[PalladiumPriceNumber]
Measure=WebParser
URL=[SpotPalladium]
StringIndex=1
Substitute=",":""

[PalladiumTick]
Measure=Calc
Formula=([PalladiumPriceNumber]-#PalladiumPricePrevious#)
IfCondition=([PalladiumTick] > 0)
IfTrueAction=[!SetOption Palladium2 FontColor #UpColor#][!UpdateMeter Palladium2][!Redraw][!SetVariable PalladiumPricePrevious [PalladiumPriceNumber]][!WriteKeyValue Variables PalladiumPricePrevious "[PalladiumPriceNumber]" "#@#Variables.inc"]
IfCondition2=([PalladiumTick] = 0)
IfTrueAction2=[!SetOption Palladium2 FontColor #Color2#][!UpdateMeter Palladium2][!Redraw][!SetVariable PalladiumPricePrevious [PalladiumPriceNumber]][!WriteKeyValue Variables PalladiumPricePrevious "[PalladiumPriceNumber]" "#@#Variables.inc"]
IfCondition3=([PalladiumTick] < 0)
IfTrueAction3=[!SetOption Palladium2 FontColor #DownColor#][!UpdateMeter Palladium2][!Redraw][!SetVariable PalladiumPricePrevious [PalladiumPriceNumber]][!WriteKeyValue Variables PalladiumPricePrevious "[PalladiumPriceNumber]" "#@#Variables.inc"]
IfConditionMode=1
DynamicVariables=1
UpdateDivider=-1
Group=Child | Tick
Disabled=1

[PalladiumChange]
Measure=WebParser
URL=[SpotPalladium]
StringIndex=2

[PalladiumTick2]
Measure=Calc
Formula=[PalladiumChange]
DynamicVariables=1
IfCondition=([PalladiumTick2] > 0)
IfTrueAction=[!SetOption Palladium3 FontColor #UpColor#][!UpdateMeter Palladium3][!Redraw]
IfCondition2=([PalladiumTick2] = 0)
IfTrueAction2=[!SetOption Palladium3 FontColor #Color2#][!UpdateMeter Palladium3][!Redraw]
IfCondition3=([PalladiumTick2] < 0)
IfTrueAction3=[!SetOption Palladium3 FontColor #DownColor#][!UpdateMeter Palladium3][!Redraw]

[Palladium%Change]
Measure=WebParser
URL=[SpotPalladium]
StringIndex=3
Substitute="-":""

[PalladiumOpen]
Measure=WebParser
URL=[SpotPalladium]
StringIndex=4

[PalladiumHigh]
Measure=WebParser
URL=[SpotPalladium]
StringIndex=5

[PalladiumLow]
Measure=WebParser
URL=[SpotPalladium]
StringIndex=6

[MeasureSlider]
Measure=Plugin
Plugin=ActionTimer
ActionList1=Repeat min,10,5 | wait 16 | hide
min=[!SetVariable wbkgd "(Clamp(#wbkgd#-40,262,462))"][!SetVariable hbkgd "(Clamp(#hbkgd#-1,110,115))"][!SetVariable Degrees 50][!UpdateMeasure MeasureSlider][!Redraw]
hide=[!SetVariable OnOff 2][!HideMeterGroup Optional][!ShowMeter MarketStatus][!SetOption Slide Text [\xe04a]][!SetOption Slide X #x3#]
ActionList2=Repeat max,10,5 | wait 16 | show
max=[!SetVariable wbkgd "(Clamp(#wbkgd#+40,262,462))"][!SetVariable hbkgd "(Clamp(#hbkgd#+1,110,115))"][!SetVariable Degrees 68][!UpdateMeasure MeasureSlider][!Redraw]
show=[!SetVariable OnOff 1][!ShowMeterGroup Optional][!HideMeter MarketStatus][!SetOption Slide Text [\xe049]][!SetOption Slide X #x6#]
DynamicVariables=1

