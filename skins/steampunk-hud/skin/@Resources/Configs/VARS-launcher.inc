;[][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][]
;              Settings for SkinLauncher.ini - six items                       
;[][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][]

[Variables]
;--- 1
ItemText-1=News Feeds
ItemAction-1=[!DeactivateConfig "#ROOTCONFIG#\Weather" "Weather.ini"] [!ActivateConfig "#ROOTCONFIG#\FeedReader" "FeedReader.ini"]
ItemIcon-1=#@#Icons\sq.png

;--- 2
ItemText-2=Weather
ItemAction-2=[!DeactivateConfig "#ROOTCONFIG#\FeedReader" "FeedReader.ini"] [!ActivateConfig "#ROOTCONFIG#\Weather" "Weather.ini"]
ItemIcon-2=#@#Icons\sq.png

;--- 3
ItemText-3=Network Activity
ItemAction-3=[!ToggleConfig "#ROOTCONFIG#\Network" "Network.ini"]
ItemIcon-3=#@#Icons\sq.png

;--- 4
ItemText-4=Hard Disks
ItemAction-4=[!ToggleConfig "#ROOTCONFIG#\HDDs" "HDDs.ini"]
ItemIcon-4=#@#Icons\sq.png

;--- 5
ItemText-5=Music Player
ItemAction-5=[!DeactivateConfig "#ROOTCONFIG#\StormQuake" "StormQuake.ini"] [!ActivateConfig "#ROOTCONFIG#\MusicPlayer" "MusicPlayer.ini"]
ItemIcon-5=#@#Icons\sq.png

;--- 6
ItemText-6=Storms & Quakes
ItemAction-6=[!DeactivateConfig "#ROOTCONFIG#\MusicPlayer" "MusicPlayer.ini"] [!ActivateConfig "#ROOTCONFIG#\StormQuake" "StormQuake.ini"]
ItemIcon-6=#@#Icons\sq.png

;--- 7
ItemText-7=Memory Volume Equalizer
ItemAction-7=[!ToggleConfig "#ROOTCONFIG#\RamPageVol" "RamPageVol.ini"]
ItemIcon-7=#@#Icons\sq.png

;--- 8
ItemText-8="Central Processor"
ItemAction-8=[!ToggleConfig "#ROOTCONFIG#\CPU" "CPU.ini"]
ItemIcon-8=#@#Icons\sq.png