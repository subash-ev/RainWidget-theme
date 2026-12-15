[Metadata]
Skin name=DESKTOP VU-METER 3
Version=3.9
Information=Audio Visualizer
Author=HiTBiT-PA
Website=http://hitbit-pa.deviantart.com/
License=Creative Commons Attribution - Non Commercial - Share Alike 3.0

[MeasureAudioOutput]
Measure=Plugin
Plugin=AudioLevel
Port=Output
RMSAttack=#vRMSAttack#
RMSDecay=#vRMSDecay#
RMSGain=#vRMSGain#
PeakGain=1
PeakAttack=700
PeakDecay=2500
FFTSize=#vFFTSize#
FFTOverlap=#vFFTOverlap#
FFTAttack=#vFFTAttack#
FFTDecay=#vFFTDecay#
FreqMin=#vFreqMin#
FreqMax=#vFreqMax#
Sensitivity=#vSensitivity#
Bands=24

[MeasureAudioDelay]
Measure=Plugin
Plugin=AudioLevel
Port=Output
RMSAttack=#vRMSAttack#
RMSDecay=#vRMSDecay#
RMSGain=#vRMSGain#
PeakAttack=#vPeakAttack#
PeakDecay=#vPeakDecay#
PeakGain=#vPeakGain#
FFTSize=#vFFTSize#
FFTOverlap=#vFFTOverlap#
FFTAttack=#vFFTAttack#
FFTDecay=#vFFTDelay#
FreqMin=#vFreqMin#
FreqMax=#vFreqMax#
Sensitivity=#vSensitivity#
Bands=24

[MeasureFFT_L_00]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=L
Type=Band
BandIdx=0

[MeasureFFT_L_01]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=L
Type=Band
BandIdx=1

[MeasureFFT_L_02]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=L
Type=Band
BandIdx=2

[MeasureFFT_L_03]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=L
Type=Band
BandIdx=3

[MeasureFFT_L_04]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=L
Type=Band
BandIdx=4

[MeasureFFT_L_05]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=L
Type=Band
BandIdx=5

[MeasureFFT_L_06]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=L
Type=Band
BandIdx=6

[MeasureFFT_L_07]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=L
Type=Band
BandIdx=7

[MeasureFFT_L_08]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=L
Type=Band
BandIdx=8

[MeasureFFT_L_09]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=L
Type=Band
BandIdx=9

[MeasureFFT_L_10]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=L
Type=Band
BandIdx=10

[MeasureFFT_L_11]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=L
Type=Band
BandIdx=11

[MeasureFFT_L_12]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=L
Type=Band
BandIdx=12

[MeasureFFT_L_13]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=L
Type=Band
BandIdx=13

[MeasureFFT_L_14]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=L
Type=Band
BandIdx=14

[MeasureFFT_L_15]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=L
Type=Band
BandIdx=15

[MeasureFFT_L_16]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=L
Type=Band
BandIdx=16

[MeasureFFT_L_17]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=L
Type=Band
BandIdx=17

[MeasureFFT_L_18]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=L
Type=Band
BandIdx=18

[MeasureFFT_L_19]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=L
Type=Band
BandIdx=19

[MeasureFFT_L_20]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=L
Type=Band
BandIdx=20

[MeasureFFT_L_21]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=L
Type=Band
BandIdx=21

[MeasureFFT_L_22]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=L
Type=Band
BandIdx=22

[MeasureFFT_L_23]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=L
Type=Band
BandIdx=23

[MeasureFFT_R_00]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=R
Type=Band
BandIdx=0

[MeasureFFT_R_01]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=R
Type=Band
BandIdx=1

[MeasureFFT_R_02]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=R
Type=Band
BandIdx=2

[MeasureFFT_R_03]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=R
Type=Band
BandIdx=3

[MeasureFFT_R_04]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=R
Type=Band
BandIdx=4

[MeasureFFT_R_05]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=R
Type=Band
BandIdx=5

[MeasureFFT_R_06]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=R
Type=Band
BandIdx=6

[MeasureFFT_R_07]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=R
Type=Band
BandIdx=7

[MeasureFFT_R_08]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=R
Type=Band
BandIdx=8

[MeasureFFT_R_09]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=R
Type=Band
BandIdx=9

[MeasureFFT_R_10]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=R
Type=Band
BandIdx=10

[MeasureFFT_R_11]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=R
Type=Band
BandIdx=11

[MeasureFFT_R_12]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=R
Type=Band
BandIdx=12

[MeasureFFT_R_13]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=R
Type=Band
BandIdx=13

