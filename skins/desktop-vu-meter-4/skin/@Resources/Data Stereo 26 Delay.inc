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
PeakGain=1.0
PeakAttack=0
PeakDecay=0
FFTSize=#vFFTSize#
FFTOverlap=#vFFTOverlap#
FFTAttack=#vFFTAttack#
FFTDecay=#vFFTDecay#
FreqMin=#vFreqMin#
FreqMax=#vFreqMax#
Sensitivity=#vSensitivity#
Bands=26

[mAudioDelay]
Measure=Plugin
Plugin=AudioLevel
Port=Output
RMSGain=1.0
RMSAttack=0
RMSDecay=0
PeakGain=1.0
PeakAttack=0
PeakDecay=0
FFTSize=#vFFTSize#
FFTOverlap=#vFFTOverlap#
FFTAttack=#vFFTAttack#
FFTDecay=(#vFFTDecay#+600)
FreqMin=#vFreqMin#
FreqMax=#vFreqMax#
Sensitivity=#vSensitivity#
Bands=26

[mFFT_L_00]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=L
Type=Band
BandIdx=0

[mFFT_L_01]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=L
Type=Band
BandIdx=1

[mFFT_L_02]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=L
Type=Band
BandIdx=2

[mFFT_L_03]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=L
Type=Band
BandIdx=3

[mFFT_L_04]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=L
Type=Band
BandIdx=4

[mFFT_L_05]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=L
Type=Band
BandIdx=5

[mFFT_L_06]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=L
Type=Band
BandIdx=6

[mFFT_L_07]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=L
Type=Band
BandIdx=7

[mFFT_L_08]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=L
Type=Band
BandIdx=8

[mFFT_L_09]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=L
Type=Band
BandIdx=9

[mFFT_L_10]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=L
Type=Band
BandIdx=10

[mFFT_L_11]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=L
Type=Band
BandIdx=11

[mFFT_L_12]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=L
Type=Band
BandIdx=12

[mFFT_L_13]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=L
Type=Band
BandIdx=13

[mFFT_L_14]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=L
Type=Band
BandIdx=14

[mFFT_L_15]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=L
Type=Band
BandIdx=15

[mFFT_L_16]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=L
Type=Band
BandIdx=16

[mFFT_L_17]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=L
Type=Band
BandIdx=17

[mFFT_L_18]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=L
Type=Band
BandIdx=18

[mFFT_L_19]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=L
Type=Band
BandIdx=19

[mFFT_L_20]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=L
Type=Band
BandIdx=20

[mFFT_L_21]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=L
Type=Band
BandIdx=21

[mFFT_L_22]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=L
Type=Band
BandIdx=22

[mFFT_L_23]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=L
Type=Band
BandIdx=23

[mFFT_L_24]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=L
Type=Band
BandIdx=24

[mFFT_L_25]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=L
Type=Band
BandIdx=25

[mFFT_R_00]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=R
Type=Band
BandIdx=0

[mFFT_R_01]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=R
Type=Band
BandIdx=1

[mFFT_R_02]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=R
Type=Band
BandIdx=2

[mFFT_R_03]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=R
Type=Band
BandIdx=3

[mFFT_R_04]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=R
Type=Band
BandIdx=4

[mFFT_R_05]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=R
Type=Band
BandIdx=5

[mFFT_R_06]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=R
Type=Band
BandIdx=6

[mFFT_R_07]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=R
Type=Band
BandIdx=7

[mFFT_R_08]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=R
Type=Band
BandIdx=8

[mFFT_R_09]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=R
Type=Band
BandIdx=9

[mFFT_R_10]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=R
Type=Band
BandIdx=10

[mFFT_R_11]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=R
Type=Band
BandIdx=11

[mFFT_R_12]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=R
Type=Band
BandIdx=12

[mFFT_R_13]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=R
Type=Band
BandIdx=13

[mFFT_R_14]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=R
Type=Band
BandIdx=14

[mFFT_R_15]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=R
Type=Band
BandIdx=15

[mFFT_R_16]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=R
Type=Band
BandIdx=16

[mFFT_R_17]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=R
Type=Band
BandIdx=17

[mFFT_R_18]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=R
Type=Band
BandIdx=18

[mFFT_R_19]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=R
Type=Band
BandIdx=19

[mFFT_R_20]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=R
Type=Band
BandIdx=20

[mFFT_R_21]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=R
Type=Band
BandIdx=21

[mFFT_R_22]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=R
Type=Band
BandIdx=22

[mFFT_R_23]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=R
Type=Band
BandIdx=23

[mFFT_R_24]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=R
Type=Band
BandIdx=24

[mFFT_R_25]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=R
Type=Band
BandIdx=25

[mFFT_L_00Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=L
Type=Band
BandIdx=0

[mFFT_L_01Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=L
Type=Band
BandIdx=1

[mFFT_L_02Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=L
Type=Band
BandIdx=2

[mFFT_L_03Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=L
Type=Band
BandIdx=3

[mFFT_L_04Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=L
Type=Band
BandIdx=4

[mFFT_L_05Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=L
Type=Band
BandIdx=5

[mFFT_L_06Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=L
Type=Band
BandIdx=6

[mFFT_L_07Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=L
Type=Band
BandIdx=7

[mFFT_L_08Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=L
Type=Band
BandIdx=8

[mFFT_L_09Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=L
Type=Band
BandIdx=9

[mFFT_L_10Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=L
Type=Band
BandIdx=10

[mFFT_L_11Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=L
Type=Band
BandIdx=11

[mFFT_L_12Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=L
Type=Band
BandIdx=12

[mFFT_L_13Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=L
Type=Band
BandIdx=13

[mFFT_L_14Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=L
Type=Band
BandIdx=14

[mFFT_L_15Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=L
Type=Band
BandIdx=15

[mFFT_L_16Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=L
Type=Band
BandIdx=16

[mFFT_L_17Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=L
Type=Band
BandIdx=17

[mFFT_L_18Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=L
Type=Band
BandIdx=18

[mFFT_L_19Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=L
Type=Band
BandIdx=19

[mFFT_L_20Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=L
Type=Band
BandIdx=20

[mFFT_L_21Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=L
Type=Band
BandIdx=21

[mFFT_L_22Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=L
Type=Band
BandIdx=22

[mFFT_L_23Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=L
Type=Band
BandIdx=23

[mFFT_L_24Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=L
Type=Band
BandIdx=24

[mFFT_L_25Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=L
Type=Band
BandIdx=25

[mFFT_R_00Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=R
Type=Band
BandIdx=0

[mFFT_R_01Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=R
Type=Band
BandIdx=1

[mFFT_R_02Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=R
Type=Band
BandIdx=2

[mFFT_R_03Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=R
Type=Band
BandIdx=3

[mFFT_R_04Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=R
Type=Band
BandIdx=4

[mFFT_R_05Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=R
Type=Band
BandIdx=5

[mFFT_R_06Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=R
Type=Band
BandIdx=6

[mFFT_R_07Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=R
Type=Band
BandIdx=7

[mFFT_R_08Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=R
Type=Band
BandIdx=8

[mFFT_R_09Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=R
Type=Band
BandIdx=9

[mFFT_R_10Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=R
Type=Band
BandIdx=10

[mFFT_R_11Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=R
Type=Band
BandIdx=11

[mFFT_R_12Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=R
Type=Band
BandIdx=12

[mFFT_R_13Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=R
Type=Band
BandIdx=13

[mFFT_R_14Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=R
Type=Band
BandIdx=14

[mFFT_R_15Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=R
Type=Band
BandIdx=15

[mFFT_R_16Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=R
Type=Band
BandIdx=16

[mFFT_R_17Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=R
Type=Band
BandIdx=17

[mFFT_R_18Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=R
Type=Band
BandIdx=18

[mFFT_R_19Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=R
Type=Band
BandIdx=19

[mFFT_R_20Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=R
Type=Band
BandIdx=20

[mFFT_R_21Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=R
Type=Band
BandIdx=21

[mFFT_R_22Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=R
Type=Band
BandIdx=22

[mFFT_R_23Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=R
Type=Band
BandIdx=23

[mFFT_R_24Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=R
Type=Band
BandIdx=24

[mFFT_R_25Delay]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=R
Type=Band
BandIdx=25
