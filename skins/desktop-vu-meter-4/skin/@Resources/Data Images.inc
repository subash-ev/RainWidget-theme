[Metadata]
Skin name=DESKTOP VU-METER
Version=4
Information=Visualizers, MP3 Player, Internet Radio, Music TV, Music News
Author=HiTBiT-PA
Website=http://hitbit-pa.deviantart.com/
License=Creative Commons Attribution - Non Commercial - Share Alike 3.0

[mAudioOutput]
Measure=Plugin
Plugin=AudioLevel
Port=Output
RMSGain=#vRMSGain#
RMSAttack=#vRMSAttack#
RMSDecay=#vRMSDecay#

[mRMS_Sum]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=RMS
IfCondition=mRMS_Sum < 0.0666
IfTrueAction=[!SetOption Visualizador ImageName "01.jpg"][!UpdateMeter Visualizador]
IfCondition2=(mRMS_Sum > 0.0666) && (mRMS_Sum < 0.1332)
IfTrueAction2=[!SetOption Visualizador ImageName "02.jpg"][!UpdateMeter Visualizador]
IfCondition3=(mRMS_Sum >= 0.1332) && (mRMS_Sum < 0.1998)
IfTrueAction3=[!SetOption Visualizador ImageName "03.jpg"][!UpdateMeter Visualizador]
IfCondition4=(mRMS_Sum >= 0.1998) && (mRMS_Sum < 0.2664)
IfTrueAction4=[!SetOption Visualizador ImageName "04.jpg"][!UpdateMeter Visualizador]
IfCondition5=(mRMS_Sum >= 0.2664) && (mRMS_Sum < 0.3333)
IfTrueAction5=[!SetOption Visualizador ImageName "05.jpg"][!UpdateMeter Visualizador]
IfCondition6=(mRMS_Sum >= 0.3333) && (mRMS_Sum < 0.3996)
IfTrueAction6=[!SetOption Visualizador ImageName "06.jpg"][!UpdateMeter Visualizador]
IfCondition7=(mRMS_Sum >= 0.3996) && (mRMS_Sum < 0.4662)
IfTrueAction7=[!SetOption Visualizador ImageName "07.jpg"][!UpdateMeter Visualizador]
IfCondition8=(mRMS_Sum >= 0.4662) && (mRMS_Sum < 0.5328)
IfTrueAction8=[!SetOption Visualizador ImageName "08.jpg"][!UpdateMeter Visualizador]
IfCondition9=(mRMS_Sum >= 0.5328) && (mRMS_Sum < 0.5994)
IfTrueAction9=[!SetOption Visualizador ImageName "09.jpg"][!UpdateMeter Visualizador]
IfCondition10=(mRMS_Sum >= 0.5994) && (mRMS_Sum < 0.6666)
IfTrueAction10=[!SetOption Visualizador ImageName "10.jpg"][!UpdateMeter Visualizador]
IfCondition11=(mRMS_Sum >= 0.6666) && (mRMS_Sum < 0.7326)
IfTrueAction11=[!SetOption Visualizador ImageName "11.jpg"][!UpdateMeter Visualizador]
IfCondition12=(mRMS_Sum >= 0.7326) && (mRMS_Sum < 0.7992)
IfTrueAction12=[!SetOption Visualizador ImageName "12.jpg"][!UpdateMeter Visualizador]
IfCondition13=(mRMS_Sum >= 0.7992) && (mRMS_Sum < 0.8658)
IfTrueAction13=[!SetOption Visualizador ImageName "13.jpg"][!UpdateMeter Visualizador]
IfCondition14=(mRMS_Sum >= 0.8658) && (mRMS_Sum < 0.9324)
IfTrueAction14=[!SetOption Visualizador ImageName "14.jpg"][!UpdateMeter Visualizador]
IfCondition15=(mRMS_Sum >= 0.9324) && (mRMS_Sum >= 0.9999)
IfTrueAction15=[!SetOption Visualizador ImageName "15.jpg"][!UpdateMeter Visualizador]
