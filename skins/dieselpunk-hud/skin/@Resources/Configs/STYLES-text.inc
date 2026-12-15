
[VARIABLES]

;---   [ styles ]   ---
[sText]
FontColor=000000cc
SolidColor=00000001
StringAlign=CENTER
StringStyle=BOLD
FontSize=8
AntiAlias=1
MouseOverAction=[!SetOption "#CURRENTSECTION#" FontSize 9 ] [!SetOption "#CURRENTSECTION#" StringStyle ITALIC] [!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction= [!SetOption "#CURRENTSECTION#" FontSize 8 ] [!SetOption "#CURRENTSECTION#" StringStyle Bold] [!UpdateMeter #CURRENTSECTION#] [!Redraw]