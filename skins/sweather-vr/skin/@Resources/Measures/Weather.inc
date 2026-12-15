[Variables]
@include=#@#Style.inc
@include2=#@#Languages\#language#.inc
@Include3=#@#Measures\WXDataWeatherRegExp.inc

[Fond]
Meter=Shape
MeterStyle=SFT
X=(1*#scale#)
Y=(1*#scale#)
Shape=Rectangle 0,0,(980*#scale#),(290*#scale#),#FPB1# | Extend Plus2
Shape2=Rectangle (5*#scale#),(5*#scale#),(970*#scale#),(280*#scale#),#FPB1# | Extend Plus3
Shape3=Rectangle (6*#scale#),(108*#scale#),(968*#scale#),(2*#scale#) | Extend Plus
Shape4=Rectangle (6*#scale#),(113*#scale#),(968*#scale#),(2*#scale#) | Extend Plus4
Plus=Fill Color #DA1# | StrokeWidth 0
Plus4=Fill Color #FBC# | StrokeWidth 0
Plus2=Fill color #FBP#,#alpha# | StrokeWidth 2 | Stroke Color #DA1#
Plus3=Fill color 0,0,0,1 | StrokeWidth 2 | Stroke Color #FBC#
UpdateDivider=-1
LeftMouseUpAction=[!SetVariable SCALE "(#SCALE#+0.2)"][!WriteKeyValue Variables SCALE "(#SCALE#+0.2)"][!Refresh] 
MiddleMouseDownAction=[!SetVariable SCALE "(#SCALE#-0.2)"][!WriteKeyValue Variables SCALE "(#SCALE#-0.2)"][!Refresh]

[MTime]
Measure=TIME
Format=#TForm#

[STPI]
Y=(120*#scale#)
H=(50*#scale#)
W=(50*#scale#)
DynamicVariables=1
PreserveAspectRatio=1
AntiAlias=1
Group=Weather
UpdateDivider=-1

[STD]
H=(15*#scale#)
W=(160*#scale#)
Group=Weather
ClipString=1

[STD1]
Group=Weather

[WeatherParent]
Measure=Plugin
Plugin=WebParser
UpdateRate=650
URL=http://wxdata.weather.com/wxdata/weather/local/#WeatherCode#?cc=*&unit=#Unit#&dayf=6&locale=#Locale#
RegExp=(?siU)^(.*)$
FinishAction=[!UpdateMeasureGroup Weather][!UpdateMeterGroup Weather]
ForceReload=1
Group=Weather

;Today

[TodayGeneralParent]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[WeatherParent]
RegExp=#TodayGeneral#
UpdateDivider=-1

[DayWeek]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[TodayGeneralParent]
StringIndex=2
Substitute=#jpw#
UpdateDivider=-1

[MonthDay]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[TodayGeneralParent]
StringIndex=3
Substitute=#jpw1#
UpdateDivider=-1

[CurrentConditionsParent]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[WeatherParent]
RegExp=#CurrentConditions#
UpdateDivider=-1

[TodayConditionsParent]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[WeatherParent]
RegExp=#TodayDayConditions#
UpdateDivider=-1

[IconCurrent]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[TodayConditionsParent]
StringIndex=1
UpdateDivider=-1

[CurrentTemp]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[CurrentConditionsParent]
StringIndex=3
UpdateDivider=-1

[Condition]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[TodayConditionsParent]
StringIndex=2
UpdateDivider=-1

[LowTemp]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[TodayGeneralParent]
StringIndex=5
UpdateDivider=-1

[HighTemp]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[TodayGeneralParent]
StringIndex=4
UpdateDivider=-1

[Sunrise]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[TodayGeneralParent]
StringIndex=6
UpdateDivider=-1

[Sunset]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[TodayGeneralParent]
StringIndex=7
UpdateDivider=-1

[CurrentElementsParent]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[WeatherParent]
RegExp=#CurrentElements#
UpdateDivider=-1

[Humidity]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[CurrentElementsParent]
StringIndex=1
UpdateDivider=-1

[CurrentUnitsOfMeasure]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[WeatherParent]
RegExp=#TodayDayElements#
UpdateDivider=-1

[Precipitation]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[CurrentUnitsOfMeasure]
StringIndex=2
UpdateDivider=-1

[UVIndex]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[CurrentElementsParent]
StringIndex=3
UpdateDivider=-1

[UVText]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[CurrentElementsParent]
StringIndex=4
UpdateDivider=-1

[Moon]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[CurrentElementsParent]
StringIndex=7
UpdateDivider=-1

[WindMeasure]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[WeatherParent]
RegExp=#CurrentWind#
UpdateDivider=-1

[Wind]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[WindMeasure]
StringIndex=1
IfCondition=Wind=0
IfTrueAction=[!SetOption Windtext Text "#Wind#: %1"]
IfFalseAction=[!SetOption Windtext Text "#Wind#: %1 km/h"]
UpdateDivider=-1

;Today

[MeterCurrentIcon]
Meter=Image
MeasureName=IconCurrent
MeterStyle=STPI
ImagePath=#@#Images\Weather
X=(10*#SCALE#)
Y=(1*#SCALE#)
H=(100*#SCALE#)
W=(100*#SCALE#)

[Date]
Meter=STRING
MeasureName=DayWeek
MeasureName2=MonthDay
MeterStyle=Style2|STD1
Text=%1 %2
X=(140*#SCALE#)
Y=(18*#SCALE#)
FontSize=(#eft3#+1)

[TTime]
Meter=String
MeasureName=MTime
MeterStyle=Style7|STD1
UpdateDivider=1
FontSize=(#eft3#+1)

[TCurrent]
Meter=String
MeasureName=CurrentTemp
MeterStyle=Style7|STD1
FontSize=(#eft3#+1)
Text=#Current#: %1°#UNV#

[TempLL1]
Meter=String
MeasureName=LowTemp
MeasureName2=HighTemp
MeterStyle=Style7|STD
Text=Min: %1°/ Max: %2°#UNV#
Tooltiptext=Min/Max
X=(340*#SCALE#)
Y=(18*#SCALE#)

[Windtext]
Meter=String
MeasureName=Wind
MeterStyle=Style7|STD1

[Condit]
Meter=STRING
MeasureName=Condition
MeterStyle=Style7|STD
Text=%1
TooltipText=%1

[PrecipCurrent]
MeasureName=Precipitation
Meter=String
MeterStyle=Style7|STD1
Text=#Preci1#: %1%
X=(540*#SCALE#)
Y=(18*#SCALE#)

[HumidityCurrent]
Meter=String
MeasureName=Humidity
MeterStyle=Style7|STD1
Text=#Humidi#: %1%

[UV1]
Meter=String
MeasureName=UVIndex
MeasureName2=UVtext
MeterStyle=Style7|STD1
Text=UV index: %1 - %2

[Moont]
Meter=String
MeasureName=Moon
MeterStyle=Style7|STD1
Text=#Moon#: %1
X=(740*#SCALE#)
Y=(18*#SCALE#)

[TSunrise]
Meter=String
MeasureName=Sunrise
MeterStyle=Style7|STD1
Text=#Sunrise#: %1

[TSunset]
Meter=String
MeasureName=Sunset
MeterStyle=Style7|STD1
Text=#Sunset#: %1

;Day+1

[Day1General]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[WeatherParent]
RegExp=#Day1General#
UpdateDivider=-1

[DayWeek+1]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day1General]
StringIndex=1
Substitute=#jpw#
UpdateDivider=-1

[MonthDay+1]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day1General]
StringIndex=2
Substitute=#jpw1#
UpdateDivider=-1

[Day1Conditions]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[WeatherParent]
RegExp=#Day1DayConditions#
UpdateDivider=-1

[IconDay1]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day1Conditions]
StringIndex=1
UpdateDivider=-1

[ConditionD+1]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day1Conditions]
StringIndex=2
UpdateDivider=-1

[LowTemp+1]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day1General]
StringIndex=4
UpdateDivider=-1

[HighTemp+1]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day1General]
StringIndex=3
UpdateDivider=-1

[Day1ElementsParent]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[WeatherParent]
RegExp=#Day1DayElements#
UpdateDivider=-1

[Day1Humidity]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day1ElementsParent]
StringIndex=3
UpdateDivider=-1

[Day1Precipitation]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day1ElementsParent]
StringIndex=2
UpdateDivider=-1

;Meter Day+1

[IconDay+1]
Meter=Image
MeasureName=IconDay1
MeterStyle=STPI
ImagePath=#@#Images\Weather
X=(25*#SCALE#)

[DateDay+1]
Meter=STRING
MeasureName=DayWeek+1
MeasureName2=MonthDay+1
MeterStyle=Style3|STD
Text=%1 %2
X=(25*#SCALE#)

[ConditDay+1]
Meter=STRING
MeasureName=ConditionD+1
MeterStyle=Style4|STD
Text=%1
TooltipText=%1

[TempLLDay+1]
Meter=String
MeasureName=LowTemp+1
MeasureName2=HighTemp+1
MeterStyle=Style4|STD1
Text=Min: %1°/ Max: %2°#UNV#
Tooltiptext=Min/Max

[PrecipDay+1]
MeasureName=Day1Precipitation
Meter=String
MeterStyle=Style4|STD1
Text=#Preci1#: %1%

[HumidityDay+1]
Meter=String
MeasureName=Day1Humidity
MeterStyle=Style4|STD1
Text=#Humidi#: %1%

;Day+2

[Day2General]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[WeatherParent]
RegExp=#Day2General#
UpdateDivider=-1

[DayWeek+2]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day2General]
StringIndex=1
Substitute=#jpw#
UpdateDivider=-1

[MonthDay+2]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day2General]
StringIndex=2
Substitute=#jpw1#
UpdateDivider=-1

[Day2Conditions]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[WeatherParent]
RegExp=#Day2DayConditions#
UpdateDivider=-1

[IconDay2]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day2Conditions]
StringIndex=1
UpdateDivider=-1

[ConditionD+2]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day2Conditions]
StringIndex=2
UpdateDivider=-1

[LowTemp+2]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day2General]
StringIndex=4
UpdateDivider=-1

[HighTemp+2]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day2General]
StringIndex=3
UpdateDivider=-1

[Day2ElementsParent]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[WeatherParent]
RegExp=#Day2DayElements#
UpdateDivider=-1

[Day2Humidity]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day2ElementsParent]
StringIndex=3
UpdateDivider=-1

[Day2Precipitation]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day2ElementsParent]
StringIndex=2
UpdateDivider=-1

;Meter Day+2

[IconDay+2]
Meter=Image
MeasureName=IconDay2
MeterStyle=STPI
ImagePath=#@#Images\Weather
X=(225*#SCALE#)

[DateDay+2]
Meter=STRING
MeasureName=DayWeek+2
MeasureName2=MonthDay+2
MeterStyle=Style3|STD
Text=%1 %2
X=(225*#SCALE#)

[ConditDay+2]
Meter=STRING
MeasureName=ConditionD+2
MeterStyle=Style4|STD
Text=%1
TooltipText=%1

[TempLLDay+2]
Meter=String
MeasureName=LowTemp+2
MeasureName2=HighTemp+2
MeterStyle=Style4|STD1
Text=Min: %1°/ Max: %2°#UNV#
Tooltiptext=Min/Max

[PrecipDay+2]
MeasureName=Day2Precipitation
Meter=String
MeterStyle=Style4|STD1
Text=#Preci1#: %1%

[HumidityDay+2]
Meter=String
MeasureName=Day2Humidity
MeterStyle=Style4|STD1
Text=#Humidi#: %1%

;Day+3

[Day3General]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[WeatherParent]
RegExp=#Day3General#
UpdateDivider=-1

[DayWeek+3]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day3General]
StringIndex=1
Substitute=#jpw#
UpdateDivider=-1

[MonthDay+3]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day3General]
StringIndex=2
Substitute=#jpw1#
UpdateDivider=-1

[Day3Conditions]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[WeatherParent]
RegExp=#Day3DayConditions#
UpdateDivider=-1

[IconDay3]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day3Conditions]
StringIndex=1
UpdateDivider=-1

[ConditionD+3]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day3Conditions]
StringIndex=2
UpdateDivider=-1

[LowTemp+3]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day3General]
StringIndex=4
UpdateDivider=-1

[HighTemp+3]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day3General]
StringIndex=3
UpdateDivider=-1

[Day3ElementsParent]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[WeatherParent]
RegExp=#Day3DayElements#
UpdateDivider=-1

[Day3Humidity]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day3ElementsParent]
StringIndex=3
UpdateDivider=-1

[Day3Precipitation]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day3ElementsParent]
StringIndex=2
UpdateDivider=-1

;Meter Day+3

[IconDay+3]
Meter=Image
MeasureName=IconDay3
MeterStyle=STPI
ImagePath=#@#Images\Weather
X=(425*#SCALE#)

[DateDay+3]
Meter=STRING
MeasureName=DayWeek+3
MeasureName2=MonthDay+3
MeterStyle=Style3|STD
Text=%1 %2
X=(425*#SCALE#)

[ConditDay+3]
Meter=STRING
MeasureName=ConditionD+3
MeterStyle=Style4|STD
Text=%1
TooltipText=%1

[TempLLDay+3]
Meter=String
MeasureName=LowTemp+3
MeasureName2=HighTemp+3
MeterStyle=Style4|STD1
Text=Min: %1°/ Max: %2°#UNV#
Tooltiptext=Min/Max

[PrecipDay+3]
MeasureName=Day3Precipitation
Meter=String
MeterStyle=Style4|STD1
Text=#Preci1#: %1%

[HumidityDay+3]
Meter=String
MeasureName=Day3Humidity
MeterStyle=Style4|STD1
Text=#Humidi#: %1%

;Day+4

[Day4General]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[WeatherParent]
RegExp=#Day4General#
UpdateDivider=-1

[DayWeek+4]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day4General]
StringIndex=1
Substitute=#jpw#
UpdateDivider=-1

[MonthDay+4]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day4General]
StringIndex=2
Substitute=#jpw1#
UpdateDivider=-1

[Day4Conditions]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[WeatherParent]
RegExp=#Day4DayConditions#
UpdateDivider=-1

[IconDay4]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day4Conditions]
StringIndex=1
UpdateDivider=-1

[ConditionD+4]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day4Conditions]
StringIndex=2
UpdateDivider=-1

[LowTemp+4]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day4General]
StringIndex=4
UpdateDivider=-1

[HighTemp+4]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day4General]
StringIndex=3
UpdateDivider=-1

[Day4ElementsParent]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[WeatherParent]
RegExp=#Day4DayElements#
UpdateDivider=-1

[Day4Humidity]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day4ElementsParent]
StringIndex=3
UpdateDivider=-1

[Day4Precipitation]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day4ElementsParent]
StringIndex=2
UpdateDivider=-1

