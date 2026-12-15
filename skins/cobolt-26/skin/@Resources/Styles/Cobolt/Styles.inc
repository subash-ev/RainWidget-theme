[Rainmeter]
BackgroundMode=2
SolidColor=0,0,0,1
MouseOverAction=!Execute [!ShowMeterGroup Controls][!Redraw]
MouseLeaveAction=!Execute [!HideMeterGroup Controls][!Redraw]
Blur=1
BlurRegion=2,0,0,210,145,25

;===== Meter Styles=====
;All of these meter styles are required.

;Day Label Styles
[LblTxtSty]
H=#C.h#
W=#C.w#
X=#Space.X#R
Y=r
FontFace=abeatbykai
FontColor=255,255,255,255
FontSize=8
stringAlign=center
StringEffect=Shadow
AntiAlias=1

[LblTxtStart]
X=(#Bumper.x#+#C.w#/2)
Y=(#Bumper.top#+#C.h#+#Space.y#+2)

[LblCurrSty]

;Main Calendar Styles
[TextStyle]
H=#C.h#
W=#C.w#
X=#Space.X#R
Y=r
FontColor=255,255,255,255
FontFace=abeatbykai
FontSize=10
stringAlign=center
StringEffect=Shadow
AntiAlias=1

[FirstDay]
Y=(#Space.y#/2)R
X=(#Bumper.x#+#C.w#/2)

[NewWk]
Y=#Space.y#R
X=(#Bumper.x#+#C.w#/2)

[CurrentDay]
StringStyle=Bold

[LastWeek]
FontColor=0,0,0,0
Hidden=1

[PreviousMonth]
FontColor=102,204,255,100

[NextMonth]
FontColor=102,204,255,100

[HolidayStyle]
FontColor=255,0,51,255

[WeekendStyle]

;========== METERS ==========
;These are not required.
[mLabel]
Meter=String
Text=#MonthLabel#
W=(#C.w#*7+#Space.x#*6)
X=((#C.w#*7+#Space.x#*6)/2+#Bumper.x#)
Y=#Bumper.top#
H=#C.h#
FontColor=255,255,255,255
FontFace=abeatbykai
FontSize=10
StringStyle=Bold
stringAlign=Center
StringEffect=Shadow
AntiAlias=1
DynamicVariables=1

;Day Label BG
[LblBgSty]
X=#Space.X#R
Y=r
H=#C.h#
W=#C.W#
SolidColor=255,255,255,25

[lSunBG]
Meter=image
MeterStyle=LblBgSty
X=#Bumper.x#
Y=(#Bumper.top#+#C.h#+#Space.y#-2)

[lMonBG]
Meter=image
MeterStyle=LblBgSty

[lTuesBG]
Meter=image
MeterStyle=LblBgSty

[lWedBG]
Meter=image
MeterStyle=LblBgSty

[lThurBG]
Meter=image
MeterStyle=LblBgSty

[lFriBG]
Meter=image
MeterStyle=LblBgSty
SolidColor=102,204,255,100

[lSatBG]
Meter=image
MeterStyle=LblBgSty
SolidColor=102,204,255,100

;Control Bar
[ControlForward]
Meter=String
MeterStyle=TextStyle
FontFace=Webdings
StringAlign=Left
Text="4"
Y=#Bumper.top#
X=((#C.w#*6+#Space.x#*6)+#Bumper.x#)
LeftMouseUpAction=[!CommandMeasure "Lua" "Move(1)"][!Update]
Group=Controls
Hidden=1

[ControlBack]
Meter=String
MeterStyle=TextStyle|ControlForward
Text="3"
X=#Bumper.x#
LeftMouseUpAction=[!CommandMeasure "Lua" "Move(-1)"][!Update]

[ControlHome]
Meter=String
MeterStyle=TextStyle|ControlForward
Text="="
X=R
LeftMouseUpAction=[!CommandMeasure "Lua" "Move()"][!Update]

;Date Indicator
[TodayHL]
Meter=image
X=(#Bumper.x#+(#C.w#+#Space.x#)*#Week#-3)
Y=(#Bumper.top#+(#C.h#+#Space.y#)*(#ThisWeek#+1)+#C.h#-19)
H=16
W=(#C.w#+4)
SolidColor=#Clr.Hrl#
Hidden=#NotCurrentMonth#
DynamicVariables=1

;-----------------------------------------------------------------------------------------------
;Gloss
;-----------------------------------------------------------------------------------------------

;Additionally forces the aero blur borders to correct position.
[MeterGlossTop]
Meter=Image
X=0
Y=0
W=210
H=40
ImageName=#@#Images\GlossTop.png

[MeterGlossBottom]
Meter=Image
X=0
Y=120
W=210
H=25
ImageName=#@#Images\GlossBottom.png