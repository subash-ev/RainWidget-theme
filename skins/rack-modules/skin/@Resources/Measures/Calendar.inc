[mHora]
Measure=Time

[mAlarma] 
Measure=Time 
Format="%H%M" 
IfEqualValue=#Horas##Minutos#
IfEqualAction=[PlayLoop #@#Sounds\tono.wav][!Zpos 1]
DynamicVariables=1
Disabled=#Estado#

[Lua]
Measure=Script
ScriptFile=#@#Calendar.lua
