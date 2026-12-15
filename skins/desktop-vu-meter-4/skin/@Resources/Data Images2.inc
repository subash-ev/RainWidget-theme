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

[mFx_I]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=L
Type=RMS
IfCondition=mFx_I < 0.1
IfTrueAction=[!SetOption Fx_I ImageName "01.png"][!UpdateGroup Vis]
IfCondition2=(mFx_I > 0.1) && (mFx_I < 0.1332)
IfTrueAction2=[!SetOption Fx_I ImageName "02.png"][!UpdateGroup Vis]
IfCondition3=(mFx_I >= 0.1332) && (mFx_I < 0.1998)
IfTrueAction3=[!SetOption Fx_I ImageName "03.png"][!UpdateGroup Vis]
IfCondition4=(mFx_I >= 0.1998) && (mFx_I < 0.2664)
IfTrueAction4=[!SetOption Fx_I ImageName "01.png"][!UpdateGroup Vis]
IfCondition5=(mFx_I >= 0.2664) && (mFx_I < 0.3333)
IfTrueAction5=[!SetOption Fx_I ImageName "02.png"][!UpdateGroup Vis]
IfCondition6=(mFx_I >= 0.3333) && (mFx_I < 0.3996)
IfTrueAction6=[!SetOption Fx_I ImageName "03.png"][!UpdateGroup Vis]
IfCondition7=(mFx_I >= 0.3996) && (mFx_I < 0.4662)
IfTrueAction7=[!SetOption Fx_I ImageName "01.png"][!UpdateGroup Vis]
IfCondition8=(mFx_I >= 0.4662) && (mFx_I < 0.5328)
IfTrueAction8=[!SetOption Fx_I ImageName "02.png"][!UpdateGroup Vis]
IfCondition9=(mFx_I >= 0.5328) && (mFx_I < 0.5994)
IfTrueAction9=[!SetOption Fx_I ImageName "03.png"][!UpdateGroup Vis]
IfCondition10=(mFx_I >= 0.5994) && (mFx_I < 0.6666)
IfTrueAction10=[!SetOption Fx_I ImageName "01.png"][!UpdateGroup Vis]
IfCondition11=(mFx_I >= 0.6666) && (mFx_I < 0.7326)
IfTrueAction11=[!SetOption Fx_I ImageName "02.png"][!UpdateGroup Vis]
IfCondition12=(mFx_I >= 0.7326) && (mFx_I < 0.7992)
IfTrueAction12=[!SetOption Fx_I ImageName "03.png"][!UpdateGroup Vis]
IfCondition13=(mFx_I >= 0.7992) && (mFx_I < 0.8658)
IfTrueAction13=[!SetOption Fx_I ImageName "01.png"][!UpdateGroup Vis]
IfCondition14=(mFx_I >= 0.8658) && (mFx_I < 0.9324)
IfTrueAction14=[!SetOption Fx_I ImageName "02.png"][!UpdateGroup Vis]
IfCondition15=(mFx_I >= 0.9324) && (mFx_I >= 0.9999)
IfTrueAction15=[!SetOption Fx_I ImageName "03.png"][!UpdateGroup Vis]

