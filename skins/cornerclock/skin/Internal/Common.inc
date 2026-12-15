[Rainmeter]
AppVersion			= 1000000
BackgroundMode		= 0
DynamicWindowSize	= 1
Update				= 1000

; Sets the skins' position to Desktop by default, cheers loads santa_ryan! (http://rainmeter.net/forum/memberlist.php?mode=viewprofile&u=5836)
[Variables]
FirstRunOnDesktopSet=1

[MeasureFirstRunOnDesktopSet]
Measure			= Calc
Formula			= #FirstRunOnDesktopSet#
IfEqualValue	= 1
IfEqualAction	= !Execute [!RainmeterWriteKeyValue #CurrentConfig# AlwaysOnTop -2 #SETTINGSPATH#Rainmeter.ini][!RainmeterWriteKeyValue Variables FirstRunOnDesktopSet 0][!RainmeterRefresh]
IfEqualValue	= 0
IfEqualAction	= !RainmeterDisableMeasure #CURRENTSECTION#