[Metadata]
Skin name=The weather by hours
Version=2.019
Information=Data provided by tutiempo.net
Author=HiTBiT-PA
Website=http://hitbit-pa.deviantart.com/
License=Creative Commons Attribution-Noncommercial-Share Alike 3.0

[mConnectionTest]
Measure=Plugin
Plugin=SysInfo
SysInfoType=INTERNET_CONNECTIVITY
SysInfoData=Best
OnChangeAction=[!CommandMeasure mData "Update"]
IfCondition=mConnectionTest = -1
IfTrueAction=!HideMeterGroup Data
IfFalseAction=!ShowMeterGroup Data
UpdateDivider=10
DynamicVariables=1

[mTime]
Measure=Time

[mData]
Measure=WebParser
UpdateRate=3600
Url=http://xml.tutiempo.net/xml/#Code#.xml?lan=#Language#
RegExp=(?siU)^(.*)$

[mCityParent]
Measure=WebParser
Url=[mData]
RegExp=#GetCity#

[mCity]
Measure=WebParser
Url=[mCityParent]
StringIndex=1

[mDateParent]
Measure=WebParser
Url=[mData]
RegExp=#GetDate#

[mDate]
Measure=WebParser
Url=[mDateParent]
StringIndex=1

[mHour_00Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHour#

[mChange]
Measure=WebParser
Url=[mHour_00Parent]
StringIndex=1
DecodeCharacterReference=1
RegExpSubstitute=1
Substitute="(\w+):(\w+)":"\1"
IfCondition=(mChange = 1) || (mChange = 13)
IfTrueAction=[!SetVariable X1 "190"][!SetVariable Y1 "16"][!SetVariable X2 "235"][!SetVariable Y2 "64"][!SetVariable X3 "250"][!SetVariable Y3 "123"][!SetVariable X4 "235"][!SetVariable Y4 "191"][!SetVariable X5 "190"][!SetVariable Y5 "236"][!SetVariable X6 "125"][!SetVariable Y6 "251"][!SetVariable X7 "62"][!SetVariable Y7 "236"][!SetVariable X8 "15"][!SetVariable Y8 "191"][!SetVariable X9 "0"][!SetVariable Y9 "126"][!SetVariable X10 "15"][!SetVariable Y10 "64"][!SetVariable X11 "62"][!SetVariable Y11 "16"][!SetVariable X12 "125"][!SetVariable Y12 "0"][!SetVariable TX1 "194"][!SetVariable TY1 "62"][!SetVariable TX2 "226"][!SetVariable TY2 "94"][!SetVariable TX3 "235"][!SetVariable TY3 "137"][!SetVariable TX4 "226"][!SetVariable TY4 "182"][!SetVariable TX5 "196"][!SetVariable TY5 "215"][!SetVariable TX6 "150"][!SetVariable TY6 "226"][!SetVariable TX7 "104"][!SetVariable TY7 "215"][!SetVariable TX8 "74"][!SetVariable TY8 "182"][!SetVariable TX9 "63"][!SetVariable TY9 "138"][!SetVariable TX10 "74"][!SetVariable TY10 "94"][!SetVariable TX11 "106"][!SetVariable TY11 "62"][!SetVariable TX12 "150"][!SetVariable TY12 "53"][!UpdateMeterGroup Data][!RedrawGroup Data]
IfCondition2=(mChange = 2) || (mChange = 14)
IfTrueAction2=[!SetVariable X12 "190"][!SetVariable Y12 "16"][!SetVariable X1 "235"][!SetVariable Y1 "64"][!SetVariable X2 "250"][!SetVariable Y2 "123"][!SetVariable X3 "235"][!SetVariable Y3 "191"][!SetVariable X4 "190"][!SetVariable Y4 "236"][!SetVariable X5 "125"][!SetVariable Y5 "251"][!SetVariable X6 "62"][!SetVariable Y6 "236"][!SetVariable X7 "15"][!SetVariable Y7 "191"][!SetVariable X8 "0"][!SetVariable Y8 "126"][!SetVariable X9 "15"][!SetVariable Y9 "64"][!SetVariable X10 "62"][!SetVariable Y10 "16"][!SetVariable X11 "125"][!SetVariable Y11 "0"][!SetVariable TX12 "194"][!SetVariable TY12 "62"][!SetVariable TX1 "226"][!SetVariable TY1 "94"][!SetVariable TX2 "235"][!SetVariable TY2 "137"][!SetVariable TX3 "226"][!SetVariable TY3 "182"][!SetVariable TX4 "196"][!SetVariable TY4 "215"][!SetVariable TX5 "150"][!SetVariable TY5 "226"][!SetVariable TX6 "104"][!SetVariable TY6 "215"][!SetVariable TX7 "74"][!SetVariable TY7 "182"][!SetVariable TX8 "63"][!SetVariable TY8 "138"][!SetVariable TX9 "74"][!SetVariable TY9 "94"][!SetVariable TX10 "106"][!SetVariable TY10 "62"][!SetVariable TX11 "150"][!SetVariable TY11 "53"][!UpdateMeterGroup Data][!RedrawGroup Data]
IfCondition3=(mChange = 3) || (mChange = 15)
IfTrueAction3=[!SetVariable X11 "190"][!SetVariable Y11 "16"][!SetVariable X12 "235"][!SetVariable Y12 "64"][!SetVariable X1 "250"][!SetVariable Y1 "123"][!SetVariable X2 "235"][!SetVariable Y2 "191"][!SetVariable X3 "190"][!SetVariable Y3 "236"][!SetVariable X4 "125"][!SetVariable Y4 "251"][!SetVariable X5 "62"][!SetVariable Y5 "236"][!SetVariable X6 "15"][!SetVariable Y6 "191"][!SetVariable X7 "0"][!SetVariable Y7 "126"][!SetVariable X8 "15"][!SetVariable Y8 "64"][!SetVariable X9 "62"][!SetVariable Y9 "16"][!SetVariable X10 "125"][!SetVariable Y10 "0"][!SetVariable TX11 "194"][!SetVariable TY11 "62"][!SetVariable TX12 "226"][!SetVariable TY12 "94"][!SetVariable TX1 "235"][!SetVariable TY1 "137"][!SetVariable TX2 "226"][!SetVariable TY2 "182"][!SetVariable TX3 "196"][!SetVariable TY3 "215"][!SetVariable TX4 "150"][!SetVariable TY4 "226"][!SetVariable TX5 "104"][!SetVariable TY5 "215"][!SetVariable TX6 "74"][!SetVariable TY6 "182"][!SetVariable TX7 "63"][!SetVariable TY7 "138"][!SetVariable TX8 "74"][!SetVariable TY8 "94"][!SetVariable TX9 "106"][!SetVariable TY9 "62"][!SetVariable TX10 "150"][!SetVariable TY10 "53"][!UpdateMeterGroup Data][!RedrawGroup Data]
IfCondition4=(mChange = 4) || (mChange = 16)
IfTrueAction4=[!SetVariable X10 "190"][!SetVariable Y10 "16"][!SetVariable X11 "235"][!SetVariable Y11 "64"][!SetVariable X12 "250"][!SetVariable Y12 "123"][!SetVariable X1 "235"][!SetVariable Y1 "191"][!SetVariable X2 "190"][!SetVariable Y2 "236"][!SetVariable X3 "125"][!SetVariable Y3 "251"][!SetVariable X4 "62"][!SetVariable Y4 "236"][!SetVariable X5 "15"][!SetVariable Y5 "191"][!SetVariable X6 "0"][!SetVariable Y6 "126"][!SetVariable X7 "15"][!SetVariable Y7 "64"][!SetVariable X8 "62"][!SetVariable Y8 "16"][!SetVariable X9 "125"][!SetVariable Y9 "0"][!SetVariable TX10 "194"][!SetVariable TY10 "62"][!SetVariable TX11 "226"][!SetVariable TY11 "94"][!SetVariable TX12 "235"][!SetVariable TY12 "137"][!SetVariable TX1 "226"][!SetVariable TY1 "182"][!SetVariable TX2 "196"][!SetVariable TY2 "215"][!SetVariable TX3 "150"][!SetVariable TY3 "226"][!SetVariable TX4 "104"][!SetVariable TY4 "215"][!SetVariable TX5 "74"][!SetVariable TY5 "182"][!SetVariable TX6 "63"][!SetVariable TY6 "138"][!SetVariable TX7 "74"][!SetVariable TY7 "94"][!SetVariable TX8 "106"][!SetVariable TY8 "62"][!SetVariable TX9 "150"][!SetVariable TY9 "53"][!UpdateMeterGroup Data][!RedrawGroup Data]
IfCondition5=(mChange = 5) || (mChange = 17)
IfTrueAction5=[!SetVariable X9 "190"][!SetVariable Y9 "16"][!SetVariable X10 "235"][!SetVariable Y10 "64"][!SetVariable X11 "250"][!SetVariable Y11 "123"][!SetVariable X12 "235"][!SetVariable Y12 "191"][!SetVariable X1 "190"][!SetVariable Y1 "236"][!SetVariable X2 "125"][!SetVariable Y2 "251"][!SetVariable X3 "62"][!SetVariable Y3 "236"][!SetVariable X4 "15"][!SetVariable Y4 "191"][!SetVariable X5 "0"][!SetVariable Y5 "126"][!SetVariable X6 "15"][!SetVariable Y6 "64"][!SetVariable X7 "62"][!SetVariable Y7 "16"][!SetVariable X8 "125"][!SetVariable Y8 "0"][!SetVariable TX9 "194"][!SetVariable TY9 "62"][!SetVariable TX10 "226"][!SetVariable TY10 "94"][!SetVariable TX11 "235"][!SetVariable TY11 "137"][!SetVariable TX12 "226"][!SetVariable TY12 "182"][!SetVariable TX1 "196"][!SetVariable TY1 "215"][!SetVariable TX2 "150"][!SetVariable TY2 "226"][!SetVariable TX3 "104"][!SetVariable TY3 "215"][!SetVariable TX4 "74"][!SetVariable TY4 "182"][!SetVariable TX5 "63"][!SetVariable TY5 "138"][!SetVariable TX6 "74"][!SetVariable TY6 "94"][!SetVariable TX7 "106"][!SetVariable TY7 "62"][!SetVariable TX8 "150"][!SetVariable TY8 "53"][!UpdateMeterGroup Data][!RedrawGroup Data]
IfCondition6=(mChange = 6) || (mChange = 18)
IfTrueAction6=[!SetVariable X8 "190"][!SetVariable Y8 "16"][!SetVariable X9 "235"][!SetVariable Y9 "64"][!SetVariable X10 "250"][!SetVariable Y10 "123"][!SetVariable X11 "235"][!SetVariable Y11 "191"][!SetVariable X12 "190"][!SetVariable Y12 "236"][!SetVariable X1 "125"][!SetVariable Y1 "251"][!SetVariable X2 "62"][!SetVariable Y2 "236"][!SetVariable X3 "15"][!SetVariable Y3 "191"][!SetVariable X4 "0"][!SetVariable Y4 "126"][!SetVariable X5 "15"][!SetVariable Y5 "64"][!SetVariable X6 "62"][!SetVariable Y6 "16"][!SetVariable X7 "125"][!SetVariable Y7 "0"][!SetVariable TX8 "194"][!SetVariable TY8 "62"][!SetVariable TX9 "226"][!SetVariable TY9 "94"][!SetVariable TX10 "235"][!SetVariable TY10 "137"][!SetVariable TX11 "226"][!SetVariable TY11 "182"][!SetVariable TX12 "196"][!SetVariable TY12 "215"][!SetVariable TX1 "150"][!SetVariable TY1 "226"][!SetVariable TX2 "104"][!SetVariable TY2 "215"][!SetVariable TX3 "74"][!SetVariable TY3 "182"][!SetVariable TX4 "63"][!SetVariable TY4 "138"][!SetVariable TX5 "74"][!SetVariable TY5 "94"][!SetVariable TX6 "106"][!SetVariable TY6 "62"][!SetVariable TX7 "150"][!SetVariable TY7 "53"][!UpdateMeterGroup Data][!RedrawGroup Data]
IfCondition7=(mChange = 7) || (mChange = 19)
IfTrueAction7=[!SetVariable X7 "190"][!SetVariable Y7 "16"][!SetVariable X8 "235"][!SetVariable Y8 "64"][!SetVariable X9 "250"][!SetVariable Y9 "123"][!SetVariable X10 "235"][!SetVariable Y10 "191"][!SetVariable X11 "190"][!SetVariable Y11 "236"][!SetVariable X12 "125"][!SetVariable Y12 "251"][!SetVariable X1 "62"][!SetVariable Y1 "236"][!SetVariable X2 "15"][!SetVariable Y2 "191"][!SetVariable X3 "0"][!SetVariable Y3 "126"][!SetVariable X4 "15"][!SetVariable Y4 "64"][!SetVariable X5 "62"][!SetVariable Y5 "16"][!SetVariable X6 "125"][!SetVariable Y6 "0"][!SetVariable TX7 "194"][!SetVariable TY7 "62"][!SetVariable TX8 "226"][!SetVariable TY8 "94"][!SetVariable TX9 "235"][!SetVariable TY9 "137"][!SetVariable TX10 "226"][!SetVariable TY10 "182"][!SetVariable TX11 "196"][!SetVariable TY11 "215"][!SetVariable TX12 "150"][!SetVariable TY12 "226"][!SetVariable TX1 "104"][!SetVariable TY1 "215"][!SetVariable TX2 "74"][!SetVariable TY2 "182"][!SetVariable TX3 "63"][!SetVariable TY3 "138"][!SetVariable TX4 "74"][!SetVariable TY4 "94"][!SetVariable TX5 "106"][!SetVariable TY5 "62"][!SetVariable TX6 "150"][!SetVariable TY6 "53"][!UpdateMeterGroup Data][!RedrawGroup Data]
IfCondition8=(mChange = 8) || (mChange = 20)
IfTrueAction8=[!SetVariable X6 "190"][!SetVariable Y6 "16"][!SetVariable X7 "235"][!SetVariable Y7 "64"][!SetVariable X8 "250"][!SetVariable Y8 "123"][!SetVariable X9 "235"][!SetVariable Y9 "191"][!SetVariable X10 "190"][!SetVariable Y10 "236"][!SetVariable X11 "125"][!SetVariable Y11 "251"][!SetVariable X12 "62"][!SetVariable Y12 "236"][!SetVariable X1 "15"][!SetVariable Y1 "191"][!SetVariable X2 "0"][!SetVariable Y2 "126"][!SetVariable X3 "15"][!SetVariable Y3 "64"][!SetVariable X4 "62"][!SetVariable Y4 "16"][!SetVariable X5 "125"][!SetVariable Y5 "0"][!SetVariable TX6 "194"][!SetVariable TY6 "62"][!SetVariable TX7 "226"][!SetVariable TY7 "94"][!SetVariable TX8 "235"][!SetVariable TY8 "137"][!SetVariable TX9 "226"][!SetVariable TY9 "182"][!SetVariable TX10 "196"][!SetVariable TY10 "215"][!SetVariable TX11 "150"][!SetVariable TY11 "226"][!SetVariable TX12 "104"][!SetVariable TY12 "215"][!SetVariable TX1 "74"][!SetVariable TY1 "182"][!SetVariable TX2 "63"][!SetVariable TY2 "138"][!SetVariable TX3 "74"][!SetVariable TY3 "94"][!SetVariable TX4 "106"][!SetVariable TY4 "62"][!SetVariable TX5 "150"][!SetVariable TY5 "53"][!UpdateMeterGroup Data][!RedrawGroup Data]
IfCondition9=(mChange = 9) || (mChange = 21)
IfTrueAction9=[!SetVariable X5 "190"][!SetVariable Y5 "16"][!SetVariable X6 "235"][!SetVariable Y6 "64"][!SetVariable X7 "250"][!SetVariable Y7 "123"][!SetVariable X8 "235"][!SetVariable Y8 "191"][!SetVariable X9 "190"][!SetVariable Y9 "236"][!SetVariable X10 "125"][!SetVariable Y10 "251"][!SetVariable X11 "62"][!SetVariable Y11 "236"][!SetVariable X12 "15"][!SetVariable Y12 "191"][!SetVariable X1 "0"][!SetVariable Y1 "126"][!SetVariable X2 "15"][!SetVariable Y2 "64"][!SetVariable X3 "62"][!SetVariable Y3 "16"][!SetVariable X4 "125"][!SetVariable Y4 "0"][!SetVariable TX5 "194"][!SetVariable TY5 "62"][!SetVariable TX6 "226"][!SetVariable TY6 "94"][!SetVariable TX7 "235"][!SetVariable TY7 "137"][!SetVariable TX8 "226"][!SetVariable TY8 "182"][!SetVariable TX9 "196"][!SetVariable TY9 "215"][!SetVariable TX10 "150"][!SetVariable TY10 "226"][!SetVariable TX11 "104"][!SetVariable TY11 "215"][!SetVariable TX12 "74"][!SetVariable TY12 "182"][!SetVariable TX1 "63"][!SetVariable TY1 "138"][!SetVariable TX2 "74"][!SetVariable TY2 "94"][!SetVariable TX3 "106"][!SetVariable TY3 "62"][!SetVariable TX4 "150"][!SetVariable TY4 "53"][!UpdateMeterGroup Data][!RedrawGroup Data]
IfCondition10=(mChange = 10) || (mChange = 22)
IfTrueAction10=[!SetVariable X4 "190"][!SetVariable Y4 "16"][!SetVariable X5 "235"][!SetVariable Y5 "64"][!SetVariable X6 "250"][!SetVariable Y6 "123"][!SetVariable X7 "235"][!SetVariable Y7 "191"][!SetVariable X8 "190"][!SetVariable Y8 "236"][!SetVariable X9 "125"][!SetVariable Y9 "251"][!SetVariable X10 "62"][!SetVariable Y10 "236"][!SetVariable X11 "15"][!SetVariable Y11 "191"][!SetVariable X12 "0"][!SetVariable Y12 "126"][!SetVariable X1 "15"][!SetVariable Y1 "64"][!SetVariable X2 "62"][!SetVariable Y2 "16"][!SetVariable X3 "125"][!SetVariable Y3 "0"][!SetVariable TX4 "194"][!SetVariable TY4 "62"][!SetVariable TX5 "226"][!SetVariable TY5 "94"][!SetVariable TX6 "235"][!SetVariable TY6 "137"][!SetVariable TX7 "226"][!SetVariable TY7 "182"][!SetVariable TX8 "196"][!SetVariable TY8 "215"][!SetVariable TX9 "150"][!SetVariable TY9 "226"][!SetVariable TX10 "104"][!SetVariable TY10 "215"][!SetVariable TX11 "74"][!SetVariable TY11 "182"][!SetVariable TX12 "63"][!SetVariable TY12 "138"][!SetVariable TX1 "74"][!SetVariable TY1 "94"][!SetVariable TX2 "106"][!SetVariable TY2 "62"][!SetVariable TX3 "150"][!SetVariable TY3 "53"][!UpdateMeterGroup Data][!RedrawGroup Data]
IfCondition11=(mChange = 11) || (mChange = 23)
IfTrueAction11=[!SetVariable X3 "190"][!SetVariable Y3 "16"][!SetVariable X4 "235"][!SetVariable Y4 "64"][!SetVariable X5 "250"][!SetVariable Y5 "123"][!SetVariable X6 "235"][!SetVariable Y6 "191"][!SetVariable X7 "190"][!SetVariable Y7 "236"][!SetVariable X8 "125"][!SetVariable Y8 "251"][!SetVariable X9 "62"][!SetVariable Y9 "236"][!SetVariable X10 "15"][!SetVariable Y10 "191"][!SetVariable X11 "0"][!SetVariable Y11 "126"][!SetVariable X12 "15"][!SetVariable Y12 "64"][!SetVariable X1 "62"][!SetVariable Y1 "16"][!SetVariable X2 "125"][!SetVariable Y2 "0"][!SetVariable TX3 "194"][!SetVariable TY3 "62"][!SetVariable TX4 "226"][!SetVariable TY4 "94"][!SetVariable TX5 "235"][!SetVariable TY5 "137"][!SetVariable TX6 "226"][!SetVariable TY6 "182"][!SetVariable TX7 "196"][!SetVariable TY7 "215"][!SetVariable TX8 "150"][!SetVariable TY8 "226"][!SetVariable TX9 "104"][!SetVariable TY9 "215"][!SetVariable TX10 "74"][!SetVariable TY10 "182"][!SetVariable TX11 "63"][!SetVariable TY11 "138"][!SetVariable TX12 "74"][!SetVariable TY12 "94"][!SetVariable TX1 "106"][!SetVariable TY1 "62"][!SetVariable TX2 "150"][!SetVariable TY2 "53"][!UpdateMeterGroup Data][!RedrawGroup Data]
IfCondition12=(mChange = 12) || (mChange = 0)
IfTrueAction12=[!SetVariable X2 "190"][!SetVariable Y2 "16"][!SetVariable X3 "235"][!SetVariable Y3 "64"][!SetVariable X4 "250"][!SetVariable Y4 "123"][!SetVariable X5 "235"][!SetVariable Y5 "191"][!SetVariable X6 "190"][!SetVariable Y6 "236"][!SetVariable X7 "125"][!SetVariable Y7 "251"][!SetVariable X8 "62"][!SetVariable Y8 "236"][!SetVariable X9 "15"][!SetVariable Y9 "191"][!SetVariable X10 "0"][!SetVariable Y10 "126"][!SetVariable X11 "15"][!SetVariable Y11 "64"][!SetVariable X12 "62"][!SetVariable Y12 "16"][!SetVariable X1 "125"][!SetVariable Y1 "0"][!SetVariable TX2 "194"][!SetVariable TY2 "62"][!SetVariable TX3 "226"][!SetVariable TY3 "94"][!SetVariable TX4 "235"][!SetVariable TY4 "137"][!SetVariable TX5 "226"][!SetVariable TY5 "182"][!SetVariable TX6 "196"][!SetVariable TY6 "215"][!SetVariable TX7 "150"][!SetVariable TY7 "226"][!SetVariable TX8 "104"][!SetVariable TY8 "215"][!SetVariable TX9 "74"][!SetVariable TY9 "182"][!SetVariable TX10 "63"][!SetVariable TY10 "138"][!SetVariable TX11 "74"][!SetVariable TY11 "94"][!SetVariable TX12 "106"][!SetVariable TY12 "62"][!SetVariable TX1 "150"][!SetVariable TY1 "53"][!UpdateMeterGroup Data][!RedrawGroup Data]

[mTemperature_00Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetTemp#

[mTemperature_00]
Measure=WebParser
Url=[mTemperature_00Parent]
StringIndex=1

[mTemperature_01Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetTemp##GetTemp#

[mTemperature_01]
Measure=WebParser
Url=[mTemperature_01Parent]
StringIndex=2

[mTemperature_02Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetTemp##GetTemp##GetTemp#

[mTemperature_02]
Measure=WebParser
Url=[mTemperature_02Parent]
StringIndex=3

[mTemperature_03Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetTemp##GetTemp##GetTemp##GetTemp#

[mTemperature_03]
Measure=WebParser
Url=[mTemperature_03Parent]
StringIndex=4

[mTemperature_04Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetTemp##GetTemp##GetTemp##GetTemp##GetTemp#

[mTemperature_04]
Measure=WebParser
Url=[mTemperature_04Parent]
StringIndex=5

[mTemperature_05Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp#

[mTemperature_05]
Measure=WebParser
Url=[mTemperature_05Parent]
StringIndex=6

[mTemperature_06Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp#

[mTemperature_06]
Measure=WebParser
Url=[mTemperature_06Parent]
StringIndex=7

[mTemperature_07Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp#

[mTemperature_07]
Measure=WebParser
Url=[mTemperature_07Parent]
StringIndex=8

[mTemperature_08Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp#

[mTemperature_08]
Measure=WebParser
Url=[mTemperature_08Parent]
StringIndex=9

[mTemperature_09Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp#

[mTemperature_09]
Measure=WebParser
Url=[mTemperature_09Parent]
StringIndex=10

[mTemperature_10Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp#

[mTemperature_10]
Measure=WebParser
Url=[mTemperature_10Parent]
StringIndex=11

[mTemperature_11Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp#

[mTemperature_11]
Measure=WebParser
Url=[mTemperature_11Parent]
StringIndex=12

[mConditions_00Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetCond#

[mConditions_00]
Measure=WebParser
Url=[mConditions_00Parent]
StringIndex=1

[mConditions_01Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetCond##GetCond#

[mConditions_01]
Measure=WebParser
Url=[mConditions_01Parent]
StringIndex=2

[mConditions_02Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetCond##GetCond##GetCond#

[mConditions_02]
Measure=WebParser
Url=[mConditions_02Parent]
StringIndex=3

[mConditions_03Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetCond##GetCond##GetCond##GetCond#

[mConditions_03]
Measure=WebParser
Url=[mConditions_03Parent]
StringIndex=4

[mConditions_04Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetCond##GetCond##GetCond##GetCond##GetCond#

[mConditions_04]
Measure=WebParser
Url=[mConditions_04Parent]
StringIndex=5

[mConditions_05Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetCond##GetCond##GetCond##GetCond##GetCond##GetCond#

[mConditions_05]
Measure=WebParser
Url=[mConditions_05Parent]
StringIndex=6

[mConditions_06Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond#

[mConditions_06]
Measure=WebParser
Url=[mConditions_06Parent]
StringIndex=7

[mConditions_07Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond#

[mConditions_07]
Measure=WebParser
Url=[mConditions_07Parent]
StringIndex=8

[mConditions_08Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond#

[mConditions_08]
Measure=WebParser
Url=[mConditions_08Parent]
StringIndex=9

[mConditions_09Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond#

[mConditions_09]
Measure=WebParser
Url=[mConditions_09Parent]
StringIndex=10

[mConditions_10Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond#

[mConditions_10]
Measure=WebParser
Url=[mConditions_10Parent]
StringIndex=11

[mConditions_11Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond#

[mConditions_11]
Measure=WebParser
Url=[mConditions_11Parent]
StringIndex=12

[mHumidity_00Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHumi#

[mHumidity_00]
Measure=WebParser
Url=[mHumidity_00Parent]
StringIndex=1

[mHumidity_01Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHumi##GetHumi#

[mHumidity_01]
Measure=WebParser
Url=[mHumidity_01Parent]
StringIndex=2

[mHumidity_02Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHumi##GetHumi##GetHumi#

[mHumidity_02]
Measure=WebParser
Url=[mHumidity_02Parent]
StringIndex=3

[mHumidity_03Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHumi##GetHumi##GetHumi##GetHumi#

[mHumidity_03]
Measure=WebParser
Url=[mHumidity_03Parent]
StringIndex=4

[mHumidity_04Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHumi##GetHumi##GetHumi##GetHumi##GetHumi#

[mHumidity_04]
Measure=WebParser
Url=[mHumidity_04Parent]
StringIndex=5

[mHumidity_05Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi#

[mHumidity_05]
Measure=WebParser
Url=[mHumidity_05Parent]
StringIndex=6

[mHumidity_06Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi#

[mHumidity_06]
Measure=WebParser
Url=[mHumidity_06Parent]
StringIndex=7

[mHumidity_07Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi#

[mHumidity_07]
Measure=WebParser
Url=[mHumidity_07Parent]
StringIndex=8

[mHumidity_08Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi#

[mHumidity_08]
Measure=WebParser
Url=[mHumidity_08Parent]
StringIndex=9

[mHumidity_09Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi#

[mHumidity_09]
Measure=WebParser
Url=[mHumidity_09Parent]
StringIndex=10

[mHumidity_10Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi#

[mHumidity_10]
Measure=WebParser
Url=[mHumidity_10Parent]
StringIndex=11

[mHumidity_11Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi#

[mHumidity_11]
Measure=WebParser
Url=[mHumidity_11Parent]
StringIndex=12

[mPressure_00Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetPres#

[mPressure_00]
Measure=WebParser
Url=[mPressure_00Parent]
StringIndex=1

[mPressure_01Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetPres##GetPres#

[mPressure_01]
Measure=WebParser
Url=[mPressure_01Parent]
StringIndex=2

[mPressure_02Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetPres##GetPres##GetPres#

[mPressure_02]
Measure=WebParser
Url=[mPressure_02Parent]
StringIndex=3

[mPressure_03Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetPres##GetPres##GetPres##GetPres#

[mPressure_03]
Measure=WebParser
Url=[mPressure_03Parent]
StringIndex=4

[mPressure_04Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetPres##GetPres##GetPres##GetPres##GetPres#

[mPressure_04]
Measure=WebParser
Url=[mPressure_04Parent]
StringIndex=5

[mPressure_05Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetPres##GetPres##GetPres##GetPres##GetPres##GetPres#

[mPressure_05]
Measure=WebParser
Url=[mPressure_05Parent]
StringIndex=6

[mPressure_06Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres#

[mPressure_06]
Measure=WebParser
Url=[mPressure_06Parent]
StringIndex=7

[mPressure_07Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres#

[mPressure_07]
Measure=WebParser
Url=[mPressure_07Parent]
StringIndex=8

[mPressure_08Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres#

[mPressure_08]
Measure=WebParser
Url=[mPressure_08Parent]
StringIndex=9

[mPressure_09Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres#

[mPressure_09]
Measure=WebParser
Url=[mPressure_09Parent]
StringIndex=10

[mPressure_10Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres#

[mPressure_10]
Measure=WebParser
Url=[mPressure_10Parent]
StringIndex=11

[mPressure_11Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres#

[mPressure_11]
Measure=WebParser
Url=[mPressure_11Parent]
StringIndex=12

[mIcon_00Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetIcon#

[mIcon_00]
Measure=WebParser
Url=[mIcon_00Parent]
StringIndex=1
Download=1
DownloadFile="icon_00.jpg"

[mIcon_01Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetIcon##GetIcon#

[mIcon_01]
Measure=WebParser
Url=[mIcon_01Parent]
StringIndex=2
Download=1
DownloadFile="icon_01.jpg"

[mIcon_02Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetIcon##GetIcon##GetIcon#

[mIcon_02]
Measure=WebParser
Url=[mIcon_02Parent]
StringIndex=3
Download=1
DownloadFile="icon_02.jpg"

[mIcon_03Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetIcon##GetIcon##GetIcon##GetIcon#

[mIcon_03]
Measure=WebParser
Url=[mIcon_03Parent]
StringIndex=4
Download=1
DownloadFile="icon_03.jpg"

[mIcon_04Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetIcon##GetIcon##GetIcon##GetIcon##GetIcon#

[mIcon_04]
Measure=WebParser
Url=[mIcon_04Parent]
StringIndex=5
Download=1
DownloadFile="icon_04.jpg"

[mIcon_05Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon#

[mIcon_05]
Measure=WebParser
Url=[mIcon_05Parent]
StringIndex=6
Download=1
DownloadFile="icon_05.jpg"

[mIcon_06Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon#

[mIcon_06]
Measure=WebParser
Url=[mIcon_06Parent]
StringIndex=7
Download=1
DownloadFile="icon_06.jpg"

[mIcon_07Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon#

[mIcon_07]
Measure=WebParser
Url=[mIcon_07Parent]
StringIndex=8
Download=1
DownloadFile="icon_07.jpg"

[mIcon_08Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon#

[mIcon_08]
Measure=WebParser
Url=[mIcon_08Parent]
StringIndex=9
Download=1
DownloadFile="icon_08.jpg"

[mIcon_09Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon#

[mIcon_09]
Measure=WebParser
Url=[mIcon_09Parent]
StringIndex=10
Download=1
DownloadFile="icon_09.jpg"

[mIcon_10Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon#

[mIcon_10]
Measure=WebParser
Url=[mIcon_10Parent]
StringIndex=11
Download=1
DownloadFile="icon_10.jpg"

[mIcon_11Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon#

[mIcon_11]
Measure=WebParser
Url=[mIcon_11Parent]
StringIndex=12
Download=1
DownloadFile="icon_11.jpg"

[mWind_00Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWind#

[mWind_00]
Measure=WebParser
Url=[mWind_00Parent]
StringIndex=1

[mWind_01Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWind##GetWind#

[mWind_01]
Measure=WebParser
Url=[mWind_01Parent]
StringIndex=2

[mWind_02Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWind##GetWind##GetWind#

[mWind_02]
Measure=WebParser
Url=[mWind_02Parent]
StringIndex=3

[mWind_03Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWind##GetWind##GetWind##GetWind#

[mWind_03]
Measure=WebParser
Url=[mWind_03Parent]
StringIndex=4

[mWind_04Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWind##GetWind##GetWind##GetWind##GetWind#

[mWind_04]
Measure=WebParser
Url=[mWind_04Parent]
StringIndex=5

[mWind_05Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWind##GetWind##GetWind##GetWind##GetWind##GetWind#

[mWind_05]
Measure=WebParser
Url=[mWind_05Parent]
StringIndex=6

[mWind_06Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind#

[mWind_06]
Measure=WebParser
Url=[mWind_06Parent]
StringIndex=7

[mWind_07Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind#

[mWind_07]
Measure=WebParser
Url=[mWind_07Parent]
StringIndex=8

[mWind_08Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind#

[mWind_08]
Measure=WebParser
Url=[mWind_08Parent]
StringIndex=9

[mWind_09Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind#

[mWind_09]
Measure=WebParser
Url=[mWind_09Parent]
StringIndex=10

[mWind_10Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind#

[mWind_10]
Measure=WebParser
Url=[mWind_10Parent]
StringIndex=11

[mWind_11Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind#

[mWind_11]
Measure=WebParser
Url=[mWind_11Parent]
StringIndex=12

[mWind_Dir_00Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWDir#

[mWind_Dir_00]
Measure=WebParser
Url=[mWind_Dir_00Parent]
StringIndex=1

[mWind_Dir_01Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWDir##GetWDir#

[mWind_Dir_01]
Measure=WebParser
Url=[mWind_Dir_01Parent]
StringIndex=2

[mWind_Dir_02Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWDir##GetWDir##GetWDir#

[mWind_Dir_02]
Measure=WebParser
Url=[mWind_Dir_02Parent]
StringIndex=3

[mWind_Dir_03Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWDir##GetWDir##GetWDir##GetWDir#

[mWind_Dir_03]
Measure=WebParser
Url=[mWind_Dir_03Parent]
StringIndex=4

[mWind_Dir_04Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWDir##GetWDir##GetWDir##GetWDir##GetWDir#

[mWind_Dir_04]
Measure=WebParser
Url=[mWind_Dir_04Parent]
StringIndex=5

[mWind_Dir_05Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir#

[mWind_Dir_05]
Measure=WebParser
Url=[mWind_Dir_05Parent]
StringIndex=6

[mWind_Dir_06Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir#

[mWind_Dir_06]
Measure=WebParser
Url=[mWind_Dir_06Parent]
StringIndex=7

[mWind_Dir_07Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir#

[mWind_Dir_07]
Measure=WebParser
Url=[mWind_Dir_07Parent]
StringIndex=8

[mWind_Dir_08Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir#

[mWind_Dir_08]
Measure=WebParser
Url=[mWind_Dir_08Parent]
StringIndex=9

[mWind_Dir_09Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir#

[mWind_Dir_09]
Measure=WebParser
Url=[mWind_Dir_09Parent]
StringIndex=10

[mWind_Dir_10Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir#

[mWind_Dir_10]
Measure=WebParser
Url=[mWind_Dir_10Parent]
StringIndex=11

[mWind_Dir_11Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir#

[mWind_Dir_11]
Measure=WebParser
Url=[mWind_Dir_11Parent]
StringIndex=12

; © 2018 by HiTBiT-PA
