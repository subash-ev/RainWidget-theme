[Variables]
@include=#@#Style.inc
@include2=#@#Languages\#language#.inc
Modificator=0
MISR=0
S02=!SetOption
F01=FontColor
NumOfEl=42
Radius=255
Radius1=280

[SFDT]
Meter=Shape
Shape=Ellipse (285*#SCALE#),(285*#SCALE#),(288*#SCALE#) | Fill Color 0,0,0,1 | StrokeWidth 0
Shape2=Ellipse (286*#SCALE#),(288*#SCALE#),(267*#SCALE#) | Extend Plus
Plus=StrokeWidth 2 | Fill Color 0,0,0,1 | Stroke LinearGradient Gradient 
Shape3=Ellipse (280*#SCALE#),(295*#SCALE#),(150*#SCALE#) | Extend Plus1
Plus1=StrokeWidth 2 | Fill Color 0,0,0,1 | Stroke LinearGradient Gradient1 
Gradient=90 | #FBC# ; 0.0 | #DA1# ; 1.0
Gradient1=160 | #FBC# ; 0.0 | #FBP# ; 1.0
UpdateDivider=-1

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
FormatLocale=Local
TimeStamp=([MeasureTime:])+(#Modificator#)
DynamicVariables=1
UpdateDivider=-1 

[MeasureWeekday]
Measure=Time
Format=%#w
FormatLocale=Local
TimeStamp=([MeasureTime:])+(#Modificator#)
DynamicVariables=1
UpdateDivider=-1 

[MMonth1]
Measure=Time
Format=%B
FormatLocale=Local
TimeStamp=([MeasureTime:])+(#Modificator#)
DynamicVariables=1
RegExpSubstitute=1
UpdateDivider=-1 

[MeasureMonth]
Measure=Time
Format=%m
TimeStamp=([MeasureTime:])+(#Modificator#)
DynamicVariables=1
RegExpSubstitute=1
UpdateDivider=-1 

[MeasureYear]
Measure=Time
Format=%Y
FormatLocale=Local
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

; Clock (thanks to Rainmeter forum for the code of the clock)


[MSecond]
Measure=Time
Format=%#S
OnChangeAction=[!CommandMeasure MBounce "Reset"]

[MSecondAngle]
Measure=Calc
Formula=(MSecond * 6)

[MMinute]
Measure=Time
Format=%#M

[MMinuteAngle]
Measure=Calc
Formula=(MMinute * 6) + (MSecond / 60 * 6)

[MHour]
Measure=Time
Format=%#I

[MHourAngle]
Measure=Calc
Formula=(MHour * 30) + (MMinute / 60 * 30) + (MSecond / 3600 * 30)

[MBounce]
Measure=Loop
StartValue=0
EndValue=2
Increment=2
InvertMeasure=1
LoopCount=1

[Clock]
Meter=Shape
X=(280*#SCALE#)
Y=(205*#SCALE#)
W=(101*#SCALE#)
H=(201*#SCALE#)
Shape=Line 0,(100*#SCALE#),0,(20*#SCALE#) | StrokeWidth 6 | Stroke LinearGradient Gradient | StrokeEndCap Round | Rotate ([MSecondAngle] + [MBounce]),3,(80*#SCALE#)
Shape2=Line 0,(100*#SCALE#),0,(25*#SCALE#) | StrokeWidth 6 | Stroke LinearGradient Gradient1 | StrokeEndCap Round | Rotate [MMinuteAngle],3,(75*#SCALE#)
Shape3=Line 0,(100*#SCALE#),0,(50*#SCALE#) | StrokeWidth 6 | Stroke LinearGradient Gradient2 | StrokeStartCap Round| StrokeEndCap Round | Rotate [MHourAngle],3,(50*#SCALE#)
DynamicVariables=1
Gradient=90 | #DA1# ; 0.0 | #FBC# ; 1.0
Gradient1=90 | #DA1# ; 0.0 | #FBC# ; 1.0
Gradient2=90 | #FBP# ; 0.0 | #FBC# ; 1.0


;Weekday

[MeterDay]
Meter=String
MeterStyle=Style3
MeasureName=MDay
MeasureName2=MMonth1
MeasureName3=MeasureYear
MeasureName4=MeasureDay
Text=%2 %4, %1, %3
Y=(200*#SCALE#)

[MTime]
Measure=TIME
Format=#TForm#

[Time]
Meter=STRING
MeterStyle=Style3
MeasureName=MTime
Text=%1
UpdateDivider=1
LeftMouseDownAction=control.exe timedate.cpl
TooltipText=#D&THP#
X=(260*#SCALE#)
Y=(400*#SCALE#)

;Meter Weeks

[GMD]
FontSize=(#eft3#-1)

[FPWD]
FontColor=#FBP#

;Week1

[1Week1]
Meter=String
MeterStyle=StyleC|GMD|FPWD
X=(#Radius#+#Radius#*Sin(1*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(1*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Sun#

[1Week2]
Meter=String
MeterStyle=StyleC|GMD
X=(#Radius#+#Radius#*Sin(2*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(2*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Mon#

[1Week3]
Meter=String
MeterStyle=StyleC|GMD
X=(#Radius#+#Radius#*Sin(3*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(3*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Tue#

[1Week4]
Meter=String
MeterStyle=StyleC|GMD
X=(#Radius#+#Radius#*Sin(4*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(4*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Wed#

[1Week5]
Meter=String
MeterStyle=StyleC|GMD
X=(#Radius#+#Radius#*Sin(5*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(5*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Thu#

[1Week6]
Meter=String
MeterStyle=StyleC|GMD
X=(#Radius#+#Radius#*Sin(6*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(6*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Fri#

[1Week7]
Meter=String
MeterStyle=StyleC|GMD|FPWD
X=(#Radius#+#Radius#*Sin(7*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(7*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Sat#

;Week2

[2Week1]
Meter=String
MeterStyle=StyleC|GMD|FPWD
X=(#Radius#+#Radius#*Sin(8*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(8*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Sun#

[2Week2]
Meter=String
MeterStyle=StyleC|GMD
X=(#Radius#+#Radius#*Sin(9*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(9*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Mon#

[2Week3]
Meter=String
MeterStyle=StyleC|GMD
X=(#Radius#+#Radius#*Sin(10*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(10*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Tue#

[2Week4]
Meter=String
MeterStyle=StyleC|GMD
X=(#Radius#+#Radius#*Sin(11*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(11*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Wed#

[2Week5]
Meter=String
MeterStyle=StyleC|GMD
X=(#Radius#+#Radius#*Sin(12*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(12*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Thu#

[2Week6]
Meter=String
MeterStyle=StyleC|GMD
X=(#Radius#+#Radius#*Sin(13*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(13*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Fri#

[2Week7]
Meter=String
MeterStyle=StyleC|GMD|FPWD
X=(#Radius#+#Radius#*Sin(14*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(14*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Sat#

;Week3

[3Week1]
Meter=String
MeterStyle=StyleC|GMD|FPWD
X=(#Radius#+#Radius#*Sin(15*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(15*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Sun#

[3Week2]
Meter=String
MeterStyle=StyleC|GMD
X=(#Radius#+#Radius#*Sin(16*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(16*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Mon#

[3Week3]
Meter=String
MeterStyle=StyleC|GMD
X=(#Radius#+#Radius#*Sin(17*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(17*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Tue#

[3Week4]
Meter=String
MeterStyle=StyleC|GMD
X=(#Radius#+#Radius#*Sin(18*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(18*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Wed#

[3Week5]
Meter=String
MeterStyle=StyleC|GMD
X=(#Radius#+#Radius#*Sin(19*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(19*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Thu#

[3Week6]
Meter=String
MeterStyle=StyleC|GMD
X=(#Radius#+#Radius#*Sin(20*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(20*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Fri#

[3Week7]
Meter=String
MeterStyle=StyleC|GMD|FPWD
X=(#Radius#+#Radius#*Sin(21*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(21*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Sat#

;Week4

[4Week1]
Meter=String
MeterStyle=StyleC|GMD|FPWD
X=(#Radius#+#Radius#*Sin(22*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(22*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Sun#

[4Week2]
Meter=String
MeterStyle=StyleC|GMD
X=(#Radius#+#Radius#*Sin(23*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(23*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Mon#

[4Week3]
Meter=String
MeterStyle=StyleC|GMD
X=(#Radius#+#Radius#*Sin(24*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(24*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Tue#

[4Week4]
Meter=String
MeterStyle=StyleC|GMD
X=(#Radius#+#Radius#*Sin(25*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(25*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Wed#

[4Week5]
Meter=String
MeterStyle=StyleC|GMD
X=(#Radius#+#Radius#*Sin(26*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(26*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Thu#

[4Week6]
Meter=String
MeterStyle=StyleC|GMD
X=(#Radius#+#Radius#*Sin(27*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(27*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Fri#

[4Week7]
Meter=String
MeterStyle=StyleC|GMD|FPWD
X=(#Radius#+#Radius#*Sin(28*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(28*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Sat#

;Week5

[5Week1]
Meter=String
MeterStyle=StyleC|GMD|FPWD
X=(#Radius#+#Radius#*Sin(29*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(29*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Sun#

[5Week2]
Meter=String
MeterStyle=StyleC|GMD
X=(#Radius#+#Radius#*Sin(30*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(30*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Mon#

[5Week3]
Meter=String
MeterStyle=StyleC|GMD
X=(#Radius#+#Radius#*Sin(31*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(31*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Tue#

[5Week4]
Meter=String
MeterStyle=StyleC|GMD
X=(#Radius#+#Radius#*Sin(32*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(32*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Wed#

[5Week5]
Meter=String
MeterStyle=StyleC|GMD
X=(#Radius#+#Radius#*Sin(33*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(33*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Thu#

[5Week6]
Meter=String
MeterStyle=StyleC|GMD
X=(#Radius#+#Radius#*Sin(34*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(34*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Fri#

[5Week7]
Meter=String
MeterStyle=StyleC|GMD|FPWD
X=(#Radius#+#Radius#*Sin(35*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(35*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Sat#

;Week6

[6Week1]
Meter=String
MeterStyle=StyleC|GMD|FPWD
X=(#Radius#+#Radius#*Sin(36*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(36*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Sun#

[6Week2]
Meter=String
MeterStyle=StyleC|GMD
X=(#Radius#+#Radius#*Sin(37*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(37*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Mon#

[6Week3]
Meter=String
MeterStyle=StyleC|GMD
X=(#Radius#+#Radius#*Sin(38*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(38*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Tue#

[6Week4]
Meter=String
MeterStyle=StyleC|GMD
X=(#Radius#+#Radius#*Sin(39*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(39*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Wed#

[6Week5]
Meter=String
MeterStyle=StyleC|GMD
X=(#Radius#+#Radius#*Sin(40*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(40*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Thu#

[6Week6]
Meter=String
MeterStyle=StyleC|GMD
X=(#Radius#+#Radius#*Sin(41*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(41*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Fri#

[6Week7]
Meter=String
MeterStyle=StyleC|GMD|FPWD
X=(#Radius#+#Radius#*Sin(42*2*PI/Clamp(#NumOfEl#,1,42)))+21
Y=(#Radius#+#Radius#*Cos(42*2*PI/Clamp(#NumOfEl#,1,42)))+27
Text=#Sat#

;Measures Week 1

[MA1]
Measure=Calc
Formula=((MonthStartDay>0) && (#MISR#=0)?DaysInPrevMonth+1:1)-MonthStartDay+(#MISR#?7:0)+(#Modificator#)
UpdateDivider=-1

[MA1+]
Measure=Calc
Formula=(Ma1>1) && (#MISR#=0)?(-1):((Ma1=MeasureDay) ? -4 : -2)+(#Modificator#)
Substitute="-1":"#FBD#,120","-2":"#FBB#","-3":"0,0,0,1","-4":"#DA1#" 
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
Substitute="-1":"#FBD#,120","-2":"#FBB#","-3":"0,0,0,1","-4":"#DA1#"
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
Substitute="-1":"#DA1#","-2":"#FBB#"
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
Substitute="-1":"#DA1#","-2":"#FBB#"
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
Substitute="-1":"#DA1#","-2":"#FBB#"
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
Substitute="-1":"#DA1#","-2":"#FBB#"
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
Substitute="-1":"#DA1#","-2":"#FBB#"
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
Substitute="-1":"#DA1#","-2":"#FBB#"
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
Substitute="-1":"#FBD#,120","-2":"#FBB#","-3":"0,0,0,1","-4":"#DA1#"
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
Substitute="-1":"#FBD#,120","-2":"#FBB#","-3":"0,0,0,1","-4":"#DA1#"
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
Substitute="-1":"#FBD#,120","-2":"#FBB#","-3":"0,0,0,1","-4":"#DA1#"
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
Substitute="-1":"#FBD#,120","-2":"#FBB#","-3":"0,0,0,1","-4":"#DA1#"
RegExpSubstitute=1
UpdateDivider=-1

;Meter Weeks

;Week1

[1Week1m]
Meter=String
MeterStyle=StyleC
MeasureName=MA1
FontColor=[MA1+]
X=(#Radius1#+#Radius1#*Sin(1*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(1*2*PI/Clamp(#NumOfEl#,1,42)))

[1Week2m]
Meter=String
MeterStyle=StyleC
MeasureName=MA2
FontColor=[MA2+]
X=(#Radius1#+#Radius1#*Sin(2*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(2*2*PI/Clamp(#NumOfEl#,1,42)))


[1Week3m]
Meter=String
MeterStyle=StyleC
MeasureName=MA3
FontColor=[MA3+]
X=(#Radius1#+#Radius1#*Sin(3*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(3*2*PI/Clamp(#NumOfEl#,1,42)))


[1Week4m]
Meter=String
MeterStyle=StyleC
MeasureName=MA4
FontColor=[MA4+]
X=(#Radius1#+#Radius1#*Sin(4*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(4*2*PI/Clamp(#NumOfEl#,1,42)))


[1Week5m]
Meter=String
MeterStyle=StyleC
MeasureName=MA5
FontColor=[MA5+]
X=(#Radius1#+#Radius1#*Sin(5*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(5*2*PI/Clamp(#NumOfEl#,1,42)))


[1Week6m]
Meter=String
MeterStyle=StyleC
MeasureName=MA6
FontColor=[MA6+]
X=(#Radius1#+#Radius1#*Sin(6*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(6*2*PI/Clamp(#NumOfEl#,1,42)))


[1Week7m]
Meter=String
MeterStyle=StyleC
MeasureName=MA7
FontColor=[MA7+]
X=(#Radius1#+#Radius1#*Sin(7*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(7*2*PI/Clamp(#NumOfEl#,1,42)))


;Week2

[2Week1m]
Meter=String
MeterStyle=StyleC
MeasureName=MB1
FontColor=[MB1+]
X=(#Radius1#+#Radius1#*Sin(8*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(8*2*PI/Clamp(#NumOfEl#,1,42)))


[2Week2m]
Meter=String
MeterStyle=StyleC
MeasureName=MB2
FontColor=[MB2+]
X=(#Radius1#+#Radius1#*Sin(9*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(9*2*PI/Clamp(#NumOfEl#,1,42)))


[2Week3m]
Meter=String
MeterStyle=StyleC
MeasureName=MB3
FontColor=[MB3+]
X=(#Radius1#+#Radius1#*Sin(10*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(10*2*PI/Clamp(#NumOfEl#,1,42)))


[2Week4m]
Meter=String
MeterStyle=StyleC
MeasureName=MB4
FontColor=[MB4+]
X=(#Radius1#+#Radius1#*Sin(11*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(11*2*PI/Clamp(#NumOfEl#,1,42)))


[2Week5m]
Meter=String
MeterStyle=StyleC
MeasureName=MB5
FontColor=[MB5+]
X=(#Radius1#+#Radius1#*Sin(12*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(12*2*PI/Clamp(#NumOfEl#,1,42)))

[2Week6m]
Meter=String
MeterStyle=StyleC
MeasureName=MB6
FontColor=[MB6+]
X=(#Radius1#+#Radius1#*Sin(13*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(13*2*PI/Clamp(#NumOfEl#,1,42)))

[2Week7m]
Meter=String
MeterStyle=StyleC
MeasureName=MB7
FontColor=[MB7+]
X=(#Radius1#+#Radius1#*Sin(14*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(14*2*PI/Clamp(#NumOfEl#,1,42)))

;Week3

[3Week1m]
Meter=String
MeterStyle=StyleC
MeasureName=MC1
FontColor=[MC1+]
X=(#Radius1#+#Radius1#*Sin(15*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(15*2*PI/Clamp(#NumOfEl#,1,42)))

[3Week2m]
Meter=String
MeterStyle=StyleC
MeasureName=MC2
FontColor=[MC2+]
X=(#Radius1#+#Radius1#*Sin(16*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(16*2*PI/Clamp(#NumOfEl#,1,42)))

[3Week3m]
Meter=String
MeterStyle=StyleC
MeasureName=MC3
FontColor=[MC3+]
X=(#Radius1#+#Radius1#*Sin(17*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(17*2*PI/Clamp(#NumOfEl#,1,42)))

[3Week4m]
Meter=String
MeterStyle=StyleC
MeasureName=MC4
FontColor=[MC4+]
X=(#Radius1#+#Radius1#*Sin(18*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(18*2*PI/Clamp(#NumOfEl#,1,42)))

[3Week5m]
Meter=String
MeterStyle=StyleC
MeasureName=MC5
FontColor=[MC5+]
X=(#Radius1#+#Radius1#*Sin(19*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(19*2*PI/Clamp(#NumOfEl#,1,42)))

[3Week6m]
Meter=String
MeterStyle=StyleC
MeasureName=MC6
FontColor=[MC6+]
X=(#Radius1#+#Radius1#*Sin(20*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(20*2*PI/Clamp(#NumOfEl#,1,42)))

[3Week7m]
Meter=String
MeterStyle=StyleC
MeasureName=MC7
FontColor=[MC7+]
X=(#Radius1#+#Radius1#*Sin(21*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(21*2*PI/Clamp(#NumOfEl#,1,42)))

;Week4

[4Week1m]
Meter=String
MeterStyle=StyleC
MeasureName=MD1
FontColor=[MD1+]
X=(#Radius1#+#Radius1#*Sin(22*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(22*2*PI/Clamp(#NumOfEl#,1,42)))

[4Week2m]
Meter=String
MeterStyle=StyleC
MeasureName=MD2
FontColor=[MD2+]
X=(#Radius1#+#Radius1#*Sin(23*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(23*2*PI/Clamp(#NumOfEl#,1,42)))

[4Week3m]
Meter=String
MeterStyle=StyleC
MeasureName=MD3
FontColor=[MD3+]
X=(#Radius1#+#Radius1#*Sin(24*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(24*2*PI/Clamp(#NumOfEl#,1,42)))

[4Week4m]
Meter=String
MeterStyle=StyleC
MeasureName=MD4
FontColor=[MD4+]
X=(#Radius1#+#Radius1#*Sin(25*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(25*2*PI/Clamp(#NumOfEl#,1,42)))

[4Week5m]
Meter=String
MeterStyle=StyleC
MeasureName=MD5
FontColor=[MD5+]
X=(#Radius1#+#Radius1#*Sin(26*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(26*2*PI/Clamp(#NumOfEl#,1,42)))

[4Week6m]
Meter=String
MeterStyle=StyleC
MeasureName=MD6
FontColor=[MD6+]
X=(#Radius1#+#Radius1#*Sin(27*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(27*2*PI/Clamp(#NumOfEl#,1,42)))

[4Week7m]
Meter=String
MeterStyle=StyleC
MeasureName=MD7
FontColor=[MD7+]
X=(#Radius1#+#Radius1#*Sin(28*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(28*2*PI/Clamp(#NumOfEl#,1,42)))

;Week5

[5Week1m]
Meter=String
MeterStyle=StyleC
MeasureName=ME1
FontColor=[ME1+]
X=(#Radius1#+#Radius1#*Sin(29*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(29*2*PI/Clamp(#NumOfEl#,1,42)))

[5Week2m]
Meter=String
MeterStyle=StyleC
MeasureName=ME2
FontColor=[ME2+]
X=(#Radius1#+#Radius1#*Sin(30*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(30*2*PI/Clamp(#NumOfEl#,1,42)))

[5Week3m]
Meter=String
MeterStyle=StyleC
MeasureName=ME3
FontColor=[ME3+]
X=(#Radius1#+#Radius1#*Sin(31*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(31*2*PI/Clamp(#NumOfEl#,1,42)))

[5Week4m]
Meter=String
MeterStyle=StyleC
MeasureName=ME4
FontColor=[ME4+]
X=(#Radius1#+#Radius1#*Sin(32*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(32*2*PI/Clamp(#NumOfEl#,1,42)))

[5Week5m]
Meter=String
MeterStyle=StyleC
MeasureName=ME5
FontColor=[ME5+]
X=(#Radius1#+#Radius1#*Sin(33*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(33*2*PI/Clamp(#NumOfEl#,1,42)))

[5Week6m]
Meter=String
MeterStyle=StyleC
MeasureName=ME6
FontColor=[ME6+]
X=(#Radius1#+#Radius1#*Sin(34*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(34*2*PI/Clamp(#NumOfEl#,1,42)))

[5Week7m]
Meter=String
MeterStyle=StyleC
MeasureName=ME7
FontColor=[ME7+]
X=(#Radius1#+#Radius1#*Sin(35*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(35*2*PI/Clamp(#NumOfEl#,1,42)))

;Week6

[6Week1m]
Meter=String
MeterStyle=StyleC
MeasureName=MF1
FontColor=[MF1+]
X=(#Radius1#+#Radius1#*Sin(36*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(36*2*PI/Clamp(#NumOfEl#,1,42)))

[6Week2m]
Meter=String
MeterStyle=StyleC
MeasureName=MF2
FontColor=[MF2+]
X=(#Radius1#+#Radius1#*Sin(37*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(37*2*PI/Clamp(#NumOfEl#,1,42)))

[6Week3m]
Meter=String
MeterStyle=StyleC
MeasureName=MF3
FontColor=[MF3+]
X=(#Radius1#+#Radius1#*Sin(38*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(38*2*PI/Clamp(#NumOfEl#,1,42)))

[6Week4m]
Meter=String
MeterStyle=StyleC
MeasureName=MF4
FontColor=[MF4+]
X=(#Radius1#+#Radius1#*Sin(39*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(39*2*PI/Clamp(#NumOfEl#,1,42)))

[6Week5m]
Meter=String
MeterStyle=StyleC
MeasureName=MF5
FontColor=[MF5+]
X=(#Radius1#+#Radius1#*Sin(40*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(40*2*PI/Clamp(#NumOfEl#,1,42)))

[6Week6m]
Meter=String
MeterStyle=StyleC
MeasureName=MF6
FontColor=[MF6+]
X=(#Radius1#+#Radius1#*Sin(41*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(41*2*PI/Clamp(#NumOfEl#,1,42)))

[6Week7m]
Meter=String
MeterStyle=StyleC
MeasureName=MF7
FontColor=[MF7+]
X=(#Radius1#+#Radius1#*Sin(42*2*PI/Clamp(#NumOfEl#,1,42)))
Y=(#Radius1#+#Radius1#*Cos(42*2*PI/Clamp(#NumOfEl#,1,42)))


;Options

[Previous]
Meter=Shape
MeterStyle=BRG2
LeftMouseUpAction=[!SetVariable Modificator ((#Modificator#)-(([MeasureModificatorMinus])*86400))][!UpdateMeasure *][!UpdateMeter *][!Redraw]

X=(125*#SCALE#)
Tooltiptext=#pre#

[Return]
Meter=Shape
MeterStyle=BRG2
Tooltiptext=#CF4C#
LeftMouseUpAction=[!SetVariable Modificator 0][!UpdateMeasure *][!UpdateMeter *][!Redraw]
X=(275*#SCALE#)

[Next]
Meter=Shape
MeterStyle=BRG2
TooltipText=#CF2C#
LeftMouseUpAction=[!SetVariable Modificator ((#Modificator#)+(([MeasureModificator])*86400))][!UpdateMeasure *][!UpdateMeter *][!Redraw]

X=(425*#SCALE#)