[mFx_D]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=R
Type=RMS
IfCondition=mFx_D < 0.1
IfTrueAction=[!SetOption Fx_D ImageName "01.png"][!UpdateGroup Vis]
IfCondition2=(mFx_D > 0.1) && (mFx_D < 0.1332)
IfTrueAction2=[!SetOption Fx_D ImageName "02.png"][!UpdateGroup Vis]
IfCondition3=(mFx_D >= 0.1332) && (mFx_D < 0.1998)
IfTrueAction3=[!SetOption Fx_D ImageName "03.png"][!UpdateGroup Vis]
IfCondition4=(mFx_D >= 0.1998) && (mFx_D < 0.2664)
IfTrueAction4=[!SetOption Fx_D ImageName "01.png"][!UpdateGroup Vis]
IfCondition5=(mFx_D >= 0.2664) && (mFx_D < 0.3333)
IfTrueAction5=[!SetOption Fx_D ImageName "02.png"][!UpdateGroup Vis]
IfCondition6=(mFx_D >= 0.3333) && (mFx_D < 0.3996)
IfTrueAction6=[!SetOption Fx_D ImageName "03.png"][!UpdateGroup Vis]
IfCondition7=(mFx_D >= 0.3996) && (mFx_D < 0.4662)
IfTrueAction7=[!SetOption Fx_D ImageName "01.png"][!UpdateGroup Vis]
IfCondition8=(mFx_D >= 0.4662) && (mFx_D < 0.5328)
IfTrueAction8=[!SetOption Fx_D ImageName "02.png"][!UpdateGroup Vis]
IfCondition9=(mFx_D >= 0.5328) && (mFx_D < 0.5994)
IfTrueAction9=[!SetOption Fx_D ImageName "03.png"][!UpdateGroup Vis]
IfCondition10=(mFx_D >= 0.5994) && (mFx_D < 0.6666)
IfTrueAction10=[!SetOption Fx_D ImageName "01.png"][!UpdateGroup Vis]
IfCondition11=(mFx_D >= 0.6666) && (mFx_D < 0.7326)
IfTrueAction11=[!SetOption Fx_D ImageName "02.png"][!UpdateGroup Vis]
IfCondition12=(mFx_D >= 0.7326) && (mFx_D < 0.7992)
IfTrueAction12=[!SetOption Fx_D ImageName "03.png"][!UpdateGroup Vis]
IfCondition13=(mFx_D >= 0.7992) && (mFx_D < 0.8658)
IfTrueAction13=[!SetOption Fx_D ImageName "01.png"][!UpdateGroup Vis]
IfCondition14=(mFx_D >= 0.8658) && (mFx_D < 0.9324)
IfTrueAction14=[!SetOption Fx_D ImageName "02.png"][!UpdateGroup Vis]
IfCondition15=(mFx_D >= 0.9324) && (mFx_D >= 0.9999)
IfTrueAction15=[!SetOption Fx_D ImageName "03.png"][!UpdateGroup Vis]

[mFx2_I]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=L
Type=RMS
IfCondition=mFx2_I < 0.1
IfTrueAction=[!SetOption Fx2_I ImageName "01.png"][!UpdateGroup Vis]
IfCondition2=(mFx2_I > 0.1) && (mFx2_I < 0.1332)
IfTrueAction2=[!SetOption Fx2_I ImageName "02.png"][!UpdateGroup Vis]
IfCondition3=(mFx2_I >= 0.1332) && (mFx2_I < 0.1998)
IfTrueAction3=[!SetOption Fx2_I ImageName "03.png"][!UpdateGroup Vis]
IfCondition4=(mFx2_I >= 0.1998) && (mFx2_I < 0.2664)
IfTrueAction4=[!SetOption Fx2_I ImageName "04.png"][!UpdateGroup Vis]
IfCondition5=(mFx2_I >= 0.2664) && (mFx2_I < 0.3333)
IfTrueAction5=[!SetOption Fx2_I ImageName "05.png"][!UpdateGroup Vis]
IfCondition6=(mFx2_I >= 0.3333) && (mFx2_I < 0.3996)
IfTrueAction6=[!SetOption Fx2_I ImageName "06.png"][!UpdateGroup Vis]
IfCondition7=(mFx2_I >= 0.3996) && (mFx2_I < 0.4662)
IfTrueAction7=[!SetOption Fx2_I ImageName "07.png"][!UpdateGroup Vis]
IfCondition8=(mFx2_I >= 0.4662) && (mFx2_I < 0.5328)
IfTrueAction8=[!SetOption Fx2_I ImageName "08.png"][!UpdateGroup Vis]
IfCondition9=(mFx2_I >= 0.5328) && (mFx2_I < 0.5994)
IfTrueAction9=[!SetOption Fx2_I ImageName "09.png"][!UpdateGroup Vis]
IfCondition10=(mFx2_I >= 0.5994) && (mFx2_I < 0.6666)
IfTrueAction10=[!SetOption Fx2_I ImageName "10.png"][!UpdateGroup Vis]
IfCondition11=(mFx2_I >= 0.6666) && (mFx2_I < 0.7326)
IfTrueAction11=[!SetOption Fx2_I ImageName "11.png"][!UpdateGroup Vis]
IfCondition12=(mFx2_I >= 0.7326) && (mFx2_I < 0.7992)
IfTrueAction12=[!SetOption Fx2_I ImageName "12.png"][!UpdateGroup Vis]
IfCondition13=(mFx2_I >= 0.7992) && (mFx2_I < 0.8658)
IfTrueAction13=[!SetOption Fx2_I ImageName "13.png"][!UpdateGroup Vis]
IfCondition14=(mFx2_I >= 0.8658) && (mFx2_I < 0.9324)
IfTrueAction14=[!SetOption Fx2_I ImageName "14.png"][!UpdateGroup Vis]
IfCondition15=(mFx2_I >= 0.9324) && (mFx2_I >= 0.9999)
IfTrueAction15=[!SetOption Fx2_I ImageName "15.png"][!UpdateGroup Vis]

