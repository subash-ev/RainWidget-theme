[meterImagePrev]
Meter=Button
ButtonImage=882.png
y=95
x=148
LeftMouseUpAction=[PLAY #SKINSPATH#\Plank\Sounds\Page.wav][!WriteKeyValue "variables" "display" "4"][!refresh]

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
LeftMouseUpAction=[PLAY #SKINSPATH#\Plank\Sounds\Page.wav][!WriteKeyValue "variables" "display" "2"][!refresh]

[Launch1]
Meter=Button
ButtonImage=Desktop Folder.png
x=25
y=30
MouseOverAction=[!WriteKeyValue "variables" "var" "%USERNAME% Desktop Folder"][!refresh]
LeftMouseUpAction=!Execute[PLAY #SKINSPATH#\Plank\Sounds\Link.wav][%USERPROFILE%\Desktop]

[Launch2]
Meter=Button
ButtonImage=Calculator.png
x=47r
y=r
MouseOverAction=[!WriteKeyValue "variables" "var" "Calculator"][!Refresh]
LeftMouseUpAction=!Execute[PLAY #SKINSPATH#\Plank\Sounds\Link.wav][%windir%\system32\calc.exe]

[Launch3]
Meter=Button
ButtonImage=Text Editor.png
x=47r
y=r
MouseOverAction=[!WriteKeyValue "variables" "var" "Text Editor"][!Refresh]
LeftMouseUpAction=!Execute[PLAY #SKINSPATH#\Plank\Sounds\Link.wav][%windir%\system32\notepad.exe]

[Launch4]
Meter=Button
ButtonImage=Fonts.png
x=47r
y=r
MouseOverAction=[!WriteKeyValue "variables" "var" "Character Map"][!Refresh]
LeftMouseUpAction=!Execute[PLAY #SKINSPATH#\Plank\Sounds\Link.wav][%windir%\system32\charmap.exe]
[Launch5]
Meter=Button
ButtonImage=Personalization.png
x=47r
y=r
MouseOverAction=[!WriteKeyValue "variables" "var" "Personalization"][!Refresh]

[Launch6]
Meter=Button
ButtonImage=Regedit.png
x=47r
y=r
MouseOverAction=[!WriteKeyValue "variables" "var" "Regedit"][!Refresh]
LeftMouseUpAction=!Execute[%windir%\Regedit.exe]

[Launch7]
Meter=Button
ButtonImage=Task Manager.png
x=47r
y=r
MouseOverAction=[!WriteKeyValue "variables" "var" "Task Manager"][!Refresh]
LeftMouseUpAction=!Execute[PLAY #SKINSPATH#\Plank\Sounds\Link.wav][%windir%\system32\taskmgr.exe]