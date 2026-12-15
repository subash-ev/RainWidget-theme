[meterImagePrev]
Meter=Button
ButtonImage=882.png
y=95
x=148
LeftMouseUpAction=[PLAY #SKINSPATH#\Plank\Sounds\Page.wav][!WriteKeyValue "variables" "display" "1"][!refresh]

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
LeftMouseUpAction=[PLAY #SKINSPATH#\Plank\Sounds\Page.wav][!WriteKeyValue "variables" "display" "3"][!refresh]

[Launch1]
Meter=Button
ButtonImage=Explorer.png
x=25
y=30
MouseOverAction=[!WriteKeyValue "variables" "var" "Explorer"][!Refresh]
LeftMouseUpAction=!Execute[PLAY #SKINSPATH#\Plank\Sounds\Link.wav][explorer.exe]

[Launch2]
Meter=Button
ButtonImage=Command Line.png
x=47r
y=r
MouseOverAction=[!WriteKeyValue "variables" "var" "Command Line"][!Refresh]
LeftMouseUpAction=!Execute[PLAY #SKINSPATH#\Plank\Sounds\Link.wav][%windir%\system32\cmd.exe]

[Launch3]
Meter=Button
ButtonImage=Control Panel.png
x=47r
y=r
MouseOverAction=[!WriteKeyValue "variables" "var" "Control Panel"][!Refresh]
LeftMouseUpAction=!Execute[PLAY #SKINSPATH#\Plank\Sounds\Link.wav][%windir%\system32\control.exe]

[Launch4]
Meter=Button
ButtonImage=Screen Croping tool.png
x=47r
y=r
MouseOverAction=[!WriteKeyValue "variables" "var" "Screen Croping tool"][!Refresh]
LeftMouseUpAction=!Execute[PLAY #SKINSPATH#\Plank\Sounds\Link.wav]["C:\Windows\System32\SnippingTool.exe"]
[Launch5]
Meter=Button
ButtonImage=Windows Folder.png
x=47r
y=r
MouseOverAction=[!WriteKeyValue "variables" "var" "Windows Folder"][!Refresh]
LeftMouseUpAction=!Execute[PLAY #SKINSPATH#\Plank\Sounds\Link.wav][%windir%]

[Launch6]
Meter=Button
ButtonImage=Windows Media Player.png
x=47r
y=r
MouseOverAction=[!WriteKeyValue "variables" "var" "Windows Media Player"][!Refresh]
LeftMouseUpAction=!Execute[PLAY #SKINSPATH#\Plank\Sounds\Link.wav][wmplayer.exe]

[Launch7]
Meter=Button
ButtonImage=Program Manager.png
x=47r
y=r
MouseOverAction=[!WriteKeyValue "variables" "var" "Program Manager"][!Refresh]
LeftMouseUpAction=!Execute[PLAY #SKINSPATH#\Plank\Sounds\Link.wav][::{26EE0668-A00A-44D7-9371-BEB064C98683}\8]