[mFx2_D]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=R
Type=RMS
IfCondition=mFx2_D < 0.1
IfTrueAction=[!SetOption Fx2_D ImageName "01.png"][!UpdateGroup Vis]
IfCondition2=(mFx2_D > 0.1) && (mFx2_D < 0.1332)
IfTrueAction2=[!SetOption Fx2_D ImageName "02.png"][!UpdateGroup Vis]
IfCondition3=(mFx2_D >= 0.1332) && (mFx2_D < 0.1998)
IfTrueAction3=[!SetOption Fx2_D ImageName "03.png"][!UpdateGroup Vis]
IfCondition4=(mFx2_D >= 0.1998) && (mFx2_D < 0.2664)
IfTrueAction4=[!SetOption Fx2_D ImageName "04.png"][!UpdateGroup Vis]
IfCondition5=(mFx2_D >= 0.2664) && (mFx2_D < 0.3333)
IfTrueAction5=[!SetOption Fx2_D ImageName "05.png"][!UpdateGroup Vis]
IfCondition6=(mFx2_D >= 0.3333) && (mFx2_D < 0.3996)
IfTrueAction6=[!SetOption Fx2_D ImageName "06.png"][!UpdateGroup Vis]
IfCondition7=(mFx2_D >= 0.3996) && (mFx2_D < 0.4662)
IfTrueAction7=[!SetOption Fx2_D ImageName "07.png"][!UpdateGroup Vis]
IfCondition8=(mFx2_D >= 0.4662) && (mFx2_D < 0.5328)
IfTrueAction8=[!SetOption Fx2_D ImageName "08.png"][!UpdateGroup Vis]
IfCondition9=(mFx2_D >= 0.5328) && (mFx2_D < 0.5994)
IfTrueAction9=[!SetOption Fx2_D ImageName "09.png"][!UpdateGroup Vis]
IfCondition10=(mFx2_D >= 0.5994) && (mFx2_D < 0.6666)
IfTrueAction10=[!SetOption Fx2_D ImageName "10.png"][!UpdateGroup Vis]
IfCondition11=(mFx2_D >= 0.6666) && (mFx2_D < 0.7326)
IfTrueAction11=[!SetOption Fx2_D ImageName "11.png"][!UpdateGroup Vis]
IfCondition12=(mFx2_D >= 0.7326) && (mFx2_D < 0.7992)
IfTrueAction12=[!SetOption Fx2_D ImageName "12.png"][!UpdateGroup Vis]
IfCondition13=(mFx2_D >= 0.7992) && (mFx2_D < 0.8658)
IfTrueAction13=[!SetOption Fx2_D ImageName "13.png"][!UpdateGroup Vis]
IfCondition14=(mFx2_D >= 0.8658) && (mFx2_D < 0.9324)
IfTrueAction14=[!SetOption Fx2_D ImageName "14.png"][!UpdateGroup Vis]
IfCondition15=(mFx2_D >= 0.9324) && (mFx2_D >= 0.9999)
IfTrueAction15=[!SetOption Fx2_D ImageName "15.png"][!UpdateGroup Vis]
