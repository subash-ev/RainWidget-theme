[Metadata]
Skin name=The weather by hours
Version=2.019
Information=Data provided by tutiempo.net
Author=HiTBiT-PA
Website=http://hitbit-pa.deviantart.com/
License=Creative Commons Attribution-Noncommercial-Share Alike 3.0

[Variables]
GetMoonrise="(?iU).*<salida_luna>(.*)</salida_luna>"
GetMoonset="(?iU).*<puesta_luna>(.*)</puesta_luna>"
GetMIcon="(?iU).*<ico_fase_luna>(.*)</ico_fase_luna>"

[mData]
Measure=WebParser
UpdateRate=3600
Url=http://xml.tutiempo.net/xml/#Code#.xml
RegExp=(?siU)^(.*)$

[mMoonrise_0Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetMoonrise#

[mMoonrise_0]
Measure=WebParser
Url=[mMoonrise_0Parent]
StringIndex=1

[mMoonrise_1Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetMoonrise##GetMoonrise#

[mMoonrise_1]
Measure=WebParser
Url=[mMoonrise_1Parent]
StringIndex=2

[mMoonrise_2Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetMoonrise##GetMoonrise##GetMoonrise#

[mMoonrise_2]
Measure=WebParser
Url=[mMoonrise_2Parent]
StringIndex=3

[mMoonrise_3Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetMoonrise##GetMoonrise##GetMoonrise##GetMoonrise#

[mMoonrise_3]
Measure=WebParser
Url=[mMoonrise_3Parent]
StringIndex=4

[mMoonrise_4Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetMoonrise##GetMoonrise##GetMoonrise##GetMoonrise##GetMoonrise#

[mMoonrise_4]
Measure=WebParser
Url=[mMoonrise_4Parent]
StringIndex=5

[mMoonrise_5Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetMoonrise##GetMoonrise##GetMoonrise##GetMoonrise##GetMoonrise##GetMoonrise#

[mMoonrise_5]
Measure=WebParser
Url=[mMoonrise_5Parent]
StringIndex=6

[mMoonrise_6Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetMoonrise##GetMoonrise##GetMoonrise##GetMoonrise##GetMoonrise##GetMoonrise##GetMoonrise#

[mMoonrise_6]
Measure=WebParser
Url=[mMoonrise_6Parent]
StringIndex=7

[mMoonset_0Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetMoonset#

[mMoonset_0]
Measure=WebParser
Url=[mMoonset_0Parent]
StringIndex=1

[mMoonset_1Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetMoonset##GetMoonset#

[mMoonset_1]
Measure=WebParser
Url=[mMoonset_1Parent]
StringIndex=2

[mMoonset_2Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetMoonset##GetMoonset##GetMoonset#

[mMoonset_2]
Measure=WebParser
Url=[mMoonset_2Parent]
StringIndex=3

[mMoonset_3Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetMoonset##GetMoonset##GetMoonset##GetMoonset#

[mMoonset_3]
Measure=WebParser
Url=[mMoonset_3Parent]
StringIndex=4

[mMoonset_4Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetMoonset##GetMoonset##GetMoonset##GetMoonset##GetMoonset#

[mMoonset_4]
Measure=WebParser
Url=[mMoonset_4Parent]
StringIndex=5

[mMoonset_5Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetMoonset##GetMoonset##GetMoonset##GetMoonset##GetMoonset##GetMoonset#

[mMoonset_5]
Measure=WebParser
Url=[mMoonset_5Parent]
StringIndex=6

[mMoonset_6Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetMoonset##GetMoonset##GetMoonset##GetMoonset##GetMoonset##GetMoonset##GetMoonset#

[mMoonset_6]
Measure=WebParser
Url=[mMoonset_6Parent]
StringIndex=7

[mMoon_Icon_0Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetMIcon#

[mMoon_Icon_0]
Measure=WebParser
Url=[mMoon_Icon_0Parent]
StringIndex=1
Download=1
DownloadFile="moon_icon_0.gif"

[mMoon_Icon_1Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetMIcon##GetMIcon#

[mMoon_Icon_1]
Measure=WebParser
Url=[mMoon_Icon_1Parent]
StringIndex=2
Download=1
DownloadFile="moon_icon_1.gif"

[mMoon_Icon_2Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetMIcon##GetMIcon##GetMIcon#

[mMoon_Icon_2]
Measure=WebParser
Url=[mMoon_Icon_2Parent]
StringIndex=3
Download=1
DownloadFile="moon_icon_2.gif"

[mMoon_Icon_3Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetMIcon##GetMIcon##GetMIcon##GetMIcon#

[mMoon_Icon_3]
Measure=WebParser
Url=[mMoon_Icon_3Parent]
StringIndex=4
Download=1
DownloadFile="moon_icon_3.gif"

[mMoon_Icon_4Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetMIcon##GetMIcon##GetMIcon##GetMIcon##GetMIcon#

[mMoon_Icon_4]
Measure=WebParser
Url=[mMoon_Icon_4Parent]
StringIndex=5
Download=1
DownloadFile="moon_icon_4.gif"

[mMoon_Icon_5Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetMIcon##GetMIcon##GetMIcon##GetMIcon##GetMIcon##GetMIcon#

[mMoon_Icon_5]
Measure=WebParser
Url=[mMoon_Icon_5Parent]
StringIndex=6
Download=1
DownloadFile="moon_icon_5.gif"

[mMoon_Icon_6Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetMIcon##GetMIcon##GetMIcon##GetMIcon##GetMIcon##GetMIcon##GetMIcon#

[mMoon_Icon_6]
Measure=WebParser
Url=[mMoon_Icon_6Parent]
StringIndex=7
Download=1
DownloadFile="moon_icon_6.gif"

; © 2018 by HiTBiT-PA
