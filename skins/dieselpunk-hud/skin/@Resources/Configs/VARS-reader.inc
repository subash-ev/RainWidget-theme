
[Variables]

;----------------------------------------------------------------
;-> Change the URL's for news feeds here along with the update rate for each feed. 
;     (UpdateRate=1800 - updates the feed every 1800/60 = 30 minutes).  
;----------------------------------------------------------------

URL1=http://feeds.bbci.co.uk/news/rss.xml?edition=uk
UpdateRate1=1208
URL2=http://feeds.theguardian.com/theguardian/world/rss
UpdateRate2=3600
; URL3=http://feeds.gawker.com/lifehacker/full
URL3=http://feeds.feedburner.com/TheAtlantic?format=xml
UpdateRate3=2300
URL4=http://www.nytimes.com/services/xml/rss/nyt/HomePage.xml
UpdateRate4=5435
; URL4=http://newsrss.bbc.co.uk/rss/sportonline_uk_edition/rugby_union/rss.xml
; UpdateRate4=5443
URL5=https://forum.rainmeter.net/feed.php
UpdateRate5=1200

;----------------------------------------------------------------
;-> change NewItemMinutes to whatever you want to be marked as a 'new' item (NewItemMinutes=60 will mark anything less than one hour old as a "new" item)
;----------------------------------------------------------------

NewItemMinutes=60