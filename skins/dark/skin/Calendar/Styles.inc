;===== Meter Styles=====
;All of these meter styles are required.

;Day Label Styles
[LblTxtSty]
H=#C.h#
W=#C.w#
X=#Space.X#R
Y=r
FontFace=Lato
FontColor=00BCD4
FontSize=12
stringAlign=Center
AntiAlias=1

[LblTxtStart]
X=25
Y=65

;Main Calendar Styles
[TextStyle]
H=#C.h#
W=#C.w#
X=(#Space.X#+#C.w#)r
Y=r
FontColor=255,255,255,225
FontFace=Lato Light
FontSize=12
stringAlign=center
AntiAlias=1

[FirstDay]
Y=(#C.h#/2+#Space.y#)+5r
X=(#Bumper.x#+#C.w#/2)

[NewWk]
Y=(#Space.y#-2)R
X=(#Bumper.x#+#C.w#/2)

[LastWeek]
FontColor=0,0,0,0

[PreviousMonth]
FontColor=255,255,255,100

[NextMonth]
FontColor=255,255,255,100

[HolidayStyle]
FontColor=FFC107

;Date Indicator
[TodayHL]
Meter=RoundLine
X=(#Bumper.x#+(#C.w#+#Space.x#)*#Week#)-5
Y=(#Bumper.top#+(#C.h#+#Space.y#)*(#ThisWeek#+1)+#C.h#-82)
H=30
W=30
 LineWidth=1
 LineLength=15
 LineStart=0
 Solid=1
 AntiAlias=1
LineColor=FF5722
Hidden=#NotCurrentMonth#
DynamicVariables=1
 LeftMouseUpAction=[!ActivateConfig "#CURRENTCONFIG#"]