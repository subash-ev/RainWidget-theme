[Variables]
@include=#@#Style.inc
@include2=#@#Languages\#language#.inc

[Tig1]
Meter=Image
Imagename=#@#Images\Fonds\SW#num#.png
AntiAlias=1
MiddleMouseUpAction=[!WriteKeyValue Variables num ((#num#+1)%10)][#ww#][!Refresh]
UpdateDivider=-1

[SWS]
X=67r
Y=17

[MTime]
Measure=TIME
Format="%H:%M:%S"

[MTime1]
Measure=TIME
Format=%x
UpdateDivider=5
OnChangeAction=[!UpdateMeter Date][!Redraw]

[MUptime]
Measure=Uptime
Format="%4!i!#D#, %3!i!h, %2!i!m, %1!i!s"

[Date]
Meter=STRING
MeasureName=MTime1
MeterStyle=Style|SWS
X=45
Text=%1

[Time]
Meter=STRING
MeterStyle=Style|SWS
MeasureName=MTime
Y=+1r
UpdateDivider=1

[Uptime]
Meter=STRING
MeterStyle=Style|SWS
MeasureName=MUptime
UpdateDivider=1
