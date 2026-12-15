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
UpdateDivider=10
DynamicVariables=1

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

[mHour_00]
Measure=WebParser
Url=[mHour_00Parent]
StringIndex=1

[mHour_01Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHour##GetHour#

[mHour_01]
Measure=WebParser
Url=[mHour_01Parent]
StringIndex=2

[mHour_02Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHour##GetHour##GetHour#

[mHour_02]
Measure=WebParser
Url=[mHour_02Parent]
StringIndex=3

[mHour_03Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHour##GetHour##GetHour##GetHour#

[mHour_03]
Measure=WebParser
Url=[mHour_03Parent]
StringIndex=4

[mHour_04Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHour##GetHour##GetHour##GetHour##GetHour#

[mHour_04]
Measure=WebParser
Url=[mHour_04Parent]
StringIndex=5

[mHour_05Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHour##GetHour##GetHour##GetHour##GetHour##GetHour#

[mHour_05]
Measure=WebParser
Url=[mHour_05Parent]
StringIndex=6

[mHour_06Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour#

[mHour_06]
Measure=WebParser
Url=[mHour_06Parent]
StringIndex=7

[mHour_07Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour#

[mHour_07]
Measure=WebParser
Url=[mHour_07Parent]
StringIndex=8

[mHour_08Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour#

[mHour_08]
Measure=WebParser
Url=[mHour_08Parent]
StringIndex=9

[mHour_09Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour#

[mHour_09]
Measure=WebParser
Url=[mHour_09Parent]
StringIndex=10

[mHour_10Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour#

[mHour_10]
Measure=WebParser
Url=[mHour_10Parent]
StringIndex=11

[mHour_11Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour#

[mHour_11]
Measure=WebParser
Url=[mHour_11Parent]
StringIndex=12

[mHour_12Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour#

[mHour_12]
Measure=WebParser
Url=[mHour_12Parent]
StringIndex=13

[mHour_13Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour#

[mHour_13]
Measure=WebParser
Url=[mHour_13Parent]
StringIndex=14

[mHour_14Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour#

[mHour_14]
Measure=WebParser
Url=[mHour_14Parent]
StringIndex=15

[mHour_15Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour#

[mHour_15]
Measure=WebParser
Url=[mHour_15Parent]
StringIndex=16

[mHour_16Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour#
[mHour_16]
Measure=WebParser
Url=[mHour_16Parent]
StringIndex=17

[mHour_17Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour#

[mHour_17]
Measure=WebParser
Url=[mHour_17Parent]
StringIndex=18

[mHour_18Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour#

[mHour_18]
Measure=WebParser
Url=[mHour_18Parent]
StringIndex=19

[mHour_19Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour#

[mHour_19]
Measure=WebParser
Url=[mHour_19Parent]
StringIndex=20

[mHour_20Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour#

[mHour_20]
Measure=WebParser
Url=[mHour_20Parent]
StringIndex=21

[mHour_21Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour#

[mHour_21]
Measure=WebParser
Url=[mHour_21Parent]
StringIndex=22

[mHour_22Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour#

[mHour_22]
Measure=WebParser
Url=[mHour_22Parent]
StringIndex=23

[mHour_23Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour##GetHour#

[mHour_23]
Measure=WebParser
Url=[mHour_23Parent]
StringIndex=24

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

[mTemperature_12Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp#

[mTemperature_12]
Measure=WebParser
Url=[mTemperature_12Parent]
StringIndex=13

[mTemperature_13Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp#

[mTemperature_13]
Measure=WebParser
Url=[mTemperature_13Parent]
StringIndex=14

[mTemperature_14Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp#

[mTemperature_14]
Measure=WebParser
Url=[mTemperature_14Parent]
StringIndex=15

[mTemperature_15Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp#

[mTemperature_15]
Measure=WebParser
Url=[mTemperature_15Parent]
StringIndex=16

[mTemperature_16Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp#

[mTemperature_16]
Measure=WebParser
Url=[mTemperature_16Parent]
StringIndex=17

[mTemperature_17Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp#

[mTemperature_17]
Measure=WebParser
Url=[mTemperature_17Parent]
StringIndex=18

[mTemperature_18Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp#

[mTemperature_18]
Measure=WebParser
Url=[mTemperature_18Parent]
StringIndex=19

[mTemperature_19Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp#

[mTemperature_19]
Measure=WebParser
Url=[mTemperature_19Parent]
StringIndex=20

[mTemperature_20Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp#

[mTemperature_20]
Measure=WebParser
Url=[mTemperature_20Parent]
StringIndex=21

[mTemperature_21Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp#

[mTemperature_21]
Measure=WebParser
Url=[mTemperature_21Parent]
StringIndex=22

[mTemperature_22Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp#

[mTemperature_22]
Measure=WebParser
Url=[mTemperature_22Parent]
StringIndex=23

[mTemperature_23Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp##GetTemp#

[mTemperature_23]
Measure=WebParser
Url=[mTemperature_23Parent]
StringIndex=24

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

[mConditions_12Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond#

[mConditions_12]
Measure=WebParser
Url=[mConditions_12Parent]
StringIndex=13

[mConditions_13Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond#

[mConditions_13]
Measure=WebParser
Url=[mConditions_13Parent]
StringIndex=14

[mConditions_14Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond#

[mConditions_14]
Measure=WebParser
Url=[mConditions_14Parent]
StringIndex=15

[mConditions_15Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond#

[mConditions_15]
Measure=WebParser
Url=[mConditions_15Parent]
StringIndex=16

[mConditions_16Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond#

[mConditions_16]
Measure=WebParser
Url=[mConditions_16Parent]
StringIndex=17

[mConditions_17Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond#

[mConditions_17]
Measure=WebParser
Url=[mConditions_17Parent]
StringIndex=18

[mConditions_18Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond#

[mConditions_18]
Measure=WebParser
Url=[mConditions_18Parent]
StringIndex=19

[mConditions_19Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond#

[mConditions_19]
Measure=WebParser
Url=[mConditions_19Parent]
StringIndex=20

[mConditions_20Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond#

[mConditions_20]
Measure=WebParser
Url=[mConditions_20Parent]
StringIndex=21

[mConditions_21Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond#

[mConditions_21]
Measure=WebParser
Url=[mConditions_21Parent]
StringIndex=22

[mConditions_22Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond#

[mConditions_22]
Measure=WebParser
Url=[mConditions_22Parent]
StringIndex=23

[mConditions_23Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond##GetCond#

[mConditions_23]
Measure=WebParser
Url=[mConditions_23Parent]
StringIndex=24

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

[mHumidity_12Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi#

[mHumidity_12]
Measure=WebParser
Url=[mHumidity_12Parent]
StringIndex=13

[mHumidity_13Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi#

[mHumidity_13]
Measure=WebParser
Url=[mHumidity_13Parent]
StringIndex=14

[mHumidity_14Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi#

[mHumidity_14]
Measure=WebParser
Url=[mHumidity_14Parent]
StringIndex=15

[mHumidity_15Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi#

[mHumidity_15]
Measure=WebParser
Url=[mHumidity_15Parent]
StringIndex=16

[mHumidity_16Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi#

[mHumidity_16]
Measure=WebParser
Url=[mHumidity_16Parent]
StringIndex=17

[mHumidity_17Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi#

[mHumidity_17]
Measure=WebParser
Url=[mHumidity_17Parent]
StringIndex=18

[mHumidity_18Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi#

[mHumidity_18]
Measure=WebParser
Url=[mHumidity_18Parent]
StringIndex=19

[mHumidity_19Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi#

[mHumidity_19]
Measure=WebParser
Url=[mHumidity_19Parent]
StringIndex=20

[mHumidity_20Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi#

[mHumidity_20]
Measure=WebParser
Url=[mHumidity_20Parent]
StringIndex=21

[mHumidity_21Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi#

[mHumidity_21]
Measure=WebParser
Url=[mHumidity_21Parent]
StringIndex=22

[mHumidity_22Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi#

[mHumidity_22]
Measure=WebParser
Url=[mHumidity_22Parent]
StringIndex=23

[mHumidity_23Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi##GetHumi#

[mHumidity_23]
Measure=WebParser
Url=[mHumidity_23Parent]
StringIndex=24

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

[mPressure_12Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres#

[mPressure_12]
Measure=WebParser
Url=[mPressure_12Parent]
StringIndex=13

[mPressure_13Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres#

[mPressure_13]
Measure=WebParser
Url=[mPressure_13Parent]
StringIndex=14

[mPressure_14Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres#

[mPressure_14]
Measure=WebParser
Url=[mPressure_14Parent]
StringIndex=15

[mPressure_15Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres#

[mPressure_15]
Measure=WebParser
Url=[mPressure_15Parent]
StringIndex=16

[mPressure_16Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres#

[mPressure_16]
Measure=WebParser
Url=[mPressure_16Parent]
StringIndex=17

[mPressure_17Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres#

[mPressure_17]
Measure=WebParser
Url=[mPressure_17Parent]
StringIndex=18

[mPressure_18Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres#

[mPressure_18]
Measure=WebParser
Url=[mPressure_18Parent]
StringIndex=19

[mPressure_19Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres#

[mPressure_19]
Measure=WebParser
Url=[mPressure_19Parent]
StringIndex=20

[mPressure_20Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres#

[mPressure_20]
Measure=WebParser
Url=[mPressure_20Parent]
StringIndex=21

[mPressure_21Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres#

[mPressure_21]
Measure=WebParser
Url=[mPressure_21Parent]
StringIndex=22

[mPressure_22Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres#

[mPressure_22]
Measure=WebParser
Url=[mPressure_22Parent]
StringIndex=23

[mPressure_23Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres##GetPres#

[mPressure_23]
Measure=WebParser
Url=[mPressure_23Parent]
StringIndex=24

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

[mIcon_12Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon#

[mIcon_12]
Measure=WebParser
Url=[mIcon_12Parent]
StringIndex=13
Download=1
DownloadFile="icon_12.jpg"

[mIcon_13Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon#

[mIcon_13]
Measure=WebParser
Url=[mIcon_13Parent]
StringIndex=14
Download=1
DownloadFile="icon_13.jpg"

[mIcon_14Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon#

[mIcon_14]
Measure=WebParser
Url=[mIcon_14Parent]
StringIndex=15
Download=1
DownloadFile="icon_14.jpg"

[mIcon_15Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon#

[mIcon_15]
Measure=WebParser
Url=[mIcon_15Parent]
StringIndex=16
Download=1
DownloadFile="icon_15.jpg"

[mIcon_16Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon#

[mIcon_16]
Measure=WebParser
Url=[mIcon_16Parent]
StringIndex=17
Download=1
DownloadFile="icon_16.jpg"

[mIcon_17Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon#

[mIcon_17]
Measure=WebParser
Url=[mIcon_17Parent]
StringIndex=18
Download=1
DownloadFile="icon_17.jpg"

[mIcon_18Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon#

[mIcon_18]
Measure=WebParser
Url=[mIcon_18Parent]
StringIndex=19
Download=1
DownloadFile="icon_18.jpg"

[mIcon_19Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon#

[mIcon_19]
Measure=WebParser
Url=[mIcon_19Parent]
StringIndex=20
Download=1
DownloadFile="icon_19.jpg"

[mIcon_20Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon#

[mIcon_20]
Measure=WebParser
Url=[mIcon_20Parent]
StringIndex=21
Download=1
DownloadFile="icon_20.jpg"

[mIcon_21Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon#

[mIcon_21]
Measure=WebParser
Url=[mIcon_21Parent]
StringIndex=22
Download=1
DownloadFile="icon_21.jpg"

[mIcon_22Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon#

[mIcon_22]
Measure=WebParser
Url=[mIcon_22Parent]
StringIndex=23
Download=1
DownloadFile="icon_22.jpg"

[mIcon_23Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon##GetIcon#

[mIcon_23]
Measure=WebParser
Url=[mIcon_23Parent]
StringIndex=24
Download=1
DownloadFile="icon_23.jpg"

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

[mWind_12Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind#

[mWind_12]
Measure=WebParser
Url=[mWind_12Parent]
StringIndex=13

[mWind_13Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind#

[mWind_13]
Measure=WebParser
Url=[mWind_13Parent]
StringIndex=14

[mWind_14Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind#

[mWind_14]
Measure=WebParser
Url=[mWind_14Parent]
StringIndex=15

[mWind_15Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind#

[mWind_15]
Measure=WebParser
Url=[mWind_15Parent]
StringIndex=16

[mWind_16Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind#

[mWind_16]
Measure=WebParser
Url=[mWind_16Parent]
StringIndex=17

[mWind_17Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind#

[mWind_17]
Measure=WebParser
Url=[mWind_17Parent]
StringIndex=18

[mWind_18Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind#

[mWind_18]
Measure=WebParser
Url=[mWind_18Parent]
StringIndex=19

[mWind_19Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind#

[mWind_19]
Measure=WebParser
Url=[mWind_19Parent]
StringIndex=20

[mWind_20Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind#

[mWind_20]
Measure=WebParser
Url=[mWind_20Parent]
StringIndex=21

[mWind_21Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind#

[mWind_21]
Measure=WebParser
Url=[mWind_21Parent]
StringIndex=22

[mWind_22Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind#

[mWind_22]
Measure=WebParser
Url=[mWind_22Parent]
StringIndex=23

[mWind_23Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind##GetWind#

[mWind_23]
Measure=WebParser
Url=[mWind_23Parent]
StringIndex=24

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

[mWind_Dir_12Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir#

[mWind_Dir_12]
Measure=WebParser
Url=[mWind_Dir_12Parent]
StringIndex=13

[mWind_Dir_13Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir#

[mWind_Dir_13]
Measure=WebParser
Url=[mWind_Dir_13Parent]
StringIndex=14

[mWind_Dir_14Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir#

[mWind_Dir_14]
Measure=WebParser
Url=[mWind_Dir_14Parent]
StringIndex=15

[mWind_Dir_15Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir#

[mWind_Dir_15]
Measure=WebParser
Url=[mWind_Dir_15Parent]
StringIndex=16

[mWind_Dir_16Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir#

[mWind_Dir_16]
Measure=WebParser
Url=[mWind_Dir_16Parent]
StringIndex=17

[mWind_Dir_17Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir#

[mWind_Dir_17]
Measure=WebParser
Url=[mWind_Dir_17Parent]
StringIndex=18

[mWind_Dir_18Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir#

[mWind_Dir_18]
Measure=WebParser
Url=[mWind_Dir_18Parent]
StringIndex=19

[mWind_Dir_19Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir#

[mWind_Dir_19]
Measure=WebParser
Url=[mWind_Dir_19Parent]
StringIndex=20

[mWind_Dir_20Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir#

[mWind_Dir_20]
Measure=WebParser
Url=[mWind_Dir_20Parent]
StringIndex=21

[mWind_Dir_21Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir#

[mWind_Dir_21]
Measure=WebParser
Url=[mWind_Dir_21Parent]
StringIndex=22

[mWind_Dir_22Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir#

[mWind_Dir_22]
Measure=WebParser
Url=[mWind_Dir_22Parent]
StringIndex=23

[mWind_Dir_23Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir##GetWDir#

[mWind_Dir_23]
Measure=WebParser
Url=[mWind_Dir_23Parent]
StringIndex=24

[mWind_Icon_00Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWIcon#

[mWind_Icon_00]
Measure=WebParser
Url=[mWind_Icon_00Parent]
StringIndex=1
Download=1
DownloadFile="wind_icon_00.jpg"

[mWind_Icon_01Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWIcon##GetWIcon#

[mWind_Icon_01]
Measure=WebParser
Url=[mWind_Icon_01Parent]
StringIndex=2
Download=1
DownloadFile="wind_icon_01.jpg"

[mWind_Icon_02Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWIcon##GetWIcon##GetWIcon#

[mWind_Icon_02]
Measure=WebParser
Url=[mWind_Icon_02Parent]
StringIndex=3
Download=1
DownloadFile="wind_icon_02.jpg"

[mWind_Icon_03Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWIcon##GetWIcon##GetWIcon##GetWIcon#

[mWind_Icon_03]
Measure=WebParser
Url=[mWind_Icon_03Parent]
StringIndex=4
Download=1
DownloadFile="wind_icon_03.jpg"

[mWind_Icon_04Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon#

[mWind_Icon_04]
Measure=WebParser
Url=[mWind_Icon_04Parent]
StringIndex=5
Download=1
DownloadFile="wind_icon_04.jpg"

[mWind_Icon_05Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon#

[mWind_Icon_05]
Measure=WebParser
Url=[mWind_Icon_05Parent]
StringIndex=6
Download=1
DownloadFile="wind_icon_05.jpg"

[mWind_Icon_06Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon#

[mWind_Icon_06]
Measure=WebParser
Url=[mWind_Icon_06Parent]
StringIndex=7
Download=1
DownloadFile="wind_icon_06.jpg"

[mWind_Icon_07Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon#

[mWind_Icon_07]
Measure=WebParser
Url=[mWind_Icon_07Parent]
StringIndex=8
Download=1
DownloadFile="wind_icon_07.jpg"

[mWind_Icon_08Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon#

[mWind_Icon_08]
Measure=WebParser
Url=[mWind_Icon_08Parent]
StringIndex=9
Download=1
DownloadFile="wind_icon_08.jpg"

[mWind_Icon_09Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon#

[mWind_Icon_09]
Measure=WebParser
Url=[mWind_Icon_09Parent]
StringIndex=10
Download=1
DownloadFile="wind_icon_09.jpg"

[mWind_Icon_10Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon#

[mWind_Icon_10]
Measure=WebParser
Url=[mWind_Icon_10Parent]
StringIndex=11
Download=1
DownloadFile="wind_icon_10.jpg"

[mWind_Icon_11Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon#

[mWind_Icon_11]
Measure=WebParser
Url=[mWind_Icon_11Parent]
StringIndex=12
Download=1
DownloadFile="wind_icon_11.jpg"

[mWind_Icon_12Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon#

[mWind_Icon_12]
Measure=WebParser
Url=[mWind_Icon_12Parent]
StringIndex=13
Download=1
DownloadFile="wind_icon_12.jpg"

[mWind_Icon_13Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon#

[mWind_Icon_13]
Measure=WebParser
Url=[mWind_Icon_13Parent]
StringIndex=14
Download=1
DownloadFile="wind_icon_13.jpg"

[mWind_Icon_14Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon#

[mWind_Icon_14]
Measure=WebParser
Url=[mWind_Icon_14Parent]
StringIndex=15
Download=1
DownloadFile="wind_icon_14.jpg"

[mWind_Icon_15Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon#

[mWind_Icon_15]
Measure=WebParser
Url=[mWind_Icon_15Parent]
StringIndex=16
Download=1
DownloadFile="wind_icon_15.jpg"

[mWind_Icon_16Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon#

[mWind_Icon_16]
Measure=WebParser
Url=[mWind_Icon_16Parent]
StringIndex=17
Download=1
DownloadFile="wind_icon_16.jpg"

[mWind_Icon_17Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon#

[mWind_Icon_17]
Measure=WebParser
Url=[mWind_Icon_17Parent]
StringIndex=18
Download=1
DownloadFile="wind_icon_17.jpg"

[mWind_Icon_18Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon#

[mWind_Icon_18]
Measure=WebParser
Url=[mWind_Icon_18Parent]
StringIndex=19
Download=1
DownloadFile="wind_icon_18.jpg"

[mWind_Icon_19Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon#

[mWind_Icon_19]
Measure=WebParser
Url=[mWind_Icon_19Parent]
StringIndex=20
Download=1
DownloadFile="wind_icon_19.jpg"

[mWind_Icon_20Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon#

[mWind_Icon_20]
Measure=WebParser
Url=[mWind_Icon_20Parent]
StringIndex=21
Download=1
DownloadFile="wind_icon_20.jpg"

[mWind_Icon_21Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon#

[mWind_Icon_21]
Measure=WebParser
Url=[mWind_Icon_21Parent]
StringIndex=22
Download=1
DownloadFile="wind_icon_21.jpg"

[mWind_Icon_22Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon#

[mWind_Icon_22]
Measure=WebParser
Url=[mWind_Icon_22Parent]
StringIndex=23
Download=1
DownloadFile="wind_icon_22.jpg"

[mWind_Icon_23Parent]
Measure=WebParser
Url=[mData]
RegExp=#GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon##GetWIcon#

[mWind_Icon_23]
Measure=WebParser
Url=[mWind_Icon_23Parent]
StringIndex=24
Download=1
DownloadFile="wind_icon_23.jpg"

; © 2018 by HiTBiT-PA
