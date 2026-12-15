[Rainmeter]

; turn OFF tooltips: ToolTipHidden=1
; turn ON tooltips:  ToolTipHidden=0
ToolTipHidden=0


; --- Don't change anything else ------
accuratetext=1
group=BLUEVISIONMOD

;Blur for skins background:
;https://forum.rainmeter.net/viewtopic.php?f=18&t=23106&start=20
;temporary solution for win 10 only using "frostedglass" plugin, since win 10 has aero blur functionality removed
;how ever it blurs whole skin window instead of selected parts. so can't really use it for this suite.
[BlurBehind]
Measure=Plugin
Plugin=#@#Plugins/FrostedGlass.dll
UpdateDivider=-1
;Default is BlurEnabled=1, determines if the blur is enabled or not
BlurEnabled=0



[Variables]

menutitle_copytext="Copy text to clipboard"