;Meter Day+4

[IconDay+4]
Meter=Image
MeasureName=IconDay4
MeterStyle=STPI
ImagePath=#@#Images\Weather
X=(625*#SCALE#)

[DateDay+4]
Meter=STRING
MeasureName=DayWeek+4
MeasureName2=MonthDay+4
MeterStyle=Style3|STD
Text=%1 %2
X=(625*#SCALE#)

[ConditDay+4]
Meter=STRING
MeasureName=ConditionD+4
MeterStyle=Style4|STD
Text=%1
TooltipText=%1

[TempLLDay+4]
Meter=String
MeasureName=LowTemp+4
MeasureName2=HighTemp+4
MeterStyle=Style4|STD1
Text=Min: %1°/ Max: %2°#UNV#
Tooltiptext=Min/Max

[PrecipDay+4]
MeasureName=Day4Precipitation
Meter=String
MeterStyle=Style4|STD1
Text=#Preci1#: %1%

[HumidityDay+4]
Meter=String
MeasureName=Day4Humidity
MeterStyle=Style4|STD1
Text=#Humidi#: %1%

;Day+5

[Day5General]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[WeatherParent]
RegExp=#Day5General#
UpdateDivider=-1

[DayWeek+5]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day5General]
StringIndex=1
Substitute=#jpw#
UpdateDivider=-1

[MonthDay+5]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day5General]
StringIndex=2
Substitute=#jpw1#
UpdateDivider=-1

