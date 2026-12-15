;[][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][]
;       Change your user settings here
;[][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][]

[Variables]

;->---[ WEATHER VARIABLES ]----------------------------------------
;-> Get your weather code by going to http://www.weather.com/ and typing your location in the Search box.  Then look in the address bar in the top-left to find a number code like AUXX0016:1.  That is the WeatherCode you should  enter below.
WeatherCode=AUXX0016:1

;->  Set the units for weather information.   Units=m for metric or Units=f for Fahrenheit
Units=m


;->-- [ BACKGROUND FOR THE SKINS]  ------------------------------
;-> Set  bevel=1 for  a black background with a golden outer bevel or bevel=0 for a transparent background
bevel=1

;->--[ TUBE COLOUR ]
;-> Set TubeColor=0 for blue tubes or TubeColor=1 for amber tubes. This can also be changed by clicking the tube on the clock.
TubeColor=0

;->--[ NETWORK ] ----------------------------------------------------
;-> Set BestDownload and BestUpload to the fastest speeds for your connection in bits/second.  
;-> You can use http://www.speedtest.net/  to get the upload and download speeds in Mb/s and enter them below:
BestDownload=5.0
BestUpload=0.76

;-> Set WarningPing for what you consider to be a slow response time in milliseconds.  
;-> A caution signal will show whenever the actual response time is greater than this.
WarningPing=600
PingAddress=www.google.com
;->Set 'PingUpdate' for how often you want to check the Ping response time 
;->   ( PingUpdate=30 checks once every 30 seconds )
PingUpdate=30

;->--[ MUSIC PLAYER ]------------------------------------------------
;-> The full list of supported players can be found on http://rainmeter.net/cms/Plugins-NowPlaying#playerlist.  Set your PlayerName below:
MusicPlayer=Spotify

;->--[ READER URLs and Update rates ]-----------------------------
;-> put the URL's for news feeds here along with the update rate for each feed. 
;->    (UpdateRate=1800 = update every 30 minutes).  
URL1=http://feeds.bbci.co.uk/news/rss.xml?edition=uk
UpdateRate1=1200
URL2=http://feeds.guardian.co.uk/theguardian/world/rss
UpdateRate2=3606
URL3=http://feeds.gawker.com/lifehacker/full
UpdateRate3=4200
URL4=http://www.nytimes.com/services/xml/rss/nyt/HomePage.xml
UpdateRate4=5435
URL5=http://rainmeter.net/forum/feed.php
UpdateRate5=1200
;-> change NewItemMinutes to whatever you want to be marked as a 'new' item (NewItemMinutes=60 will mark anything less than one hour old as a "new" item)
NewItemMinutes=60

;->--[ UTORRENT ] ----------------------------------------------------
;-> See uTorrent-setup(x) images in the \@Resources\Configs folder for help with setting up uTorrent and then change the values below to match your settings
UserName=MYNAME
Password=secret
uTorrentPort=8081
ProcessName="uTorrent"
PathToUTorrent="C:\Program Files (x86)\uTorrent\uTorrent.exe"
;-> TorrentUpdateRate is the time in seconds between checking for torrents that are uploading or downloading 
TorrentUpdateRate=5

;->--- [ HARD DISKS ]--------------------------------------------------
disk.1=C:
disk.2=D:
disk.3=E:
disk.4=F:
