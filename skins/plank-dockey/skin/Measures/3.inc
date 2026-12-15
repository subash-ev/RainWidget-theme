[variables]
@include=..\var.inc
[meterImagePrev]
Meter=Button
ButtonImage=882.png
y=95
x=148
LeftMouseUpAction=[PLAY #SKINSPATH#\Plank\Sounds\Page.wav][!WriteKeyValue "variables" "display" "2"][!refresh]

[meterImageMid]
Meter=Button
ButtonImage=889.png
y=95 
x=176 
LeftMouseUpAction=!Execute[PLAY #SKINSPATH#\Plank\Sounds\Page.wav]["C:\Users\Default\AppData\Roaming\Microsoft\Windows\Start Menu\Programs\Accessories\Run.lnk"]

[meterImageNext]
Meter=Button
ButtonImage=883.png
y=95 
x=206 
LeftMouseUpAction=[PLAY #SKINSPATH#\Plank\Sounds\Page.wav][!WriteKeyValue "variables" "display" "4"][!refresh]

[Launch1]
Meter=Button
ButtonImage=Ai.png
x=25
y=30
MouseOverAction=[!WriteKeyValue "variables" "var" "Adobe Ilustrator"][!Refresh]
LeftMouseUpAction=!Execute[PLAY #SKINSPATH#\Plank\Sounds\Link.wav][#aiPath#]

[Launch2]
Meter=Button
ButtonImage=Br.png
x=47r
y=r
MouseOverAction=[!WriteKeyValue "variables" "var" "Adobe Bridge"][!Refresh]
LeftMouseUpAction=!Execute[PLAY #SKINSPATH#\Plank\Sounds\Link.wav][#brPath#]

[Launch3]
Meter=Button
ButtonImage=dw.png
x=47r
y=r
MouseOverAction=[!WriteKeyValue "variables" "var" "Adobe Dreamweaver"][!Refresh]
LeftMouseUpAction=!Execute[PLAY #SKINSPATH#\Plank\Sounds\Link.wav][#dwPath#]

[Launch4]
Meter=Button
ButtonImage=Fl.png
x=47r
y=r
MouseOverAction=[!WriteKeyValue "variables" "var" "Adobe Flash"][!Refresh]
LeftMouseUpAction=!Execute[PLAY #SKINSPATH#\Plank\Sounds\Link.wav][#flPath#]

[Launch5]
Meter=Button
ButtonImage=fw.png
x=47r
y=r
MouseOverAction=[!WriteKeyValue "variables" "var" "Adobe Firework"][!Refresh]
LeftMouseUpAction=!Execute[PLAY #SKINSPATH#\Plank\Sounds\Link.wav][#fwPath#]

[Launch6]
Meter=Button
ButtonImage=psd.png
x=47r
y=r
MouseOverAction=[!WriteKeyValue "variables" "var" "Adobe Photoshop"][!Refresh]
LeftMouseUpAction=!Execute[PLAY #SKINSPATH#\Plank\Sounds\Link.wav][#psdPath#]

[Launch7]
Meter=Button
ButtonImage=pr.png
x=47r
y=r
MouseOverAction=[!WriteKeyValue "variables" "var" "Adobe Pr"][!Refresh]
LeftMouseUpAction=!Execute[PLAY #SKINSPATH#\Plank\Sounds\Link.wav][#prPath#]