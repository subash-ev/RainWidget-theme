[Styles]
[navButton]
ImageName=#CURRENTPATH#resources\images\buttons\button#navigation#.png
x=(#NavSpaceX#*#Scale#)r
y=(#NavSpaceY#*#Scale#)r
ImageTint=#NavColor#,#NavOpacity#

[genericText]
fontface=#font#
fontsize=(#mediumfont#*#scale#)
fontcolor=#fontColor#,#fontopacity#
antialias=1
stringstyle=bold

[presets]
y=r
x=(105*#scale#)r
h=(100*#scale#)
w=(90*#scale#)
hidden=1

[cpuString]
fontface=#font#
fontsize=#smallfont#
fontcolor=#fontColor#,#fontopacity#
antialias=1
text=CPU %1
Postfix=%
stringstyle=bold
hidden=1

[cpuBar]
W=(100*#scale#)
H=(5*#scale#)
x=r
y=(-15*#scale#)r
BarColor=#metercolor#,#meteropacity#
BarOrientation=HORIZONTAL
hidden=1


[cpuHistogram]
W=(100*#scale#)
H=(20*#scale#)
x=r
y=(-20*#scale#)r
Autoscale=1
PrimaryColor=#metercolor#,#meteropacity#
hidden=1

[cpuLine]
W=(100*#scale#)
H=(20*#scale#)
y=(-20*#scale#)r
Linecount=1
LineColor=#metercolor#,#meteropacity#
hidden=1
[cpuRoundline]
W=(75*#scale#)
H=(75*#scale#)
x=(-15*#scale#)r
y=((-85*#scale#)-(#scale#*10))r
Solid=1
Startangle=1.57
LineLength=31
LineWidth=50
LineStart=35
LineColor=#metercolor#,#meteropacity#
antialias=1
hidden=1



[ramString]
fontface=#font#
fontsize=#smallfont#
fontcolor=#fontColor#,#fontopacity#
antialias=1
text=RAM %1
Postfix=%
hidden=1
stringstyle=bold

[ramBar]
W=(100*#scale#)
H=(5*#scale#)
x=r
y=(-15*#scale#)r
BarColor=#metercolor#,#meteropacity#
BarOrientation=HORIZONTAL
hidden=1



[ramHistogram]
W=(100*#scale#)
H=(20*#scale#)
x=r
y=(-20*#scale#)r
Autoscale=1
PrimaryColor=#metercolor#,#meteropacity#
hidden=1

[ramLine]
W=(100*#scale#)
H=(20*#scale#)
x=r
y=(-20*#scale#)r
Linecount=1
LineColor=#metercolor#,#meteropacity#

hidden=1

[ramRoundline]
W=(75*#scale#)
H=(75*#scale#)
x=(-15*#scale#)r
y=((-85*#scale#)-(#scale#*10))r
Solid=1
Startangle=1.57
LineLength=31
LineWidth=50
LineStart=35
LineColor=#metercolor#,#meteropacity#
antialias=1
hidden=1

[wifiString]
fontface=#font#
fontsize=#smallfont#
fontcolor=#fontColor#,#fontopacity#
antialias=1
text=WiFi %1
Postfix=%
hidden=1
stringstyle=bold

[wifiBar]
W=(100*#scale#)
H=(5*#scale#)
x=r
y=(-15*#scale#)r
BarColor=#metercolor#,#meteropacity#
BarOrientation=HORIZONTAL
hidden=1


[wifiHistogram]
W=(100*#scale#)
H=(20*#scale#)
x=r
y=(-20*#scale#)r
Autoscale=1
PrimaryColor=#metercolor#,#meteropacity#
hidden=1
[wifiLine]
W=(100*#scale#)
H=(20*#scale#)
x=r
y=(-20*#scale#)r
Linecount=1
LineColor=#metercolor#,#meteropacity#

hidden=1

[wifiRoundline]
W=(75*#scale#)
H=(75*#scale#)
x=(-15*#scale#)r
y=((-85*#scale#)-(#scale#*10))r
Solid=1
Startangle=1.57
LineLength=31
LineWidth=50
LineStart=35
LineColor=#metercolor#,#meteropacity#
antialias=1
hidden=1
[diskString]
fontface=#font#
fontsize=#smallfont#
fontcolor=#fontColor#,#fontopacity#
antialias=1
text=C:/ %1
Postfix=%
hidden=1
stringstyle=bold

[diskBar]
W=(100*#scale#)
H=(5*#scale#)
x=r
y=(-15*#scale#)r
BarColor=#metercolor#,#meteropacity#
BarOrientation=HORIZONTAL
hidden=1



[diskHistogram]
W=(100*#scale#)
H=(20*#scale#)
x=r
y=(-20*#scale#)r
Autoscale=1
PrimaryColor=#metercolor#,#meteropacity#
hidden=1

[diskLine]
W=(100*#scale#)
H=(20*#scale#)
x=r
y=(-20*#scale#)r
Linecount=1
LineColor=#metercolor#,#meteropacity#

hidden=1

[diskRoundline]
W=(75*#scale#)
H=(75*#scale#)
x=(-15*#scale#)r
y=((-85*#scale#)-(#scale#*10))r
Solid=1
Startangle=1.57
LineLength=31
LineWidth=50
LineStart=35
LineColor=#metercolor#,#meteropacity#
antialias=1
hidden=1
[powerString]
fontface=#font#
fontsize=#smallfont#
fontcolor=#fontColor#,#fontopacity#
antialias=1
text=Power %1
Postfix=%
hidden=1
stringstyle=bold

[powerBar]
W=(100*#scale#)
H=(5*#scale#)
x=r
y=(-15*#scale#)r
BarColor=#metercolor#,#meteropacity#
BarOrientation=HORIZONTAL
hidden=1



[powerHistogram]
W=(100*#scale#)
H=(20*#scale#)
x=r
y=(-20*#scale#)r
Autoscale=1
PrimaryColor=#metercolor#,#meteropacity#
hidden=1

[powerLine]
W=(100*#scale#)
H=(20*#scale#)
x=r
y=(-20*#scale#)r
Linecount=1
LineColor=#metercolor#,#meteropacity#

hidden=1

[powerRoundline]
W=(75*#scale#)
H=(75*#scale#)
x=(-15*#scale#)r
y=((-85*#scale#)-(#scale#*10))r
Solid=1
Startangle=1.57
LineLength=31
LineWidth=50
LineStart=35
LineColor=#metercolor#,#meteropacity#
antialias=1
hidden=1
[rssITEM]
X=r
Y=(30*#scale#)r
H=(30*#scale#)
W=(320*#scale#)
ClipString=1
StringStyle=NORMAL
FontColor=#fontcolor#
FontSize=(#mediumfont#*#scale#*0.85)
FontFace=#Font#
AntiAlias=1
hidden=1

[appsMusicInfo]
fontface=#font#
fontsize=(#smallfont#*#scale#)
fontcolor=#fontColor#,#fontopacity#
antialias=1
stringstyle=bold
stringalign=left
h=(20*#scale#)
w=(300*#scale#)
clipstring=1
x=r
y=(18*#scale#)r
hidden=1

[googleCalendar]
fontface=#font#
fontsize=(#mediumfont#*#scale#*0.85)
fontcolor=#fontcolor#,#fontopacity#
antialias=1
stringstyle=normal
hidden=1