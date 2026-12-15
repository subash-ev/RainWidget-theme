[Variables]
@include=#@#Style.inc
@include2=#@#Languages\#language#.inc
@include4=#@#Measures\Month\Janvier2.txt
@include5=#@#Measures\Month\Fevrier2.txt
@include6=#@#Measures\Month\Mars2.txt
@include7=#@#Measures\Month\Avril2.txt
@include8=#@#Measures\Month\Mai2.txt
@include9=#@#Measures\Month\Juin2.txt
@include10=#@#Measures\Month\Juillet2.txt
@include11=#@#Measures\Month\Aout2.txt
@include12=#@#Measures\Month\Septembre2.txt
@include13=#@#Measures\Month\Octobre2.txt
@include14=#@#Measures\Month\Novembre2.txt
@include15=#@#Measures\Month\Decembre2.txt
Modificator=0
MISR=0
Orbe4=#@#Images\Sphe\4.png
Orbe2=#@#Images\Sphe\2.png
MNot=#@#Measures\Month\
DNot=#@#Measures\TCalendar\
S01=!ShowMeter
H01=!HideMeter
S05=!ShowMeterGroup
H05=!HideMeterGroup
S02=!SetOption
F01=FontColor
T01=!ToggleMeterGroup
M01=!MoveMeter
W01=!WriteKeyValue
L01=[#H05# eve][#D01# MMNote][#Pik#]

; MEASURES

[MeasureTime]
Measure=Time
UpdateDivider=-1

[MeasureDay]
Measure=Time
Format=%#d
OnChangeAction=!Refresh

[MDay]
Measure=Time
Format=%A
Substitute="Sunday":"#SUND#","Monday":"#MOND#","Tuesday":"#TUES#","Wednesday":"#WEDN#","Thursday":"#THUR#","Friday":"#FRID#","Saturday":"#SATU#"
UpdateDivider=-1 

[MeasureWeekday]
Measure=Time
Format=%#w
TimeStamp=([MeasureTime:])+(#Modificator#)
DynamicVariables=1
UpdateDivider=-1 

[WeekNumB]
Measure=Time
Format=%U
TimeStamp=([MeasureTime:])+(604800*1)+(#Modificator#)
DynamicVariables=1
UpdateDivider=-1

[MDayNumer]
Measure=Time
Format=%#j
TimeStamp=([MeasureTime:])+(#Modificator#)
DynamicVariables=1
UpdateDivider=-1 

[MeasureMonth]
Measure=Time
Format=%m
Substitute="01":"#January#","02":"#February#","03":"#March#","04":"#April#","05":"#May#","06":"#June#","07":"#July#","08":"#August#","09":"#September#","10":"#October#","11":"#November#","12":"#December#"
TimeStamp=([MeasureTime:])+(#Modificator#)
DynamicVariables=1
RegExpSubstitute=1
UpdateDivider=-1 

[MeasureYear]
Measure=Time
Format=%Y
TimeStamp=([MeasureTime:])+(#Modificator#)
DynamicVariables=1
UpdateDivider=-1 

[MonthStartDay]
Measure=Calc
Formula=MeasureDay>0?(((MeasureWeekday=0?7:MeasureWeekday)-MeasureDay%7+8)%7):0+(#Modificator#)
RegExpSubstitute=1
UpdateDivider=-1 

[DaysInMonth]
Measure=Calc
Formula=((MeasureMonth=1) || (MeasureMonth=3) || (MeasureMonth=5) || (MeasureMonth=7) || (MeasureMonth=8) || (MeasureMonth=10) || (MeasureMonth=12) ? 31 : ((MeasureMonth=4) || (MeasureMonth=6) || (MeasureMonth=9) || (MeasureMonth=11) ? 30 : (((MeasureYear%4=0) && (MeasureYear%100<>0)) || (MeasureYear%400=0) ? 29 : 28)))+(#Modificator#)
UpdateDivider=-1

[DaysInPrevMonth]
Measure=Calc
Formula=((MeasureMonth=2) || (MeasureMonth=4) || (MeasureMonth=6) || (MeasureMonth=8) || (MeasureMonth=9) || (MeasureMonth=11) || (MeasureMonth=1) ? 31 : ((MeasureMonth=5) || (MeasureMonth=7) || (MeasureMonth=10) || (MeasureMonth=12) ? 30 : (((MeasureYear%4=0) && (MeasureYear%100<>0)) || (MeasureYear%400=0) ? 29 : 28)))+(#Modificator#)
UpdateDivider=-1

[DaysInNextMonth]
Measure=Calc
Formula=((MeasureMonth=12) || (MeasureMonth=2) || (MeasureMonth=4) || (MeasureMonth=6) || (MeasureMonth=7) || (MeasureMonth=9) || (MeasureMonth=11) ? 31 : ((MeasureMonth=3) || (MeasureMonth=5) || (MeasureMonth=8) || (MeasureMonth=10) ? 30 : (((MeasureYear%4=0) && (MeasureYear%100<>0)) || (MeasureYear%400=0) ? 29 : 28)))+(#Modificator#)
UpdateDivider=-1 

[MeasureModificator]
Measure=Time
Format=%b%Y
TimeStamp=([MeasureTime:])+(#Modificator#)
DynamicVariables=1
RegExpSubstitute=1
Substitute="1972":"Y","1976":"Y","1980":"Y","1984":"Y","1988":"Y","1992":"Y","1996":"Y","2000":"Y","2004":"Y","2008":"Y","2012":"Y","2016":"Y","2020":"Y","2024":"Y","2028":"Y","2032":"Y","2036":"Y","2040":"Y","2044":"Y","2048":"Y","2052":"Y","2056":"Y","2064":"Y","2068":"Y","2072":"Y","\d":"","Jan":"31","^Feb$":"28","FebY":"29","Mar":"31","Apr":"30","May":"31","Jun":"30","Jul":"31","Aug":"31","Sep":"30","Oct":"31","Nov":"30","Dec":"31","Y":""
UpdateDivider=-1

[MeasureModificatorMinus]
Measure=Time
Format=%b%Y
TimeStamp=([MeasureTime:])+(#Modificator#)
DynamicVariables=1
RegExpSubstitute=1
Substitute="1972":"Y","1976":"Y","1980":"Y","1984":"Y","1988":"Y","1992":"Y","1996":"Y","2000":"Y","2004":"Y","2008":"Y","2012":"Y","2016":"Y","2020":"Y","2024":"Y","2028":"Y","2032":"Y","2036":"Y","2040":"Y","2044":"Y","2048":"Y","2052":"Y","2056":"Y","2064":"Y","2068":"Y","2072":"Y","\d":"","Jan":"31","Feb":"31","MarY":"29","^Mar$":"28","Apr":"31","May":"30","Jun":"31","Jul":"30","Aug":"31","Sep":"31","Oct":"30","Nov":"31","Dec":"30","Y":""
UpdateDivider=-1

[GDMY]
X=60
W=15
StringAlign=Left
Stringstyle=Bold
Angle=1.56
UpdateDivider=-1
DynamicVariables=1

[MeterDay]
Meter=String
MeterStyle=Style|GDMY
MeasureName=MDay
MeasureName2=MeasureDay
MeasureName3=MeasureMonth
Y=75
Text=%1 %2 %3

[MeterWeek]
Meter=String
MeterStyle=Style|GDMY
MeasureName=WeekNumB
Text=#Week# : %1 #Sur# 52
Y=290

[MeterDayYear]
Meter=String
MeterStyle=Style|GDMY
MeasureName=MDayNumer
Text=#JDLA# : %1
Y=505

;Measures Week 1

[MA1]
Measure=Calc
Formula=((MonthStartDay>0) && (#MISR#=0)?DaysInPrevMonth+1:1)-MonthStartDay+(#MISR#?7:0)+(#Modificator#)
UpdateDivider=-1

[MA1+]
Measure=Calc
Formula=(Ma1>1) && (#MISR#=0)?(-1):((Ma1=MeasureDay) ? -4 : -2)+(#Modificator#)
Substitute="-1":"#FBD#,120","-2":"#BC1#","-3":"0,0,0,1","-4":"#DA1#" 
RegExpSubstitute=1
UpdateDivider=-1

[MA2]
Measure=Calc
Formula=(MonthStartDay>1?DaysInPrevMonth+2:2)-MonthStartDay+(#Modificator#)
UpdateDivider=-1

[MA2+]
Measure=Calc
Formula=Ma2>2?(-1):((Ma2=MeasureDay) ? -4 : -2)+(#Modificator#)
Substitute="-1":"#FBD#,120","-2":"#FBB#","-3":"0,0,0,1","-4":"#DA1#"
RegExpSubstitute=1
UpdateDivider=-1

[MA3]
Measure=Calc
Formula=(MonthStartDay>2?DaysInPrevMonth+3:3)-MonthStartDay+(#Modificator#)
UpdateDivider=-1

[MA3+]
Measure=Calc
Formula=Ma3>3?(-1):((Ma3=MeasureDay) ? -4 : -2)+(#Modificator#)
Substitute="-1":"#FBD#,120","-2":"#FBB#","-3":"0,0,0,1","-4":"#DA1#"
RegExpSubstitute=1
UpdateDivider=-1

[MA4]
Measure=Calc
Formula=(MonthStartDay>3?DaysInPrevMonth+4:4)-MonthStartDay+(#Modificator#)
UpdateDivider=-1

[MA4+]
Measure=Calc
Formula=Ma4>4?(-1):((Ma4=MeasureDay) ? -4 : -2)+(#Modificator#)
Substitute="-1":"#FBD#,120","-2":"#FBB#","-3":"0,0,0,1","-4":"#DA1#"
RegExpSubstitute=1
UpdateDivider=-1

[MA5]
Measure=Calc
Formula=(MonthStartDay>4?DaysInPrevMonth+5:5)-MonthStartDay+(#Modificator#)
UpdateDivider=-1

[MA5+]
Measure=Calc
Formula=Ma5>5?(-1):((Ma5=MeasureDay) ? -4 : -2)+(#Modificator#)
Substitute="-1":"#FBD#,120","-2":"#FBB#","-3":"0,0,0,1","-4":"#DA1#"
RegExpSubstitute=1
UpdateDivider=-1

[MA6]
Measure=Calc
Formula=(MonthStartDay>5?DaysInPrevMonth+6:6)-MonthStartDay+(#Modificator#)
UpdateDivider=-1

[MA6+]
Measure=Calc
Formula=Ma6>6?(-1):((Ma6=MeasureDay) ? -4 : -2)+(#Modificator#)
Substitute="-1":"#FBD#,120","-2":"#FBB#","-3":"0,0,0,1","-4":"#DA1#"
RegExpSubstitute=1
UpdateDivider=-1

[MA7]
Measure=Calc
Formula=((MonthStartDay=0) && (#MISR#=1)?DaysInPrevMonth+7:7)-MonthStartDay+(#Modificator#)
UpdateDivider=-1

[MA7+]
Measure=Calc
Formula=Ma7>7?(-1):((Ma7=MeasureDay) ? -4 : -2)+(#Modificator#)
Substitute="-1":"#FBD#,120","-2":"#FBC#","-3":"0,0,0,1","-4":"#DA1#"
RegExpSubstitute=1
UpdateDivider=-1

;Measures Week 2

[MB1]
Measure=Calc
Formula=8-MonthStartDay+(#MISR#?7:0)+(#Modificator#)
UpdateDivider=-1

[MB1+]
Measure=Calc
Formula=((MB1=MeasureDay) ? -1 : -2)+(#Modificator#)
Substitute="-1":"#DA1#","-2":"#BC1#"
RegExpSubstitute=1
UpdateDivider=-1

[MB2]
Measure=Calc
Formula=9-MonthStartDay+(#Modificator#)
UpdateDivider=-1

[MB2+]
Measure=Calc
Formula=((MB2=MeasureDay) ? -1 : -2)+(#Modificator#)
Substitute="-1":"#DA1#","-2":"#FBB#"
RegExpSubstitute=1
UpdateDivider=-1

[MB3]
Measure=Calc
Formula=10-MonthStartDay+(#Modificator#)
UpdateDivider=-1

[MB3+]
Measure=Calc
Formula=((MB3=MeasureDay) ? -1 : -2)+(#Modificator#)
Substitute="-1":"#DA1#","-2":"#FBB#"
RegExpSubstitute=1
UpdateDivider=-1

[MB4]
Measure=Calc
Formula=11-MonthStartDay+(#Modificator#)
UpdateDivider=-1

[MB4+]
Measure=Calc
Formula=((MB4=MeasureDay) ? -1 : -2)+(#Modificator#)
Substitute="-1":"#DA1#","-2":"#FBB#"
RegExpSubstitute=1
UpdateDivider=-1

[MB5]
Measure=Calc
Formula=12-MonthStartDay+(#Modificator#)
UpdateDivider=-1

[MB5+]
Measure=Calc
Formula=((MB5=MeasureDay) ? -1 : -2)+(#Modificator#)
Substitute="-1":"#DA1#","-2":"#FBB#"
RegExpSubstitute=1
UpdateDivider=-1

[MB6]
Measure=Calc
Formula=13-MonthStartDay+(#Modificator#)
UpdateDivider=-1

[MB6+]
Measure=Calc
Formula=((MB6=MeasureDay) ? -1 : -2)+(#Modificator#)
Substitute="-1":"#DA1#","-2":"#FBB#"
RegExpSubstitute=1
UpdateDivider=-1

[MB7]
Measure=Calc
Formula=14-MonthStartDay+(#Modificator#)
UpdateDivider=-1

[MB7+]
Measure=Calc
Formula=((MB7=MeasureDay) ? -1 : -2)+(#Modificator#)
Substitute="-1":"#DA1#","-2":"#FBC#"
RegExpSubstitute=1
UpdateDivider=-1

;Measures Week 3

[MC1]
Measure=Calc
Formula=15-MonthStartDay+(#MISR#?7:0)+(#Modificator#)
UpdateDivider=-1

[MC1+]
Measure=Calc
Formula=((MC1=MeasureDay) ? -1 : -2)+(#Modificator#)
Substitute="-1":"#DA1#","-2":"#BC1#"
RegExpSubstitute=1
UpdateDivider=-1

[MC2]
Measure=Calc
Formula=16-MonthStartDay+(#Modificator#)
UpdateDivider=-1

[MC2+]
Measure=Calc
Formula=((MC2=MeasureDay) ? -1 : -2)+(#Modificator#)
Substitute="-1":"#DA1#","-2":"#FBB#"
RegExpSubstitute=1
UpdateDivider=-1

[MC3]
Measure=Calc
Formula=17-MonthStartDay+(#Modificator#)
UpdateDivider=-1

[MC3+]
Measure=Calc
Formula=((MC3=MeasureDay) ? -1 : -2)+(#Modificator#)
Substitute="-1":"#DA1#","-2":"#FBB#"
RegExpSubstitute=1
UpdateDivider=-1

[MC4]
Measure=Calc
Formula=18-MonthStartDay+(#Modificator#)
UpdateDivider=-1

[MC4+]
Measure=Calc
Formula=((MC4=MeasureDay) ? -1 : -2)+(#Modificator#)
Substitute="-1":"#DA1#","-2":"#FBB#"
RegExpSubstitute=1
UpdateDivider=-1

[MC5]
Measure=Calc
Formula=19-MonthStartDay+(#Modificator#)
UpdateDivider=-1

[MC5+]
Measure=Calc
Formula=((MC5=MeasureDay) ? -1 : -2)+(#Modificator#)
Substitute="-1":"#DA1#","-2":"#FBB#"
RegExpSubstitute=1
UpdateDivider=-1

[MC6]
Measure=Calc
Formula=20-MonthStartDay+(#Modificator#)
UpdateDivider=-1

[MC6+]
Measure=Calc
Formula=((MC6=MeasureDay) ? -1 : -2)+(#Modificator#)
Substitute="-1":"#DA1#","-2":"#FBB#"
RegExpSubstitute=1
UpdateDivider=-1

[MC7]
Measure=Calc
Formula=21-MonthStartDay+(#Modificator#)
UpdateDivider=-1

[MC7+]
Measure=Calc
Formula=((MC7=MeasureDay) ? -1 : -2)+(#Modificator#)
Substitute="-1":"#DA1#","-2":"#FBC#"
RegExpSubstitute=1
UpdateDivider=-1

;Measures Week 4

[MD1]
Measure=Calc
Formula=22-MonthStartDay+(#MISR#?7:0)+(#Modificator#)
UpdateDivider=-1

[MD1+]
Measure=Calc
Formula=((MD1=MeasureDay) ? -1 : -2)+(#Modificator#)
Substitute="-1":"#DA1#","-2":"#BC1#"
RegExpSubstitute=1
UpdateDivider=-1

[MD2]
Measure=Calc
Formula=23-MonthStartDay+(#Modificator#)
UpdateDivider=-1

[MD2+]
Measure=Calc
Formula=((MD2=MeasureDay) ? -1 : -2)+(#Modificator#)
Substitute="-1":"#DA1#","-2":"#FBB#"
RegExpSubstitute=1
UpdateDivider=-1

[MD3]
Measure=Calc
Formula=24-MonthStartDay+(#Modificator#)
UpdateDivider=-1

[MD3+]
Measure=Calc
Formula=((MD3=MeasureDay) ? -1 : -2)+(#Modificator#)
Substitute="-1":"#DA1#","-2":"#FBB#"
RegExpSubstitute=1
UpdateDivider=-1

[MD4]
Measure=Calc
Formula=25-MonthStartDay+(#Modificator#)
UpdateDivider=-1

[MD4+]
Measure=Calc
Formula=((MD4=MeasureDay) ? -1 : -2)+(#Modificator#)
Substitute="-1":"#DA1#","-2":"#FBB#"
RegExpSubstitute=1
UpdateDivider=-1

[MD5]
Measure=Calc
Formula=26-MonthStartDay+(#Modificator#)
UpdateDivider=-1

[MD5+]
Measure=Calc
Formula=((MD5=MeasureDay) ? -1 : -2)+(#Modificator#)
Substitute="-1":"#DA1#","-2":"#FBB#"
RegExpSubstitute=1
UpdateDivider=-1

[MD6]
Measure=Calc
Formula=27-MonthStartDay+(#Modificator#)
UpdateDivider=-1

[MD6+]
Measure=Calc
Formula=((MD6=MeasureDay) ? -1 : -2)+(#Modificator#)
Substitute="-1":"#DA1#","-2":"#FBB#"
RegExpSubstitute=1
UpdateDivider=-1

[MD7]
Measure=Calc
Formula=28-MonthStartDay+(#Modificator#)
UpdateDivider=-1

[MD7+]
Measure=Calc
Formula=((MD7=MeasureDay) ? -1 : -2)+(#Modificator#)
Substitute="-1":"#DA1#","-2":"#FBC#"
RegExpSubstitute=1
UpdateDivider=-1

;Measures Week 5

[ME1]
Measure=Calc
Formula=29-MonthStartDay+(#MISR#?7:0)-(29-MonthStartDay+(#MISR#?7:0)>DaysInMonth?DaysInMonth:0)+(#Modificator#)
UpdateDivider=-1

[ME1+]
Measure=Calc
Formula=Me1<15?(-1):((Me1=MeasureDay) ? -4 : -2)+(#Modificator#)
Substitute="-1":"#FBD#,120","-2":"#BC1#","-3":"0,0,0,1","-4":"#DA1#"
RegExpSubstitute=1
UpdateDivider=-1

[ME2]
Measure=Calc
Formula=30-MonthStartDay-(30-MonthStartDay>DaysInMonth?DaysInMonth:0)+(#Modificator#)
UpdateDivider=-1

[ME2+]
Measure=Calc
Formula=Me2<15?(-1):((Me2=MeasureDay) ? -4 : -2)+(#Modificator#)
Substitute="-1":"#FBD#,120","-2":"#FBB#","-3":"0,0,0,1","-4":"#DA1#"
RegExpSubstitute=1
UpdateDivider=-1

[ME3]
Measure=Calc
Formula=31-MonthStartDay-(31-MonthStartDay>DaysInMonth?DaysInMonth:0)+(#Modificator#)
UpdateDivider=-1

[ME3+]
Measure=Calc
Formula=Me3<15?(-1):((Me3=MeasureDay) ? -4 : -2)+(#Modificator#)
Substitute="-1":"#FBD#,120","-2":"#FBB#","-3":"0,0,0,1","-4":"#DA1#"
RegExpSubstitute=1
UpdateDivider=-1

[ME4]
Measure=Calc
Formula=32-MonthStartDay-(32-MonthStartDay>DaysInMonth?DaysInMonth:0)+(#Modificator#)
UpdateDivider=-1

[ME4+]
Measure=Calc
Formula=Me4<15?(-1):((Me4=MeasureDay) ? -4 : -2)+(#Modificator#)
Substitute="-1":"#FBD#,120","-2":"#FBB#","-3":"0,0,0,1","-4":"#DA1#"
RegExpSubstitute=1
UpdateDivider=-1

[ME5]
Measure=Calc
Formula=33-MonthStartDay-(33-MonthStartDay>DaysInMonth?DaysInMonth:0)+(#Modificator#)
UpdateDivider=-1

[ME5+]
Measure=Calc
Formula=Me5<15?(-1):((Me5=MeasureDay) ? -4 : -2)+(#Modificator#)
Substitute="-1":"#FBD#,120","-2":"#FBB#","-3":"0,0,0,1","-4":"#DA1#"
RegExpSubstitute=1
UpdateDivider=-1

[ME6]
Measure=Calc
Formula=34-MonthStartDay-(34-MonthStartDay>DaysInMonth?DaysInMonth:0)+(#Modificator#)
UpdateDivider=-1

[ME6+]
Measure=Calc
Formula=Me6<15?(-1):((Me6=MeasureDay) ? -4 : -2)+(#Modificator#)
Substitute="-1":"#FBD#,120","-2":"#FBB#","-3":"0,0,0,1","-4":"#DA1#"
RegExpSubstitute=1
UpdateDivider=-1

[ME7]
Measure=Calc
Formula=35-MonthStartDay-(35-MonthStartDay>DaysInMonth?DaysInMonth:0)+(#Modificator#)
UpdateDivider=-1

[ME7+]
Measure=Calc
Formula=Me7<15?(-1):((Me7=MeasureDay) ? -4 : -2)+(#Modificator#)
Substitute="-1":"#FBD#,120","-2":"#FBC#","-3":"0,0,0,1","-4":"#DA1#"
RegExpSubstitute=1
UpdateDivider=-1

;Measures Week 6

[MF1]
Measure=Calc
Formula=36-MonthStartDay+(#MISR#?7:0)-(36-MonthStartDay+(#MISR#?7:0)>DaysInMonth?DaysInMonth:0)+(#Modificator#)
UpdateDivider=-1

[MF1+]
Measure=Calc
Formula=MF1<15?(-1):((MF1=MeasureDay) ? -4 : -2)+(#Modificator#)
Substitute="-1":"#FBD#,120","-2":"#BC1#","-3":"0,0,0,1","-4":"#DA1#"
RegExpSubstitute=1
UpdateDivider=-1

[MF2]
Measure=Calc
Formula=37-MonthStartDay-(37-MonthStartDay>DaysInMonth?DaysInMonth:0)+(#Modificator#)
UpdateDivider=-1

[MF2+]
Measure=Calc
Formula=MF2<15?(-1):((MF2=MeasureDay) ? -4 : -2)+(#Modificator#)
Substitute="-1":"#FBD#,120","-2":"#FBB#","-3":"0,0,0,1","-4":"#DA1#"
RegExpSubstitute=1
UpdateDivider=-1

[MF3]
Measure=Calc
Formula=38-MonthStartDay-(38-MonthStartDay>DaysInMonth?DaysInMonth:0)+(#Modificator#)
UpdateDivider=-1

[MF3+]
Measure=Calc
Formula=MF3<15?(-1):((MF3=MeasureDay) ? -4 : -2)+(#Modificator#)
Substitute="-1":"#FBD#,120","-2":"#FBB#","-3":"0,0,0,1","-4":"#DA1#"
RegExpSubstitute=1
UpdateDivider=-1

[MF4]
Measure=Calc
Formula=39-MonthStartDay-(39-MonthStartDay>DaysInMonth?DaysInMonth:0)+(#Modificator#)
UpdateDivider=-1

[MF4+]
Measure=Calc
Formula=MF4<15?(-1):((MF4=MeasureDay) ? -4 : -2)+(#Modificator#)
Substitute="-1":"#FBD#,120","-2":"#FBB#","-3":"0,0,0,1","-4":"#DA1#"
RegExpSubstitute=1
UpdateDivider=-1

[MF5]
Measure=Calc
Formula=40-MonthStartDay-(40-MonthStartDay>DaysInMonth?DaysInMonth:0)+(#Modificator#)
UpdateDivider=-1

[MF5+]
Measure=Calc
Formula=MF5<15?(-1):((MF5=MeasureDay) ? -4 : -2)+(#Modificator#)
Substitute="-1":"#FBD#,120","-2":"#FBB#","-3":"0,0,0,1","-4":"#DA1#"
RegExpSubstitute=1
UpdateDivider=-1

[MF6]
Measure=Calc
Formula=41-MonthStartDay-(41-MonthStartDay>DaysInMonth?DaysInMonth:0)+(#Modificator#)
UpdateDivider=-1

[MF6+]
Measure=Calc
Formula=MF6<15?(-1):((MF6=MeasureDay) ? -4 : -2)+(#Modificator#)
Substitute="-1":"#FBD#,120","-2":"#FBB#","-3":"0,0,0,1","-4":"#DA1#"
RegExpSubstitute=1
UpdateDivider=-1

[MF7]
Measure=Calc
Formula=42-MonthStartDay-(42-MonthStartDay>DaysInMonth?DaysInMonth:0)+(#Modificator#)
UpdateDivider=-1

[MF7+]
Measure=Calc
Formula=MF7<15?(-1):((MF7=MeasureDay) ? -4 : -2)+(#Modificator#)
Substitute="-1":"#FBD#,120","-2":"#FBC#","-3":"0,0,0,1","-4":"#DA1#"
RegExpSubstitute=1
UpdateDivider=-1

;Image Indicator

[Sc4]
Meter=Image
StringAlign=Right
DynamicVariables=1
AntiAlias=1
ImageName=#@#Images\Calendar\Selc#nu1#.png
X=24
Y=(([MonthStartDay]+[MeasureDay]-1)%42*(21)+5)
W=13
H=13
UpdateDivider=-1

[GMW]
X=r
Y=21r
DynamicVariables=1
Stringstyle=Bold
UpdateDivider=-1

[Weekday1]
Meter=String
MeterStyle=Style|GMW
Text=#Su#
X=2
Y=5
FontColor=#FBP#

[Weekday2]
Meter=String
MeterStyle=Style|GMW
Text=#Mo#
FontColor=#FB5#

[Weekday3]
Meter=String
MeterStyle=Style|GMW
Text=#Tu#
FontColor=#FB5#

[Weekday4]
Meter=String
MeterStyle=Style|GMW
Text=#We#
FontColor=#FB5#

[Weekday5]
Meter=String
MeterStyle=Style|GMW
Text=#Th#
FontColor=#FB5#

[Weekday6]
Meter=String
MeterStyle=Style|GMW
Text=#Fr#
FontColor=#FB5#

[Weekday7]
Meter=String
MeterStyle=Style|GMW
Text=#Sa#
FontColor=#FBP#

[Weekday8]
Meter=String
MeterStyle=Style|GMW
Text=#Su#
FontColor=#FBP#

[Weekday9]
Meter=String
MeterStyle=Style|GMW
Text=#Mo#
FontColor=#FB5#

[Weekday10]
Meter=String
MeterStyle=Style|GMW
Text=#Tu#
FontColor=#FB5#

[Weekday11]
Meter=String
MeterStyle=Style|GMW
Text=#We#
FontColor=#FB5#

[Weekday12]
Meter=String
MeterStyle=Style|GMW
Text=#Th#
FontColor=#FB5#

[Weekday13]
Meter=String
MeterStyle=Style|GMW
Text=#Fr#
FontColor=#FB5#

[Weekday14]
Meter=String
MeterStyle=Style|GMW
Text=#Sa#
FontColor=#FBP#

[Weekday15]
Meter=String
MeterStyle=Style|GMW
Text=#Su#
FontColor=#FBP#

[Weekday16]
Meter=String
MeterStyle=Style|GMW
Text=#Mo#
FontColor=#FB5#

[Weekday17]
Meter=String
MeterStyle=Style|GMW
Text=#Tu#
FontColor=#FB5#

[Weekday18]
Meter=String
MeterStyle=Style|GMW
Text=#We#
FontColor=#FB5#

[Weekday19]
Meter=String
MeterStyle=Style|GMW
Text=#Th#
FontColor=#FB5#

[Weekday20]
Meter=String
MeterStyle=Style|GMW
Text=#Fr#
FontColor=#FB5#

[Weekday21]
Meter=String
MeterStyle=Style|GMW
Text=#Sa#
FontColor=#FBP#

[Weekday22]
Meter=String
MeterStyle=Style|GMW
Text=#Su#
FontColor=#FBP#

[Weekday23]
Meter=String
MeterStyle=Style|GMW
Text=#Mo#
FontColor=#FB5#

[Weekday24]
Meter=String
MeterStyle=Style|GMW
Text=#Tu#
FontColor=#FB5#

[Weekday25]
Meter=String
MeterStyle=Style|GMW
Text=#We#
FontColor=#FB5#

[Weekday26]
Meter=String
MeterStyle=Style|GMW
Text=#Th#
FontColor=#FB5#

[Weekday27]
Meter=String
MeterStyle=Style|GMW
Text=#Fr#
FontColor=#FB5#

[Weekday28]
Meter=String
MeterStyle=Style|GMW
Text=#Sa#
FontColor=#FBP#

[Weekday29]
Meter=String
MeterStyle=Style|GMW
Text=#Su#
FontColor=#FBP#

[Weekday30]
Meter=String
MeterStyle=Style|GMW
Text=#Mo#
FontColor=#FB5#

[Weekday31]
Meter=String
MeterStyle=Style|GMW
Text=#Tu#
FontColor=#FB5#

[Weekday32]
Meter=String
MeterStyle=Style|GMW
Text=#We#
FontColor=#FB5#

[Weekday33]
Meter=String
MeterStyle=Style|GMW
Text=#Th#
FontColor=#FB5#

[Weekday34]
Meter=String
MeterStyle=Style|GMW
Text=#Fr#
FontColor=#FB5#

[Weekday35]
Meter=String
MeterStyle=Style|GMW
Text=#Sa#
FontColor=#FBP#

[Weekday36]
Meter=String
MeterStyle=Style|GMW
Text=#Su#
FontColor=#FBP#

[Weekday37]
Meter=String
MeterStyle=Style|GMW
Text=#Mo#
FontColor=#FB5#

[Weekday38]
Meter=String
MeterStyle=Style|GMW
Text=#Tu#
FontColor=#FB5#

[Weekday39]
Meter=String
MeterStyle=Style|GMW
Text=#We#
FontColor=#FB5#

[Weekday40]
Meter=String
MeterStyle=Style|GMW
Text=#Th#
FontColor=#FB5#

[Weekday41]
Meter=String
MeterStyle=Style|GMW
Text=#Fr#
FontColor=#FB5#

[Weekday42]
Meter=String
MeterStyle=Style|GMW
Text=#Sa#
FontColor=#FBP#

;Meter Weeks

[GMD]
X=r
Y=21r
DynamicVariables=1
StringAlign=Center
Stringstyle=Bold
UpdateDivider=-1

;Week1

[1Week1]
Meter=String
MeterStyle=Style|GMD
MeasureName=MA1
FontColor=[MA1+]
X=30
Y=5

[1Week2]
Meter=String
MeterStyle=Style|GMD
MeasureName=MA2
FontColor=[MA2+]

[1Week3]
Meter=String
MeterStyle=Style|GMD
MeasureName=MA3
FontColor=[MA3+]

[1Week4]
Meter=String
MeterStyle=Style|GMD
MeasureName=MA4
FontColor=[MA4+]

[1Week5]
Meter=String
MeterStyle=Style|GMD
MeasureName=MA5
FontColor=[MA5+]

[1Week6]
Meter=String
MeterStyle=Style|GMD
MeasureName=MA6
FontColor=[MA6+]

[1Week7]
Meter=String
MeterStyle=Style|GMD
MeasureName=MA7
FontColor=[MA7+]

;Week2

[2Week1]
Meter=String
MeterStyle=Style|GMD
MeasureName=MB1
FontColor=[MB1+]

[2Week2]
Meter=String
MeterStyle=Style|GMD
MeasureName=MB2
FontColor=[MB2+]

[2Week3]
Meter=String
MeterStyle=Style|GMD
MeasureName=MB3
FontColor=[MB3+]

[2Week4]
Meter=String
MeterStyle=Style|GMD
MeasureName=MB4
FontColor=[MB4+]

[2Week5]
Meter=String
MeterStyle=Style|GMD
MeasureName=MB5
FontColor=[MB5+]

[2Week6]
Meter=String
MeterStyle=Style|GMD
MeasureName=MB6
FontColor=[MB6+]

[2Week7]
Meter=String
MeterStyle=Style|GMD
MeasureName=MB7
FontColor=[MB7+]

;Week3

[3Week1]
Meter=String
MeterStyle=Style|GMD
MeasureName=MC1
FontColor=[MC1+]

[3Week2]
Meter=String
MeterStyle=Style|GMD
MeasureName=MC2
FontColor=[MC2+]

[3Week3]
Meter=String
MeterStyle=Style|GMD
MeasureName=MC3
FontColor=[MC3+]

[3Week4]
Meter=String
MeterStyle=Style|GMD
MeasureName=MC4
FontColor=[MC4+]

[3Week5]
Meter=String
MeterStyle=Style|GMD
MeasureName=MC5
FontColor=[MC5+]

[3Week6]
Meter=String
MeterStyle=Style|GMD
MeasureName=MC6
FontColor=[MC6+]

[3Week7]
Meter=String
MeterStyle=Style|GMD
MeasureName=MC7
FontColor=[MC7+]

;Week4

[4Week1]
Meter=String
MeterStyle=Style|GMD
MeasureName=MD1
FontColor=[MD1+]

[4Week2]
Meter=String
MeterStyle=Style|GMD
MeasureName=MD2
FontColor=[MD2+]

[4Week3]
Meter=String
MeterStyle=Style|GMD
MeasureName=MD3
FontColor=[MD3+]

[4Week4]
Meter=String
MeterStyle=Style|GMD
MeasureName=MD4
FontColor=[MD4+]

[4Week5]
Meter=String
MeterStyle=Style|GMD
MeasureName=MD5
FontColor=[MD5+]

[4Week6]
Meter=String
MeterStyle=Style|GMD
MeasureName=MD6
FontColor=[MD6+]

[4Week7]
Meter=String
MeterStyle=Style|GMD
MeasureName=MD7
FontColor=[MD7+]

;Week5

[5Week1]
Meter=String
MeterStyle=Style|GMD
MeasureName=ME1
FontColor=[ME1+]

[5Week2]
Meter=String
MeterStyle=Style|GMD
MeasureName=ME2
FontColor=[ME2+]

[5Week3]
Meter=String
MeterStyle=Style|GMD
MeasureName=ME3
FontColor=[ME3+]

[5Week4]
Meter=String
MeterStyle=Style|GMD
MeasureName=ME4
FontColor=[ME4+]

[5Week5]
Meter=String
MeterStyle=Style|GMD
MeasureName=ME5
FontColor=[ME5+]

[5Week6]
Meter=String
MeterStyle=Style|GMD
MeasureName=ME6
FontColor=[ME6+]

[5Week7]
Meter=String
MeterStyle=Style|GMD
MeasureName=ME7
FontColor=[ME7+]

;Week6

[6Week1]
Meter=String
MeterStyle=Style|GMD
MeasureName=MF1
FontColor=[MF1+]

[6Week2]
Meter=String
MeterStyle=Style|GMD
MeasureName=MF2
FontColor=[MF2+]

[6Week3]
Meter=String
MeterStyle=Style|GMD
MeasureName=MF3
FontColor=[MF3+]

[6Week4]
Meter=String
MeterStyle=Style|GMD
MeasureName=MF4
FontColor=[MF4+]

[6Week5]
Meter=String
MeterStyle=Style|GMD
MeasureName=MF5
FontColor=[MF5+]

[6Week6]
Meter=String
MeterStyle=Style|GMD
MeasureName=MF6
FontColor=[MF6+]

[6Week7]
Meter=String
MeterStyle=Style|GMD
MeasureName=MF7
FontColor=[MF7+]

;Options

[GCont]
X=45
FontFace=Webdings
Stringstyle=Bold
DynamicVariables=1
ToolTipType=1
UpdateDivider=-1

[Next]
Meter=String
MeterStyle=Style|GCont
StringAlign=Left
Text=4
Y=48
TooltipText=#CF2C#
LeftMouseUpAction=[!SetVariable Modificator ((#Modificator#)+(([MeasureModificator])*86400))][!UpdateMeasure *][!UpdateMeter *][#Pik#][!Redraw]

RightMouseUpAction=[!WriteKeyValue Variables num ((#num#+1)%11)][#Pik#][!Refresh]

[Prev]
Meter=String
MeterStyle=Style|GCont
Text=3
Y=13
TooltipText=#CF3C#
LeftMouseUpAction=[!SetVariable Modificator ((#Modificator#)-(([MeasureModificatorMinus])*86400))][!UpdateMeasure *][!UpdateMeter *][#Pik#][!Redraw]

RightMouseUpAction=!Execute [!WriteKeyValue Variables nu1 ((#nu1#+1)%18)][#Pik#][!Refresh]

[Return]
Meter=String
MeterStyle=Style|GCont
Text==
Y=6R
ToolTipType=1
LeftMouseUpAction=[!SetVariable Modificator 0][!UpdateMeasure *][!UpdateMeter *][!Redraw][#Pik#]
RightMouseUpAction=[!WriteKeyValue Variables nu2 ((#nu2#+1)%9)][#Pik#][!Refresh]
TooltipText=#CF8C#

;Notes (Month)

[MFC]
W=190
UpdateDivider=-1

[MEventD]
Measure=Time
Format=%#m
TimeStamp=([MeasureTime:])+(#Modificator#)
IfCondition=MEventD=1
IfTrueAction=[#S05# Gjan][#H05# Gfev][#H05# Gmar][#H05# Gavr][#H05# Gmai][#H05# Gjui][#H05# Gjul][#H05# Gaou][#H05# Gsep][#H05# Goct][#H05# Gnov][#H05# Gdec]
IfCondition2=MEventD=2
IfTrueAction2=[#S05# Gfev][#H05# Gjui][#H05# Gmar][#H05# Gavr][#H05# Gmai][#H05# Gjan][#H05# Gjul][#H05# Gaou][#H05# Gsep][#H05# Goct][#H05# Gnov][#H05# Gdec]
IfCondition3=MEventD=3
IfTrueAction3=[#S05# Gmar][#H05# Gfev][#H05# Gjui][#H05# Gavr][#H05# Gmai][#H05# Gjan][#H05# Gjul][#H05# Gaou][#H05# Gsep][#H05# Goct][#H05# Gnov][#H05# Gdec]
IfCondition4=MEventD=4
IfTrueAction4=[#S05# Gavr][#H05# Gfev][#H05# Gmar][#H05# Gjui][#H05# Gmai][#H05# Gjan][#H05# Gjul][#H05# Gaou][#H05# Gsep][#H05# Goct][#H05# Gnov][#H05# Gdec]
IfCondition5=MEventD=5
IfTrueAction5=[#S05# Gmai][#H05# Gfev][#H05# Gmar][#H05# Gavr][#H05# Gjui][#H05# Gjan][#H05# Gjul][#H05# Gaou][#H05# Gsep][#H05# Goct][#H05# Gnov][#H05# Gdec]
IfCondition6=MEventD=6
IfTrueAction6=[#S05# Gjui][#H05# Gfev][#H05# Gmar][#H05# Gavr][#H05# Gmai][#H05# Gjan][#H05# Gjul][#H05# Gaou][#H05# Gsep][#H05# Goct][#H05# Gnov][#H05# Gdec]
IfCondition7=MEventD=7
IfTrueAction7=[#S05# Gjul][#H05# Gfev][#H05# Gmar][#H05# Gavr][#H05# Gmai][#H05# Gjui][#H05# Gjan][#H05# Gaou][#H05# Gsep][#H05# Goct][#H05# Gnov][#H05# Gdec]
IfCondition8=MEventD=8
IfTrueAction8=[#S05# Gaou][#H05# Gfev][#H05# Gmar][#H05# Gavr][#H05# Gmai][#H05# Gjui][#H05# Gjul][#H05# Gjan][#H05# Gsep][#H05# Goct][#H05# Gnov][#H05# Gdec]
IfCondition9=MEventD=9
IfTrueAction9=[#S05# Gsep][#H05# Gfev][#H05# Gmar][#H05# Gavr][#H05# Gmai][#H05# Gjui][#H05# Gjul][#H05# Gaou][#H05# Gjan][#H05# Goct][#H05# Gnov][#H05# Gdec]
IfCondition10=MEventD=10
IfTrueAction10=[#S05# Goct][#H05# Gfev][#H05# Gmar][#H05# Gavr][#H05# Gmai][#H05# Gjui][#H05# Gjul][#H05# Gaou][#H05# Gsep][#H05# Gjan][#H05# Gnov][#H05# Gdec]
IfCondition11=MEventD=11
IfTrueAction11=[#S05# Gnov][#H05# Gfev][#H05# Gmar][#H05# Gavr][#H05# Gmai][#H05# Gjui][#H05# Gjul][#H05# Gaou][#H05# Gsep][#H05# Goct][#H05# Gjan][#H05# Gdec]
IfCondition12=MEventD=12
IfTrueAction12=[#S05# Gdec][#H05# Gfev][#H05# Gmar][#H05# Gavr][#H05# Gmai][#H05# Gjui][#H05# Gjul][#H05# Gaou][#H05# Gsep][#H05# Goct][#H05# Gnov][#H05# Gjan]
DynamicVariables=1
UpdateDivider=-1

;Quote for the notes

[LA1]
Measure=Plugin
Plugin=QuotePlugin.dll
PathName=#DNot#1.txt
Separator=¶
UpdateDivider=-1

[LA2]
Measure=Plugin
Plugin=QuotePlugin.dll
PathName=#DNot#2.txt
Separator=¶
UpdateDivider=-1

[LA3]
Measure=Plugin
Plugin=QuotePlugin.dll
PathName=#DNot#3.txt
Separator=¶
UpdateDivider=-1

[LA4]
Measure=Plugin
Plugin=QuotePlugin.dll
PathName=#DNot#4.txt
Separator=¶
UpdateDivider=-1

[LA5]
Measure=Plugin
Plugin=QuotePlugin.dll
PathName=#DNot#5.txt
Separator=¶
UpdateDivider=-1

[LA6]
Measure=Plugin
Plugin=QuotePlugin.dll
PathName=#DNot#6.txt
Separator=¶
UpdateDivider=-1

[LA7]
Measure=Plugin
Plugin=QuotePlugin.dll
PathName=#DNot#7.txt
Separator=¶
UpdateDivider=-1

[LB1]
Measure=Plugin
Plugin=QuotePlugin.dll
PathName=#DNot#8.txt
Separator=¶
UpdateDivider=-1

[LB2]
Measure=Plugin
Plugin=QuotePlugin.dll
PathName=#DNot#9.txt
Separator=¶
UpdateDivider=-1

[LB3]
Measure=Plugin
Plugin=QuotePlugin.dll
PathName=#DNot#10.txt
Separator=¶
UpdateDivider=-1

[LB4]
Measure=Plugin
Plugin=QuotePlugin.dll
PathName=#DNot#11.txt
Separator=¶
UpdateDivider=-1

[LB5]
Measure=Plugin
Plugin=QuotePlugin.dll
PathName=#DNot#12.txt
Separator=¶
UpdateDivider=-1

[LB6]
Measure=Plugin
Plugin=QuotePlugin.dll
PathName=#DNot#13.txt
Separator=¶
UpdateDivider=-1

[LB7]
Measure=Plugin
Plugin=QuotePlugin.dll
PathName=#DNot#14.txt
Separator=¶
UpdateDivider=-1

[LC1]
Measure=Plugin
Plugin=QuotePlugin.dll
PathName=#DNot#15.txt
Separator=¶
UpdateDivider=-1

[LC2]
Measure=Plugin
Plugin=QuotePlugin.dll
PathName=#DNot#16.txt
Separator=¶
UpdateDivider=-1

[LC3]
Measure=Plugin
Plugin=QuotePlugin.dll
PathName=#DNot#17.txt
Separator=¶
UpdateDivider=-1

[LC4]
Measure=Plugin
Plugin=QuotePlugin.dll
PathName=#DNot#18.txt
Separator=¶
UpdateDivider=-1

[LC5]
Measure=Plugin
Plugin=QuotePlugin.dll
PathName=#DNot#19.txt
Separator=¶
UpdateDivider=-1

[LC6]
Measure=Plugin
Plugin=QuotePlugin.dll
PathName=#DNot#20.txt
Separator=¶
UpdateDivider=-1

[LC7]
Measure=Plugin
Plugin=QuotePlugin.dll
PathName=#DNot#21.txt
Separator=¶
UpdateDivider=-1

[LD1]
Measure=Plugin
Plugin=QuotePlugin.dll
PathName=#DNot#22.txt
Separator=¶
UpdateDivider=-1

[LD2]
Measure=Plugin
Plugin=QuotePlugin.dll
PathName=#DNot#23.txt
Separator=¶
UpdateDivider=-1

[LD3]
Measure=Plugin
Plugin=QuotePlugin.dll
PathName=#DNot#24.txt
Separator=¶
UpdateDivider=-1

[LD4]
Measure=Plugin
Plugin=QuotePlugin.dll
PathName=#DNot#25.txt
Separator=¶
UpdateDivider=-1

[LD5]
Measure=Plugin
Plugin=QuotePlugin.dll
PathName=#DNot#26.txt
Separator=¶
UpdateDivider=-1

[LD6]
Measure=Plugin
Plugin=QuotePlugin.dll
PathName=#DNot#27.txt
Separator=¶
UpdateDivider=-1

[LD7]
Measure=Plugin
Plugin=QuotePlugin.dll
PathName=#DNot#28.txt
Separator=¶
UpdateDivider=-1

[LE1]
Measure=Plugin
Plugin=QuotePlugin.dll
PathName=#DNot#29.txt
Separator=¶
UpdateDivider=-1

[LE2]
Measure=Plugin
Plugin=QuotePlugin.dll
PathName=#DNot#30.txt
Separator=¶
UpdateDivider=-1

[LE3]
Measure=Plugin
Plugin=QuotePlugin.dll
PathName=#DNot#31.txt
Separator=¶
UpdateDivider=-1

[GMD1]
W=15
H=14
ImageName=#@#Images\Calendar\SPH#num#.png
DynamicVariables=1
StringAlign=Right
ToolTipType=1
AntiAlias=1
UpdateDivider=-1

;Notes for weekdays & month

[SB]
ImageName=#@#Images\Calendar\CD#nu2#.png
Updatedivider=-1

[Dnot]
Meter=Image
MeterStyle=SB|MFC
X=75
Y=35
H=130
Hidden=1
Group=Dn01|Dn02|Dn03|Dn04|Dn05|Dn06|Dn07|Dn08|Dn09|Dn10|Dn11|Dn12|Dn13|Dn14|Dn15|Dn16|Dn17|Dn18|Dn19|Dn20|Dn21|Dn22|Dn23|Dn24|Dn25|Dn26|Dn27|Dn28|Dn29|Dn30|Dn31
UpdateDivider=-1

[GMD2]
X=89
Y=44
W=140
H=115
Hidden=1
ClipString=2
UpdateDivider=-1

[GMD3]
W=15
H=15
SolidColor=0,0,0,0
DynamicVariables=1
StringAlign=Right
UpdateDivider=-1

[NtD01]
Meter=Image
MeterStyle=GMD3
X=24
Y=((FLOOR(([MonthStartDay]+0)%42))*(21)+5)
LeftMouseUpAction=#L01#[#T01# Dn01]

[NtD01+]
Meter=String
MeterStyle=Style|GMD2
MeasureName=LA1
LeftMouseUpAction=[#DNot#1.txt]
Group=Dn01

[NtD02]
Meter=Image
MeterStyle=GMD3
X=24
Y=((FLOOR(([MonthStartDay]+1)%42))*(21)+5)
LeftMouseUpAction=#L01#[#T01# Dn02]

[NtD02+]
Meter=String
MeterStyle=Style|GMD2
MeasureName=LA2
LeftMouseUpAction=[#DNot#2.txt]
Group=Dn02

[NtD03]
Meter=Image
MeterStyle=GMD3
X=24
Y=((FLOOR(([MonthStartDay]+2)%42))*(21)+5)
LeftMouseUpAction=#L01#[#T01# Dn03]

[NtD03+]
Meter=String
MeterStyle=Style|GMD2
MeasureName=LA3
LeftMouseUpAction=[#DNot#3.txt]
Group=Dn03

[NtD04]
Meter=Image
MeterStyle=GMD3
X=24
Y=((FLOOR(([MonthStartDay]+3)%42))*(21)+5)
LeftMouseUpAction=#L01#[#T01# Dn04]

[NtD04+]
Meter=String
MeterStyle=Style|GMD2
MeasureName=LA4
LeftMouseUpAction=[#DNot#4.txt]
Group=Dn04

[NtD05]
Meter=Image
MeterStyle=GMD3
X=24
Y=((FLOOR(([MonthStartDay]+4)%42))*(21)+5)
LeftMouseUpAction=#L01#[#T01# Dn05]

[NtD05+]
Meter=String
MeterStyle=Style|GMD2
MeasureName=LA5
LeftMouseUpAction=[#DNot#5.txt]
Group=Dn05

[NtD06]
Meter=Image
MeterStyle=GMD3
X=24
Y=((FLOOR(([MonthStartDay]+5)%42))*(21)+5)
LeftMouseUpAction=#L01#[#T01# Dn06]

[NtD06+]
Meter=String
MeterStyle=Style|GMD2
MeasureName=LA6
LeftMouseUpAction=[#DNot#6.txt]
Group=Dn06

[NtD07]
Meter=Image
MeterStyle=GMD3
X=24
Y=((FLOOR(([MonthStartDay]+6)%42))*(21)+5)
LeftMouseUpAction=#L01#[#T01# Dn07]

[NtD07+]
Meter=String
MeterStyle=Style|GMD2
MeasureName=LA7
LeftMouseUpAction=[#DNot#7.txt]
Group=Dn07

[NtD08]
Meter=Image
MeterStyle=GMD3
X=24
Y=((FLOOR(([MonthStartDay]+7)%42))*(21)+5)
LeftMouseUpAction=#L01#[#T01# Dn08]

[NtD08+]
Meter=String
MeterStyle=Style|GMD2
MeasureName=LB1
LeftMouseUpAction=[#DNot#8.txt]
Group=Dn08

[NtD09]
Meter=Image
MeterStyle=GMD3
X=24
Y=((FLOOR(([MonthStartDay]+8)%42))*(21)+5)
LeftMouseUpAction=#L01#[#T01# Dn09]

[NtD09+]
Meter=String
MeterStyle=Style|GMD2
MeasureName=LB2
LeftMouseUpAction=[#DNot#9.txt]
Group=Dn09

[NtD10]
Meter=Image
MeterStyle=GMD3
X=24
Y=((FLOOR(([MonthStartDay]+9)%42))*(21)+5)
LeftMouseUpAction=#L01#[#T01# Dn10]

[NtD10+]
Meter=String
MeterStyle=Style|GMD2
MeasureName=LB3
LeftMouseUpAction=[#DNot#10.txt]
Group=Dn10

[NtD11]
Meter=Image
MeterStyle=GMD3
X=24
Y=((FLOOR(([MonthStartDay]+10)%42))*(21)+5)
LeftMouseUpAction=#L01#[#T01# Dn11]

[NtD11+]
Meter=String
MeterStyle=Style|GMD2
MeasureName=LB4
LeftMouseUpAction=[#DNot#11.txt]
Group=Dn11

[NtD12]
Meter=Image
MeterStyle=GMD3
X=24
Y=((FLOOR(([MonthStartDay]+11)%42))*(21)+5)
LeftMouseUpAction=#L01#[#T01# Dn12]

[NtD12+]
Meter=String
MeterStyle=Style|GMD2
MeasureName=LB5
LeftMouseUpAction=[#DNot#12.txt]
Group=Dn12

[NtD13]
Meter=Image
MeterStyle=GMD3
X=24
Y=((FLOOR(([MonthStartDay]+12)%42))*(21)+5)
LeftMouseUpAction=#L01#[#T01# Dn13]

[NtD13+]
Meter=String
MeterStyle=Style|GMD2
MeasureName=LB6
LeftMouseUpAction=[#DNot#13.txt]
Group=Dn13

[NtD14]
Meter=Image
MeterStyle=GMD3
X=24
Y=((FLOOR(([MonthStartDay]+13)%42))*(21)+5)
LeftMouseUpAction=#L01#[#T01# Dn14]

[NtD14+]
Meter=String
MeterStyle=Style|GMD2
MeasureName=LB7
LeftMouseUpAction=[#DNot#14.txt]
Group=Dn14

[NtD15]
Meter=Image
MeterStyle=GMD3
X=24
Y=((FLOOR(([MonthStartDay]+14)%42))*(21)+5)
LeftMouseUpAction=#L01#[#T01# Dn15]

[NtD15+]
Meter=String
MeterStyle=Style|GMD2
MeasureName=LC1
LeftMouseUpAction=[#DNot#15.txt]
Group=Dn15

[NtD16]
Meter=Image
MeterStyle=GMD3
X=24
Y=((FLOOR(([MonthStartDay]+15)%42))*(21)+5)
LeftMouseUpAction=#L01#[#T01# Dn16]

[NtD16+]
Meter=String
MeterStyle=Style|GMD2
MeasureName=LC2
LeftMouseUpAction=[#DNot#16.txt]
Group=Dn16

[NtD17]
Meter=Image
MeterStyle=GMD3
X=24
Y=((FLOOR(([MonthStartDay]+16)%42))*(21)+5)
LeftMouseUpAction=#L01#[#T01# Dn17]

[NtD17+]
Meter=String
MeterStyle=Style|GMD2
MeasureName=LC3
LeftMouseUpAction=[#DNot#17.txt]
Group=Dn17

[NtD18]
Meter=Image
MeterStyle=GMD3
X=24
Y=((FLOOR(([MonthStartDay]+17)%42))*(21)+5)
LeftMouseUpAction=#L01#[#T01# Dn18]

[NtD18+]
Meter=String
MeterStyle=Style|GMD2
MeasureName=LC4
LeftMouseUpAction=[#DNot#18.txt]
Group=Dn18

[NtD19]
Meter=Image
MeterStyle=GMD3
X=24
Y=((FLOOR(([MonthStartDay]+18)%42))*(21)+5)
LeftMouseUpAction=#L01#[#T01# Dn19]

[NtD19+]
Meter=String
MeterStyle=Style|GMD2
MeasureName=LC5
LeftMouseUpAction=[#DNot#19.txt]
Group=Dn19

[NtD20]
Meter=Image
MeterStyle=GMD3
X=24
Y=((FLOOR(([MonthStartDay]+19)%42))*(21)+5)
LeftMouseUpAction=#L01#[#T01# Dn20]

[NtD20+]
Meter=String
MeterStyle=Style|GMD2
MeasureName=LC6
LeftMouseUpAction=[#DNot#20.txt]
Group=Dn20

[NtD21]
Meter=Image
MeterStyle=GMD3
X=24
Y=((FLOOR(([MonthStartDay]+20)%42))*(21)+5)
LeftMouseUpAction=#L01#[#T01# Dn21]

[NtD21+]
Meter=String
MeterStyle=Style|GMD2
MeasureName=LC7
LeftMouseUpAction=[#DNot#21.txt]
Group=Dn21

[NtD22]
Meter=Image
MeterStyle=GMD3
X=24
Y=((FLOOR(([MonthStartDay]+21)%42))*(21)+5)
LeftMouseUpAction=#L01#[#T01# Dn22]

[NtD22+]
Meter=String
MeterStyle=Style|GMD2
MeasureName=LD1
LeftMouseUpAction=[#DNot#22.txt]
Group=Dn22

[NtD23]
Meter=Image
MeterStyle=GMD3
X=24
Y=((FLOOR(([MonthStartDay]+22)%42))*(21)+5)
LeftMouseUpAction=#L01#[#T01# Dn23]

[NtD23+]
Meter=String
MeterStyle=Style|GMD2
MeasureName=LD2
LeftMouseUpAction=[#DNot#23.txt]
Group=Dn23

[NtD24]
Meter=Image
MeterStyle=GMD3
X=24
Y=((FLOOR(([MonthStartDay]+23)%42))*(21)+5)
LeftMouseUpAction=#L01#[#T01# Dn24]

[NtD24+]
Meter=String
MeterStyle=Style|GMD2
MeasureName=LD3
LeftMouseUpAction=[#DNot#24.txt]
Group=Dn24

[NtD25]
Meter=Image
MeterStyle=GMD3
X=24
Y=((FLOOR(([MonthStartDay]+24)%42))*(21)+5)
LeftMouseUpAction=#L01#[#T01# Dn25]

[NtD25+]
Meter=String
MeterStyle=Style|GMD2
MeasureName=LD4
LeftMouseUpAction=[#DNot#25.txt]
Group=Dn25

[NtD26]
Meter=Image
MeterStyle=GMD3
X=24
Y=((FLOOR(([MonthStartDay]+25)%42))*(21)+5)
LeftMouseUpAction=#L01#[#T01# Dn26]

[NtD26+]
Meter=String
MeterStyle=Style|GMD2
MeasureName=LD5
LeftMouseUpAction=[#DNot#26.txt]
Group=Dn26

[NtD27]
Meter=Image
MeterStyle=GMD3
X=24
Y=((FLOOR(([MonthStartDay]+26)%42))*(21)+5)
LeftMouseUpAction=#L01#[#T01# Dn27]

[NtD27+]
Meter=String
MeterStyle=Style|GMD2
MeasureName=LD6
LeftMouseUpAction=[#DNot#27.txt]
Group=Dn27

[NtD28]
Meter=Image
MeterStyle=GMD3
X=24
Y=((FLOOR(([MonthStartDay]+27)%42))*(21)+5)
LeftMouseUpAction=#L01#[#T01# Dn28]

[NtD28+]
Meter=String
MeterStyle=Style|GMD2
MeasureName=LD7
LeftMouseUpAction=[#DNot#28.txt]
Group=Dn28

[NtD29]
Meter=Image
MeterStyle=GMD3
X=24
Y=((FLOOR(([MonthStartDay]+28)%42))*(21)+5)
LeftMouseUpAction=#L01#[#T01# Dn29]
Hidden=[Ms29]

[NtD29+]
Meter=String
MeterStyle=Style|GMD2
MeasureName=LE1
LeftMouseUpAction=[#DNot#29.txt]
Group=Dn29

[NtD30]
Meter=Image
MeterStyle=GMD3
X=24
Y=((FLOOR(([MonthStartDay]+29)%42))*(21)+5)
LeftMouseUpAction=#L01#[#T01# Dn30]
Hidden=[Ms30]

[NtD30+]
Meter=String
MeterStyle=Style|GMD2
MeasureName=LE2
LeftMouseUpAction=[#DNot#30.txt]
Group=Dn30

[NtD31]
Meter=Image
MeterStyle=GMD3
X=24
Y=((FLOOR(([MonthStartDay]+30)%42))*(21)+5)
LeftMouseUpAction=#L01#[#T01# Dn31]
Hidden=[Ms31]

[NtD31+]
Meter=String
MeterStyle=Style|GMD2
MeasureName=LE3
LeftMouseUpAction=[#DNot#31.txt]
Group=Dn31

[Ms29]
Measure=Calc
Formula=DaysInMonth<29
UpdateDivider=1

[Ms30]
Measure=Calc
Formula=DaysInMonth<30
UpdateDivider=1

[Ms31]
Measure=Calc
Formula=DaysInMonth<31
UpdateDivider=1

[SHCOn]
Meter=Image
ImageName=#Orbe2#
X=50
Y=680
H=11
W=11
TooltipText=#CF10C##CRLF##CF11C#
ToolTipType=1
LeftMouseDownAction=[!ToggleMeterGroup Cache][#Pik#]
RightMouseUpAction=!Refresh
MouseOverAction=[#S02# #CURRENTSECTION# Imagename #Orbe4#][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[#S02# #CURRENTSECTION# Imagename #Orbe2#][!UpdateMeter #CURRENTSECTION#][!Redraw]
Updatedivider=-1

[Evsty]
X=95
Y=30r
AntiAlias=1
ToolTipType=1
Group=Cache
Hidden=1
UpdateDivider=-1

[EvJan]
Meter=String
MeterStyle=Style|Evsty
Y=350
Text=#January#
Angle=0.93
LeftMouseDownAction=[#@#Measures\Month\Janvier2.txt]
ToolTipText=#CF9C#

[EvFev]
Meter=String
MeterStyle=Style|Evsty
Text=#February#
Angle=0.83
LeftMouseDownAction=[#@#Measures\Month\Fevrier2.txt]
ToolTipText=#CF9C#

[EvMar]
Meter=String
MeterStyle=Style|Evsty
Text=#March#
Angle=0.73
LeftMouseDownAction=[#@#Measures\Month\Mars2.txt]
ToolTipText=#CF9C#

[EvAvr]
Meter=String
MeterStyle=Style|Evsty
Text=#April#
Angle=0.63
LeftMouseDownAction=[#@#Measures\Month\Avril2.txt]
ToolTipText=#CF9C#

[EvMai]
Meter=String
MeterStyle=Style|Evsty
Text=#May#
Angle=0.53
LeftMouseDownAction=[#@#Measures\Month\Mai2.txt]
ToolTipText=#CF9C#

[EvJun]
Meter=String
MeterStyle=Style|Evsty
Text=#June#
Angle=0.43
LeftMouseDownAction=[#@#Measures\Month\Juin2.txt]
ToolTipText=#CF9C#

[EvJui]
Meter=String
MeterStyle=Style|Evsty
Text=#July#
Angle=0.33
LeftMouseDownAction=[#@#Measures\Month\Juillet2.txt]
ToolTipText=#CF9C#

[EvAou]
Meter=String
MeterStyle=Style|Evsty
Text=#August#
Angle=0.23
LeftMouseDownAction=[#@#Measures\Month\Aout2.txt]
ToolTipText=#CF9C#

[EvSep]
Meter=String
MeterStyle=Style|Evsty
Text=#September#
Angle=0.13
LeftMouseDownAction=[#@#Measures\Month\Septembre2.txt]
ToolTipText=#CF9C#

[EvOct]
Meter=String
MeterStyle=Style|Evsty
Text=#October#
Angle=0.03
LeftMouseDownAction=[#@#Measures\Month\Octobre2.txt]
ToolTipText=#CF9C#

[EvNov]
Meter=String
MeterStyle=Style|Evsty
Text=#November#
Angle=-0.13
LeftMouseDownAction=[#@#Measures\Month\Novembre2.txt]
ToolTipText=#CF9C#

[EvDec]
Meter=String
MeterStyle=Style|Evsty
Text=#December#
Angle=-0.23
LeftMouseDownAction=[#@#Measures\Month\Decembre2.txt]
ToolTipText=#CF9C#