[Metadata]
Skin name=DESKTOP VU-METER
Version=4
Information=Visualizers, MP3 Player, Internet Radio, Music TV, Music News
Author=HiTBiT-PA
Website=http://hitbit-pa.deviantart.com/
License=Creative Commons Attribution - Non Commercial - Share Alike 3.0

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
Bands=40

[mDelay_Sum_00]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=0

[mDelay_Sum_01]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=1

[mDelay_Sum_02]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=2

[mDelay_Sum_03]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=3

[mDelay_Sum_04]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=4

[mDelay_Sum_05]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=5

[mDelay_Sum_06]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=6

[mDelay_Sum_07]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=7

[mDelay_Sum_08]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=8

[mDelay_Sum_09]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=9

[mDelay_Sum_10]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=10

[mDelay_Sum_11]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=11

[mDelay_Sum_12]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=12

[mDelay_Sum_13]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=13

[mDelay_Sum_14]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=14

[mDelay_Sum_15]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=15

[mDelay_Sum_16]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=16

[mDelay_Sum_17]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=17

[mDelay_Sum_18]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=18

[mDelay_Sum_19]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=19

[mDelay_Sum_20]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=20

[mDelay_Sum_21]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=21

[mDelay_Sum_22]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=22

[mDelay_Sum_23]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=23

[mDelay_Sum_24]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=24

[mDelay_Sum_25]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=25

[mDelay_Sum_26]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=26

[mDelay_Sum_27]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=27

[mDelay_Sum_28]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=28

[mDelay_Sum_29]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=29

[mDelay_Sum_30]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=30

[mDelay_Sum_31]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=31

[mDelay_Sum_32]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=32

[mDelay_Sum_33]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=33

[mDelay_Sum_34]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=34

[mDelay_Sum_35]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=35

[mDelay_Sum_36]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=36

[mDelay_Sum_37]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=37

[mDelay_Sum_38]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=38

[mDelay_Sum_39]
Measure=Plugin
Plugin=AudioLevel
Parent=mAudioDelay
Channel=Sum
Type=Band
BandIdx=39

[BandaDelay_Sum_00]
Meter=BitMap
MeterStyle=StyleDelay
X=0
Y=((0)-([mDelay_Sum_00])*(1))
MeasureName=mDelay_Sum_00

[BandaDelay_Sum_01]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_01])*(1))
MeasureName=mDelay_Sum_01

[BandaDelay_Sum_02]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_02])*(1))
MeasureName=mDelay_Sum_02

[BandaDelay_Sum_03]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_03])*(1))
MeasureName=mDelay_Sum_03

[BandaDelay_Sum_04]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_04])*(1))
MeasureName=mDelay_Sum_04

[BandaDelay_Sum_05]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_05])*(1))
MeasureName=mDelay_Sum_05

[BandaDelay_Sum_06]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_06])*(1))
MeasureName=mDelay_Sum_06

[BandaDelay_Sum_07]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_07])*(1))
MeasureName=mDelay_Sum_07

[BandaDelay_Sum_08]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_08])*(1))
MeasureName=mDelay_Sum_08

[BandaDelay_Sum_09]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_09])*(1))
MeasureName=mDelay_Sum_09

[BandaDelay_Sum_10]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_10])*(1))
MeasureName=mDelay_Sum_10

[BandaDelay_Sum_11]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_11])*(1))
MeasureName=mDelay_Sum_11

[BandaDelay_Sum_12]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_12])*(1))
MeasureName=mDelay_Sum_12

[BandaDelay_Sum_13]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_13])*(1))
MeasureName=mDelay_Sum_13

[BandaDelay_Sum_14]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_14])*(1))
MeasureName=mDelay_Sum_14

[BandaDelay_Sum_15]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_15])*(1))
MeasureName=mDelay_Sum_15

[BandaDelay_Sum_16]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_16])*(1))
MeasureName=mDelay_Sum_16

[BandaDelay_Sum_17]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_17])*(1))
MeasureName=mDelay_Sum_17

[BandaDelay_Sum_18]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_18])*(1))
MeasureName=mDelay_Sum_18

[BandaDelay_Sum_19]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_19])*(1))
MeasureName=mDelay_Sum_19

[BandaDelay_Sum_20]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_20])*(1))
MeasureName=mDelay_Sum_20

[BandaDelay_Sum_21]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_21])*(1))
MeasureName=mDelay_Sum_21

[BandaDelay_Sum_22]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_22])*(1))
MeasureName=mDelay_Sum_22

[BandaDelay_Sum_23]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_23])*(1))
MeasureName=mDelay_Sum_23

[BandaDelay_Sum_24]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_24])*(1))
MeasureName=mDelay_Sum_24

[BandaDelay_Sum_25]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_25])*(1))
MeasureName=mDelay_Sum_25

[BandaDelay_Sum_26]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_26])*(1))
MeasureName=mDelay_Sum_26

[BandaDelay_Sum_27]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_27])*(1))
MeasureName=mDelay_Sum_27

[BandaDelay_Sum_28]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_28])*(1))
MeasureName=mDelay_Sum_28

[BandaDelay_Sum_29]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_29])*(1))
MeasureName=mDelay_Sum_29

[BandaDelay_Sum_30]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_30])*(1))
MeasureName=mDelay_Sum_30

[BandaDelay_Sum_31]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_31])*(1))
MeasureName=mDelay_Sum_31

[BandaDelay_Sum_32]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_32])*(1))
MeasureName=mDelay_Sum_32

[BandaDelay_Sum_33]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_33])*(1))
MeasureName=mDelay_Sum_33

[BandaDelay_Sum_34]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_34])*(1))
MeasureName=mDelay_Sum_34

[BandaDelay_Sum_35]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_35])*(1))
MeasureName=mDelay_Sum_35

[BandaDelay_Sum_36]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_36])*(1))
MeasureName=mDelay_Sum_36

[BandaDelay_Sum_37]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_37])*(1))
MeasureName=mDelay_Sum_37

[BandaDelay_Sum_38]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_38])*(1))
MeasureName=mDelay_Sum_38

[BandaDelay_Sum_39]
Meter=BitMap
MeterStyle=StyleDelay
Y=((0)-([mDelay_Sum_39])*(1))
MeasureName=mDelay_Sum_39