[Day5Conditions]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[WeatherParent]
RegExp=#Day5DayConditions#
UpdateDivider=-1

[IconDay5]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day5Conditions]
StringIndex=1
UpdateDivider=-1

[ConditionD+5]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day5Conditions]
StringIndex=2
UpdateDivider=-1

[LowTemp+5]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day5General]
StringIndex=4
UpdateDivider=-1

[HighTemp+5]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day5General]
StringIndex=3
UpdateDivider=-1

[Day5ElementsParent]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[WeatherParent]
RegExp=#Day5DayElements#
UpdateDivider=-1

[Day5Humidity]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day5ElementsParent]
StringIndex=3
UpdateDivider=-1

[Day5Precipitation]
Measure=Plugin
Group=Weather
Plugin=WebParser
URL=[Day5ElementsParent]
StringIndex=2
UpdateDivider=-1

;Meter Day+5

[IconDay+5]
Meter=Image
MeasureName=IconDay5
MeterStyle=STPI
ImagePath=#@#Images\Weather
X=(825*#SCALE#)

[DateDay+5]
Meter=STRING
MeasureName=DayWeek+5
MeasureName2=MonthDay+5
MeterStyle=Style3|STD
Text=%1 %2
X=(825*#SCALE#)

[ConditDay+5]
Meter=STRING
MeasureName=ConditionD+5
MeterStyle=Style4|STD
Text=%1
TooltipText=%1

[TempLLDay+5]
Meter=String
MeasureName=LowTemp+5
MeasureName2=HighTemp+5
MeterStyle=Style4|STD1
Text=Min: %1°/ Max: %2°#UNV#
Tooltiptext=Min/Max

[PrecipDay+5]
MeasureName=Day5Precipitation
Meter=String
MeterStyle=Style4|STD1
Text=#Preci1#: %1%

[HumidityDay+5]
Meter=String
MeasureName=Day5Humidity
MeterStyle=Style4|STD1
Text=#Humidi#: %1%