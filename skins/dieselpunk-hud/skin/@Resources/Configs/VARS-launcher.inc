;[][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][]
;              Settings for SkinLauncher.ini - eightitems                       
;[][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][]

[Variables]
;--- 1
ItemText-1=News Feeds
ItemAction-1=[!DeactivateConfig "#ROOTCONFIG#\Weather" "Weather.ini"] [!ActivateConfig "#ROOTCONFIG#\FeedReader" "FeedReader.ini"]
ItemIcon-1=#@#Images\Launcher\r.png

;--- 2
ItemText-2=Weather
ItemAction-2=[!DeactivateConfig "#ROOTCONFIG#\FeedReader" "FeedReader.ini"] [!ActivateConfig "#ROOTCONFIG#\Weather" "Weather.ini"]
ItemIcon-2=#@#Images\Launcher\w.png

;--- 3
ItemText-3=Network Activity
ItemAction-3=[!ToggleConfig "#ROOTCONFIG#\Network" "Network.ini"]
ItemIcon-3=#@#Images\Launcher\n.png

;--- 4
ItemText-4=Hard Disks
ItemAction-4=[!ToggleConfig "#ROOTCONFIG#\HDDs" "HDDs.ini"]
ItemIcon-4=#@#Images\Launcher\h.png

;--- 5
ItemText-5=Music Player
ItemAction-5=[!DeactivateConfig "#ROOTCONFIG#\StormQuake" "StormQuake.ini"] [!ActivateConfig "#ROOTCONFIG#\MusicPlayer" "MusicPlayer.ini"]
ItemIcon-5=#@#Images\Launcher\m.png

;--- 6
ItemText-6=Storms & Quakes
ItemAction-6=[!DeactivateConfig "#ROOTCONFIG#\MusicPlayer" "MusicPlayer.ini"] [!ActivateConfig "#ROOTCONFIG#\StormQuake" "StormQuake.ini"]
ItemIcon-6=#@#Images\Launcher\q.png

;--- 7
ItemText-7=Memory Volume Analyser
ItemAction-7=[!ToggleConfig "#ROOTCONFIG#\RamPageVol" "RamPageVol.ini"]
ItemIcon-7=#@#Images\Launcher\e.png

;--- 8
ItemText-8="Weather Settings"
ItemAction-8=[!ToggleConfig "#ROOTCONFIG#\Settings" "SET-weather.ini"]
ItemIcon-8=#@#Images\Launcher\s.png