; ===========================>
; COMMON STYLE FOR ALL METERS
[MSimStyle]
AntiAlias	= 1
FontColor	= #FCOLOR#
FontFace	= #FFACE#
StringStyle	= Bold
StringCase	= Upper
; ===========================>

[MSimSecond]
Meter		= STRING
MeasureName	= SimSecond
MeterStyle	= MSimStyle
FontSize	= 50

[MSimTime]
Meter		= STRING
MeasureName	= SimTime
MeterStyle	= MSimStyle
FontSize	= 20

[MSimDay]
Meter=STRING
MeasureName	= SimDay
MeterStyle	= MSimStyle
FontSize	= 54

[MSimDate]
Meter		= STRING
MeasureName	= SimDate
MeterStyle	= MSimStyle
FontSize	= 200

[MSimMonth]
Meter		= STRING
MeasureName	= SimMonth
MeterStyle	= MSimStyle
FontSize	= 65

[MSimPersonal]
Meter		= STRING
MeterStyle	= MSimStyle
FontSize	= 15
Text		= #PERSONAL#
