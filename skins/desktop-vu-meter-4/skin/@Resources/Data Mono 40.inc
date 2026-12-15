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
RMSGain=1.0
RMSAttack=0
RMSDecay=0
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
Bands=40

[mFFT_Sum_00]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=0

[mFFT_Sum_01]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=1

[mFFT_Sum_02]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=2

[mFFT_Sum_03]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=3

[mFFT_Sum_04]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=4

[mFFT_Sum_05]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=5

[mFFT_Sum_06]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=6

[mFFT_Sum_07]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=7

[mFFT_Sum_08]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=8

[mFFT_Sum_09]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=9

[mFFT_Sum_10]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=10

[mFFT_Sum_11]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=11

[mFFT_Sum_12]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=12

[mFFT_Sum_13]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=13

[mFFT_Sum_14]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=14

[mFFT_Sum_15]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=15

[mFFT_Sum_16]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=16

[mFFT_Sum_17]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=17

[mFFT_Sum_18]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=18

[mFFT_Sum_19]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=19

[mFFT_Sum_20]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=20

[mFFT_Sum_21]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=21

[mFFT_Sum_22]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=22

[mFFT_Sum_23]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=23

[mFFT_Sum_24]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=24

[mFFT_Sum_25]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=25

[mFFT_Sum_26]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=26

[mFFT_Sum_27]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=27

[mFFT_Sum_28]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=28

[mFFT_Sum_29]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=29

[mFFT_Sum_30]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=30

[mFFT_Sum_31]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=31

[mFFT_Sum_32]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=32

[mFFT_Sum_33]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=33

[mFFT_Sum_34]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=34

[mFFT_Sum_35]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=35

[mFFT_Sum_36]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=36

[mFFT_Sum_37]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=37

[mFFT_Sum_38]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=38

[mFFT_Sum_39]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioOutput
Channel=Sum
Type=Band
BandIdx=39

[BandaFFT_Sum_00]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_00
X=0
Y=0

[BandaFFT_Sum_01]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_01

[BandaFFT_Sum_02]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_02

[BandaFFT_Sum_03]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_03

[BandaFFT_Sum_04]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_04

[BandaFFT_Sum_05]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_05

[BandaFFT_Sum_06]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_06

[BandaFFT_Sum_07]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_07

[BandaFFT_Sum_08]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_08

[BandaFFT_Sum_09]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_09

[BandaFFT_Sum_10]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_10

[BandaFFT_Sum_11]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_11

[BandaFFT_Sum_12]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_12

[BandaFFT_Sum_13]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_13

[BandaFFT_Sum_14]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_14

[BandaFFT_Sum_15]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_15

[BandaFFT_Sum_16]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_16

[BandaFFT_Sum_17]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_17

[BandaFFT_Sum_18]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_18

[BandaFFT_Sum_19]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_19

[BandaFFT_Sum_20]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_20

[BandaFFT_Sum_21]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_21

[BandaFFT_Sum_22]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_22

[BandaFFT_Sum_23]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_23

[BandaFFT_Sum_24]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_24

[BandaFFT_Sum_25]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_25

[BandaFFT_Sum_26]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_26

[BandaFFT_Sum_27]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_27

[BandaFFT_Sum_28]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_28

[BandaFFT_Sum_29]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_29

[BandaFFT_Sum_30]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_30

[BandaFFT_Sum_31]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_31

[BandaFFT_Sum_32]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_32

[BandaFFT_Sum_33]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_33

[BandaFFT_Sum_34]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_34

[BandaFFT_Sum_35]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_35

[BandaFFT_Sum_36]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_36

[BandaFFT_Sum_37]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_37

[BandaFFT_Sum_38]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_38

[BandaFFT_Sum_39]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=mFFT_Sum_39