[MeasureFFT_R_14]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=R
Type=Band
BandIdx=14

[MeasureFFT_R_15]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=R
Type=Band
BandIdx=15

[MeasureFFT_R_16]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=R
Type=Band
BandIdx=16

[MeasureFFT_R_17]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=R
Type=Band
BandIdx=17

[MeasureFFT_R_18]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=R
Type=Band
BandIdx=18

[MeasureFFT_R_19]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=R
Type=Band
BandIdx=19

[MeasureFFT_R_20]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=R
Type=Band
BandIdx=20

[MeasureFFT_R_21]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=R
Type=Band
BandIdx=21

[MeasureFFT_R_22]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=R
Type=Band
BandIdx=22

[MeasureFFT_R_23]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=R
Type=Band
BandIdx=23

[MeasureDelay_L_00]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=L
Type=Band
BandIdx=0

[MeasureDelay_L_01]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=L
Type=Band
BandIdx=1

[MeasureDelay_L_02]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=L
Type=Band
BandIdx=2

[MeasureDelay_L_03]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=L
Type=Band
BandIdx=3

[MeasureDelay_L_04]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=L
Type=Band
BandIdx=4

[MeasureDelay_L_05]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=L
Type=Band
BandIdx=5

[MeasureDelay_L_06]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=L
Type=Band
BandIdx=6

[MeasureDelay_L_07]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=L
Type=Band
BandIdx=7

[MeasureDelay_L_08]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=L
Type=Band
BandIdx=8

[MeasureDelay_L_09]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=L
Type=Band
BandIdx=9

[MeasureDelay_L_10]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=L
Type=Band
BandIdx=10

[MeasureDelay_L_11]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=L
Type=Band
BandIdx=11

[MeasureDelay_L_12]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=L
Type=Band
BandIdx=12

[MeasureDelay_L_13]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=L
Type=Band
BandIdx=13

[MeasureDelay_L_14]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=L
Type=Band
BandIdx=14

[MeasureDelay_L_15]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=L
Type=Band
BandIdx=15

[MeasureDelay_L_16]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=L
Type=Band
BandIdx=16

[MeasureDelay_L_17]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=L
Type=Band
BandIdx=17

[MeasureDelay_L_18]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=L
Type=Band
BandIdx=18

[MeasureDelay_L_19]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=L
Type=Band
BandIdx=19

[MeasureDelay_L_20]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=L
Type=Band
BandIdx=20

[MeasureDelay_L_21]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=L
Type=Band
BandIdx=21

[MeasureDelay_L_22]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=L
Type=Band
BandIdx=22

[MeasureDelay_L_23]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=L
Type=Band
BandIdx=23

[MeasureDelay_R_00]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=R
Type=Band
BandIdx=0

[MeasureDelay_R_01]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=R
Type=Band
BandIdx=1

[MeasureDelay_R_02]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=R
Type=Band
BandIdx=2

[MeasureDelay_R_03]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=R
Type=Band
BandIdx=3

[MeasureDelay_R_04]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=R
Type=Band
BandIdx=4

[MeasureDelay_R_05]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=R
Type=Band
BandIdx=5

[MeasureDelay_R_06]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=R
Type=Band
BandIdx=6

[MeasureDelay_R_07]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=R
Type=Band
BandIdx=7

[MeasureDelay_R_08]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=R
Type=Band
BandIdx=8

[MeasureDelay_R_09]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=R
Type=Band
BandIdx=9

[MeasureDelay_R_10]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=R
Type=Band
BandIdx=10

[MeasureDelay_R_11]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=R
Type=Band
BandIdx=11

[MeasureDelay_R_12]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=R
Type=Band
BandIdx=12

[MeasureDelay_R_13]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=R
Type=Band
BandIdx=13

[MeasureDelay_R_14]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=R
Type=Band
BandIdx=14

[MeasureDelay_R_15]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=R
Type=Band
BandIdx=15

[MeasureDelay_R_16]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=R
Type=Band
BandIdx=16

[MeasureDelay_R_17]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=R
Type=Band
BandIdx=17

[MeasureDelay_R_18]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=R
Type=Band
BandIdx=18

[MeasureDelay_R_19]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=R
Type=Band
BandIdx=19

[MeasureDelay_R_20]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=R
Type=Band
BandIdx=20

[MeasureDelay_R_21]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=R
Type=Band
BandIdx=21

[MeasureDelay_R_22]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=R
Type=Band
BandIdx=22

[MeasureDelay_R_23]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=R
Type=Band
BandIdx=23
