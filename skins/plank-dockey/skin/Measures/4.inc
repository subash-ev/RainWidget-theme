
[meterImagePrev]
Meter=Button
ButtonImage=882.png
y=95
x=148
LeftMouseUpAction=[PLAY #SKINSPATH#\Plank\Sounds\Page.wav][!WriteKeyValue "variables" "display" "3"][!refresh]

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
LeftMouseUpAction=[PLAY #SKINSPATH#\Plank\Sounds\Page.wav][!WriteKeyValue "variables" "display" "1"][!refresh]

[Launch1]
Meter=Button
ButtonImage=feedn.png
x=25
y=30
MouseOverAction=[!WriteKeyValue "variables" "var" "Hustler909 Feeds"][!Refresh]
LeftMouseUpAction=!Execute[PLAY #SKINSPATH#\Plank\Sounds\Link.wav]["http://hustler909.blogspot.com/feeds/posts/default"]

[Launch2]
Meter=Button
ButtonImage=firefox.png
x=47r
y=r
MouseOverAction=[!WriteKeyValue "variables" "var" "Mozilla Firefox"][!Refresh]
LeftMouseUpAction=!Execute[PLAY #SKINSPATH#\Plank\Sounds\Link.wav]["C:\Program Files\Mozilla Firefox\firefox.exe"]

[Launch3]
Meter=Button
ButtonImage=games.png
x=47r
y=r
MouseOverAction=[!WriteKeyValue "variables" "var" "Games"][!Refresh]
LeftMouseUpAction=!Execute[PLAY #SKINSPATH#\Plank\Sounds\Link.wav]["Games Path Here"]

[Launch4]
Meter=Button
ButtonImage=gchrome.png
x=47r
y=r
MouseOverAction=[!WriteKeyValue "variables" "var" "Google Chrome"][!Refresh]
LeftMouseUpAction=!Execute[PLAY #SKINSPATH#\Plank\Sounds\Link.wav]["%AppData%\Local\Google\Chrome\Application\chrome.exe"]

[Launch5]
Meter=Button
ButtonImage=itunes.png
x=47r
y=r
MouseOverAction=[!WriteKeyValue "variables" "var" "iTunes"][!Refresh]
LeftMouseUpAction=!Execute[PLAY #SKINSPATH#\Plank\Sounds\Link.wav]["C:\Program Files\iTunes\iTunes.exe"]

[Launch6]
Meter=Button
ButtonImage=powerpnt.png
x=47r
y=r
MouseOverAction=[!WriteKeyValue "variables" "var" "Microsoft Powerpoint"][!Refresh]
LeftMouseUpAction=!Execute[PLAY #SKINSPATH#\Plank\Sounds\Link.wav][powerpnt.exe]

[Launch7]
Meter=Button
ButtonImage=word.png
x=47r
y=r
MouseOverAction=[!WriteKeyValue "variables" "var" "Program Manager"][!Refresh]
LeftMouseUpAction=!Execute[PLAY #SKINSPATH#\Plank\Sounds\Link.wav]winword.exe]