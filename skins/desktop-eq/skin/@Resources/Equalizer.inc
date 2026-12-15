[Metadata]
Skin name=Desktop EQ
Version=2.0
Information=Music Visualizer and Settings
Author=HiTBiT-PA
Website=http://hitbit-pa.deviantart.com/
License=Creative Commons Attribution-Noncommercial-Share Alike 3.0 License

[MeasureAudioOutput]
Measure=Plugin
Plugin=AudioLevel
Port=#vPort#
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
Bands=28

[MeasureFFT_00]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=SUM
Type=Band
BandIdx=0

[MeasureFFT_01]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=SUM
Type=Band
BandIdx=1

[MeasureFFT_02]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=SUM
Type=Band
BandIdx=2

[MeasureFFT_03]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=SUM
Type=Band
BandIdx=3

[MeasureFFT_04]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=SUM
Type=Band
BandIdx=4

[MeasureFFT_05]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=SUM
Type=Band
BandIdx=5

[MeasureFFT_06]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=SUM
Type=Band
BandIdx=6

[MeasureFFT_07]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=SUM
Type=Band
BandIdx=7

[MeasureFFT_08]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=SUM
Type=Band
BandIdx=8

[MeasureFFT_09]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=SUM
Type=Band
BandIdx=9

[MeasureFFT_10]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=SUM
Type=Band
BandIdx=10

[MeasureFFT_11]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=SUM
Type=Band
BandIdx=11

[MeasureFFT_12]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=SUM
Type=Band
BandIdx=12

[MeasureFFT_13]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=SUM
Type=Band
BandIdx=13

[MeasureFFT_14]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=SUM
Type=Band
BandIdx=14

[MeasureFFT_15]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=SUM
Type=Band
BandIdx=15

[MeasureFFT_16]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=SUM
Type=Band
BandIdx=16

[MeasureFFT_17]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=SUM
Type=Band
BandIdx=17

[MeasureFFT_18]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=SUM
Type=Band
BandIdx=18

[MeasureFFT_19]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=SUM
Type=Band
BandIdx=19

[MeasureFFT_20]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=SUM
Type=Band
BandIdx=20

[MeasureFFT_21]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=SUM
Type=Band
BandIdx=21

[MeasureFFT_22]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=SUM
Type=Band
BandIdx=22

[MeasureFFT_23]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=SUM
Type=Band
BandIdx=23

[MeasureFFT_24]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=SUM
Type=Band
BandIdx=24

[MeasureFFT_25]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=SUM
Type=Band
BandIdx=25

[MeasureFFT_26]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=SUM
Type=Band
BandIdx=26

[MeasureFFT_27]
Measure=Plugin
Plugin=AudioLevel
Parent=MeasureAudioOutput
Channel=SUM
Type=Band
BandIdx=27

[Skin]
Meter=Image
X=0
Y=0
ImageName=#@#Images\Settings\settings.png

[BandFFT_00]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=MeasureFFT_00
X=55
Y=71

[BandFFT_01]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=MeasureFFT_01

[BandFFT_02]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=MeasureFFT_02

[BandFFT_03]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=MeasureFFT_03

[BandFFT_04]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=MeasureFFT_04

[BandFFT_05]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=MeasureFFT_05

[BandFFT_06]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=MeasureFFT_06

[BandFFT_07]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=MeasureFFT_07

[BandFFT_08]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=MeasureFFT_08

[BandFFT_09]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=MeasureFFT_09

[BandFFT_10]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=MeasureFFT_10

[BandFFT_11]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=MeasureFFT_11

[BandFFT_12]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=MeasureFFT_12

[BandFFT_13]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=MeasureFFT_13

[BandFFT_14]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=MeasureFFT_14

[BandFFT_15]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=MeasureFFT_15

[BandFFT_16]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=MeasureFFT_16

[BandFFT_17]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=MeasureFFT_17

[BandFFT_18]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=MeasureFFT_18

[BandFFT_19]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=MeasureFFT_19

[BandFFT_20]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=MeasureFFT_20

[BandFFT_21]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=MeasureFFT_21

[BandFFT_22]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=MeasureFFT_22

[BandFFT_23]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=MeasureFFT_23

[BandFFT_24]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=MeasureFFT_24

[BandFFT_25]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=MeasureFFT_25

[BandFFT_26]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=MeasureFFT_26

[BandFFT_27]
Meter=BitMap
MeterStyle=StyleFFT
MeasureName=MeasureFFT_27
