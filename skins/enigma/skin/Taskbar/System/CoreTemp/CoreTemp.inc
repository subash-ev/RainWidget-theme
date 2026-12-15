;---------------------------------------------------------------------
; MEASURES

[MeasureCoreTemp]
; RainWidget: CPU temperature from hwmon, in place of Core Temp's.
Measure=Plugin
Plugin=MSIAfterburner
DataSource=CPU temperature

[MeasureCoreTempMax]
; RainWidget: Core Temp's TjMax: Linux gives none, 100 °C is assumed.
Measure=Calc
Formula=100

[MeasureLabel]
Measure=Calc
Formula=#Core#+1
UpdateDivider=-1

[MeasureBar]
Measure=Calc
Formula=MeasureCoreTemp / MeasureCoreTempMax


;---------------------------------------------------------------------
; METERS

[Background]
Meter=Image
MeterStyle=Style#Variant#Background

[Text]
Meter=STRING
MeterStyle=Style#Variant#Text
MeasureName=MeasureCoreTemp
Postfix="°"

[Label]
Meter=STRING
MeterStyle=Style#Variant#Label
MeasureName=MeasureLabel

[Bar]
Meter=BAR
MeterStyle=Style#Variant#Bar
MeasureName=MeasureBar