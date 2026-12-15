
[Effect]
Meter=String
MeterStyle=Style|STTitre|PG1
Y=125
Text=#op8#
TooltipText=Works only with Windows 10

[CurGlass]
Meter=String
MeterStyle=Style|PG1
Text=#Glass# (#OACT#)
X=85r
Y=2r

[GNone]
Meter=String
MeterStyle=Style|PG1
X=400
Y=130
Text=None
LeftMouseUpAction=[!WriteKeyValue "Variables" "Glass" "None" "#@#Style.inc"][!RefreshGroup Sephi][!RefreshGroup Up]
UpdateDivider=-1

[GBlur]
Meter=String
MeterStyle=Style|STPL
Text=Blur
LeftMouseUpAction=[!WriteKeyValue "Variables" "Glass" "Blur" "#@#Style.inc"][!RefreshGroup Sephi][!RefreshGroup Up]

[GAcrylic]
Meter=String
MeterStyle=Style|STPL
Text=Acrylic
LeftMouseUpAction=[!WriteKeyValue "Variables" "Glass" "Acrylic" "#@#Style.inc"][!RefreshGroup Sephi][!RefreshGroup Up]

[Bordure]
Meter=String
MeterStyle=Style|STTitre|PG1
Y=160
Text=#op3#
TooltipText=You can have some lags, when you use the borders with the acrylic effect

[Curbordur]
Meter=String
MeterStyle=Style|PG1
Text=#BD1# (#OACT#)
X=85r
Y=2r

[BNone]
Meter=String
MeterStyle=Style|PG1
X=400
Y=160
Text=None
LeftMouseUpAction=[!WriteKeyValue "Variables" "BD1" "None" "#@#Style.inc"][!RefreshGroup Sephi][!RefreshGroup Up]
UpdateDivider=-1

[GAll]
Meter=String
MeterStyle=Style|STPL
Text=All
LeftMouseUpAction=[!WriteKeyValue "Variables" "BD1" "All" "#@#Style.inc"][!RefreshGroup Sephi][!RefreshGroup Up]

[GLeft]
Meter=String
MeterStyle=Style|STPL
Text=Left
LeftMouseUpAction=[!WriteKeyValue "Variables" "BD1" "Left" "#@#Style.inc"][!RefreshGroup Sephi][!RefreshGroup Up]

[GRight]
Meter=String
MeterStyle=Style|STPL
Text=Right
LeftMouseUpAction=[!WriteKeyValue "Variables" "BD1" "Right" "#@#Style.inc"][!RefreshGroup Sephi][!RefreshGroup Up]

[GTop]
Meter=String
MeterStyle=Style|STPL
Text=Top
LeftMouseUpAction=[!WriteKeyValue "Variables" "BD1" "Top" "#@#Style.inc"][!RefreshGroup Sephi][!RefreshGroup Up]

[Bottom]
Meter=String
MeterStyle=Style|STPL
Text=Bottom
LeftMouseUpAction=[!WriteKeyValue "Variables" "BD1" "Bottom" "#@#Style.inc"][!RefreshGroup Sephi][!RefreshGroup Up]