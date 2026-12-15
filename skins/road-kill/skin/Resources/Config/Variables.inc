[Variables]

; ===========Weather============

Weather.Code=EIXX0014
Weather.Pack=Dark
Weather.Unit=m

; ===========NotePad============

Notes.1-Tag=Road kill
Notes.2-Tag=To Do
Notes.3-Tag=Work

; =============RSS==============

RSS.1-Tag=Engadget
RSS.2-Tag=BBC News
RSS.3-Tag=LifeHacker

RSS.1-Path=http://www.engadget.com/rss.xml
RSS.2-Path=http://feeds.bbci.co.uk/news/rss.xml
RSS.3-Path=http://lifehacker.com/tag/top/index.xml

; ============Mail==============

UserName=####
Password=####
Mail.Reader=thunderbird.exe

; ===========System=============

Drive=C:

; ==========SlideShow===========

SlideShow.Path=#ROOTCONFIGPATH#Resources\SlideShow

; ==============================

ColorScheme=Yellow\
HL.Color=fdbd00
Text.Color=0,0,0,255
Time.Color=0,0,0,255

GET=.*(?(?=.*<div class="item">).*<div class="item">.*<a href="(.*)">(.*)</a>)
SubLink="&amp;":"&","<![CDATA[":"","]]>":""
SubItem="&apos;":"'","&quot;":"”","&Quot;":"”","&amp;":"&","&lt;br&gt;":"","![CDATA[":"","]]":"","...":"","<":"",">":"","/PRE&gt;":"","PRE&gt;":"","&lt;":"","&#39;":"'","&#228;":"ä","&#246;":"ö","&#8211;":"–","&gt;":">","&ndash;":"–","&mdash;":"—"

Image=#ROOTCONFIGPATH#Resources\Images\
Sound.Effect=[PLAY C:\Users\jkon\Documents\Rainmeter\Skins\Road Kill\Resources\Sounds\meep_meep.wav]            

Notes.1-Path=#ROOTCONFIGPATH#Billboard\Notes\Notes.1.txt
Notes.2-Path=#ROOTCONFIGPATH#Billboard\Notes\Notes.2.txt
Notes.3-Path=#ROOTCONFIGPATH#Billboard\Notes\Notes.3.txt

; ==============================

; [Styles]

[Title]
FontFace=ROADWAY
FontSize=10
FontColor=#Text.Color#
StringStyle=Bold
StringAlign=Center
StringCase=Upper
Clipstring=1
AntiAlias=1

[Title.HL]
FontFace=ROADWAY
FontSize=10
FontColor=#HL.Color#
StringStyle=Bold
StringAlign=Center
StringCase=Upper
Clipstring=1
AntiAlias=1

[Text]
FontFace=Arial
FontSize=8
FontColor=#Text.Color#
SolidColor=0,0,0,50
StringStyle=Bold
StringAlign=Left
Clipstring=1
AntiAlias=1

[Text.HL]
FontFace=Arial
FontSize=8
FontColor=#HL.Color#
SolidColor=0,0,0,50
StringStyle=Bold
StringAlign=Left
Clipstring=1
AntiAlias=1

[Home]
FontFace=ROADWAY
FontSize=10
FontColor=#Text.Color#
SolidColor=0,0,0,50
StringStyle=Bold
StringAlign=Center
StringCase=Upper
Clipstring=1
AntiAlias=1

[Home.HL]
FontFace=ROADWAY
FontSize=10
FontColor=#HL.Color#
SolidColor=0,0,0,50
StringStyle=Bold
StringAlign=Center
StringCase=Upper
Clipstring=1
AntiAlias=1

[Music]
FontFace=ROADWAY
FontSize=12
FontColor=#Text.Color#
SolidColor=0,0,0,50
StringStyle=Bold
StringAlign=Center
StringCase=Upper
Clipstring=1
AntiAlias=1

[Signs]
FontFace=Arial
FontSize=8
FontColor=#Text.Color#
StringStyle=Bold
StringAlign=Center
Clipstring=1
AntiAlias=1
