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

[MeasureFFT_00]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=Sum
Type=Band
BandIdx=0

[MeasureFFT_01]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=Sum
Type=Band
BandIdx=1

[MeasureFFT_02]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=Sum
Type=Band
BandIdx=2

[MeasureFFT_03]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=Sum
Type=Band
BandIdx=3

[MeasureFFT_04]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=Sum
Type=Band
BandIdx=4

[MeasureFFT_05]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=Sum
Type=Band
BandIdx=5

[MeasureFFT_06]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=Sum
Type=Band
BandIdx=6

[MeasureFFT_07]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=Sum
Type=Band
BandIdx=7

[MeasureFFT_08]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=Sum
Type=Band
BandIdx=8

[MeasureFFT_09]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=Sum
Type=Band
BandIdx=9

[MeasureFFT_10]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=Sum
Type=Band
BandIdx=10

[MeasureFFT_11]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=Sum
Type=Band
BandIdx=11

[MeasureFFT_12]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=Sum
Type=Band
BandIdx=12

[MeasureFFT_13]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=Sum
Type=Band
BandIdx=13

[MeasureFFT_14]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=Sum
Type=Band
BandIdx=14

[MeasureFFT_15]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=Sum
Type=Band
BandIdx=15

[MeasureFFT_16]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=Sum
Type=Band
BandIdx=16

[MeasureFFT_17]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=Sum
Type=Band
BandIdx=17

[MeasureFFT_18]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=Sum
Type=Band
BandIdx=18

[MeasureFFT_19]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=Sum
Type=Band
BandIdx=19

[MeasureFFT_20]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=Sum
Type=Band
BandIdx=20

[MeasureFFT_21]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=Sum
Type=Band
BandIdx=21

[MeasureFFT_22]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=Sum
Type=Band
BandIdx=22

[MeasureFFT_23]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=Sum
Type=Band
BandIdx=23

[MeasureDelay_00]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=Sum
Type=Band
BandIdx=0

[MeasureDelay_01]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=Sum
Type=Band
BandIdx=1

[MeasureDelay_02]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=Sum
Type=Band
BandIdx=2

[MeasureDelay_03]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=Sum
Type=Band
BandIdx=3

[MeasureDelay_04]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=Sum
Type=Band
BandIdx=4

[MeasureDelay_05]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=Sum
Type=Band
BandIdx=5

[MeasureDelay_06]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=Sum
Type=Band
BandIdx=6

[MeasureDelay_07]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=Sum
Type=Band
BandIdx=7

[MeasureDelay_08]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=Sum
Type=Band
BandIdx=8

[MeasureDelay_09]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=Sum
Type=Band
BandIdx=9

[MeasureDelay_10]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=Sum
Type=Band
BandIdx=10

[MeasureDelay_11]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=Sum
Type=Band
BandIdx=11

[MeasureDelay_12]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=Sum
Type=Band
BandIdx=12

[MeasureDelay_13]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=Sum
Type=Band
BandIdx=13

[MeasureDelay_14]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=Sum
Type=Band
BandIdx=14

[MeasureDelay_15]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=Sum
Type=Band
BandIdx=15

[MeasureDelay_16]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=Sum
Type=Band
BandIdx=16

[MeasureDelay_17]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=Sum
Type=Band
BandIdx=17

[MeasureDelay_18]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=Sum
Type=Band
BandIdx=18

[MeasureDelay_19]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=Sum
Type=Band
BandIdx=19

[MeasureDelay_20]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=Sum
Type=Band
BandIdx=20

[MeasureDelay_21]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=Sum
Type=Band
BandIdx=21

[MeasureDelay_22]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=Sum
Type=Band
BandIdx=22

[MeasureDelay_23]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioDelay
Channel=Sum
Type=Band
BandIdx=23
