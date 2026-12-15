[Metadata]
Skin name=DESKTOP VU-METER
Version=4
Information=Visualizers, MP3 Player, Internet Radio, Music TV, Music News
Author=HiTBiT-PA
Website=http://hitbit-pa.deviantart.com/
License=Creative Commons Attribution - Non Commercial - Share Alike 3.0

[mCaratula]
Measure=Plugin
Plugin=NowPlaying
PlayerName="#Reproductor#"
PlayerType=COVER
Substitute="":"#@#Images\MNS Player\nologo.png"

[CaratulaDinamica1]
Measure=Plugin
Plugin=Chameleon
Type=Desktop
Path=[mCaratula]

[ColorDinamico1]
Measure=Plugin
Plugin=Chameleon
Parent=CaratulaDinamica1
Color=Foreground1
Format=Dec


[ColorDinamico2]
Measure=Plugin
Plugin=Chameleon
Parent=CaratulaDinamica1
Color=Foreground2
Format=Dec


[ColorDinamico3]
Measure=Plugin
Plugin=Chameleon
Parent=CaratulaDinamica1
Color=Background1
Format=Dec

[CaratulaDinamica2]
Measure=Plugin
Plugin=Chameleon
Type=File
Path=[mCaratula]

[ColorDinamico4]
Measure=Plugin
Plugin=Chameleon
Parent=CaratulaDinamica2
Color=Foreground1
Format=Dec


[ColorDinamico5]
Measure=Plugin
Plugin=Chameleon
Parent=CaratulaDinamica2
Color=Foreground2
Format=Dec


[ColorDinamico6]
Measure=Plugin
Plugin=Chameleon
Parent=CaratulaDinamica2
Color=Background1
Format=Dec
