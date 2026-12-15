[Variables]

;           SETTINGS FOR CIRCLE WEATHER
;           ---------------------------

;     >  REFRESH THE SKIN TO APPLY CHANGES <

; =======================================================
;    LOCATION 

; Search your city code for the weather in the search box
;                               of http://www.Weather.com 
; =======================================================

Location=SPXX0035

; =======================================================
;    UNITS 

; Enter f for Fahrenheit, m for Celsius (in lower case)
; =======================================================

Unit=m

; =======================================================
;    CLOCK FORMAT 12h OR 24h

; Enter 12 or 24
; =======================================================

Clock=12

; =======================================================
;    COLOR AND TRANSPARENCY OF CIRCLES AND FONT

; Enter RGB code and transparency
; =======================================================

CircleInt=0,0,0,164

CircleEXt=0,0,0,164

CircleWind=0,0,0,1

FontColor=255,255,255,255

; =======================================================
;    YOUR FAVORITE WEBSITE OF INFO WEATHER
; =======================================================

Website=http://www.weather.com

; =======================================================
;    TRANSLATION
; =======================================================

CityTranslate=", A,":" ","Spain":" "

Directions="W":"W","E":"E","N":"N","S":"S","calm":"0","VAR":"Variable"

Directions2="W":"west","E":"east","N":"north","S":"south","calm":"calm","VAR":"variable"

UnitsTranslate="km":"Km","km/h":"Km/h","mi":"mi","mph":"mph"

UnitsTranslate2="km/h":"Kilometers per hour","mph":"miles per hour"

MoonTranslate="Full":"Full","Waning Gibbous":"Waning Gibbous","Last Quarter":"Last Quarter","Waning Crescent":"Waning Crescent","New":"New","Waxing Crescent":"Waxing Crescent","First Quarter":"First Quarter","Waxing Gibbous":"Waxing Gibbous","Moon":""

DaysTranslate="Sunday":"Sunday","Monday":"Monday","Tuesday":"Tuesday","Wednesday":"Wednesday","Thursday":"Thursday","Friday":"Friday","Saturday":"Saturday"

MonthTranslate="Jan":"Jan","Feb":"Feb","Mar":"Mar","Apr":"Apr","May":"May","Jun":"Jun","Jul":"Jul","Aug":"Aug","Sep":"Sep","Oct":"Oct","Nov":"Nov","Dec":"Dec"

DataTranslate="Low":"Low","Moderate":"Moderate","High":"High","Very":"Very","Extreme":"Extreme","steady":"steady","rising":"rising","falling":"falling","mb":"mb","in":"in","calm":"0"

ConditionsTranslate="Thunderstorms":"Thunderstorms","Windy Rain":"Windy Rain","T-Storm":"T-Storm","Rain Snow":"Rain Snow","Sleet":"Sleet","Snow/Rain Icy Mix":"Snow/Rain Icy Mix","Freezing Drizzle":"Freezing Drizzle","Drizzle":"Drizzle","Freezing Rain":"Freezing Rain","T-Showers":"T-Showers","Showers":"Showers","Light Rain":"Light Rain","Heavy Rain":"Heavy Rain","Heavy":"Heavy","Snow Flurries":"Snow Flurries","Light Snow":"Light Snow","Snowflakes":"Snowflakes","Heavy Snow":"Heavy Snow","Hail":"Hail","Dust":"Dust","Fog":"Fog","Haze":"Haze","Smoke":"Smoke","Windy":"Windy","Frigid":"Frigid","Partly Cloudy":"Partly Cloudy","Cloudy":"Cloudy","Mostly Cloudy":"Mostly Cloudy","Clear":"Clear","Sunny":"Sunny","Fair":"Fair","Mostly Clear":"Mostly Clear","Mostly Sunny":"Mostly Sunny","Hot":"Hot","Isolated Thunder":"Isolated Thunder","Scattered T-Storms":"Scattered T-Storms","Scattered Rain":"Scattered Rain","Scattered Snow":"Scattered Snow","Windy/Snowy":"Windy/Snowy","Scattered Showers":"Scattered Showers","Snowy":"Snowy","and":"and","Shower":"Shower","Mostly":"Mostly","Scattered":"Scattered","Rain":"Rain","Snow":"Snow","Wind":"Wind","Early":"Early","Late":"Late","PM":"PM","AM":"AM","Sun":"Sun","Cloud":"Cloud","Light":"Light","Snow Shower":"Snow Shower","Widespread":"Widespread","Few":"Few","Isolated":"Isolated","Mist":"Mist","Thunder":"Thunder","with":"with","in the Vicinity":"in the Vicinity","Clouds":"Clouds","Not Available":"- Not Available -"

FeelsLike=Feels Like
Low=Low
High=High
Rain=Rain
Humidity=Humidity
Tomorrow=Tomorrow

Moon=Moon
Illuminated=Illuminated
Elongation=Elongation to Sun
Age=Age
Length=Length

Itis=It's
OClock=O'Clock
The temperature outside is=The temperature outside is
Degrees=Degrees
And the weather is=And the weather is
The pressure is=The pressure is
And the humidity is=And the humidity is
Of the=Of the
Tonight is expected=Tonight is expected
With a low of=With a low of 

; =======================================================
;    VOICE
; =======================================================

Voice=1
Volume=100
Rate=-1


; Windows Vista and Windows 7 comes installed with a single voice, which may vary
; depending on the language your Windows installation uses. Only Voice=1 will
; work, any other choice will just default to "1".
; In the English version of Windows 7, it is:
; 0 : Microsoft Anna (Female US)

; Windows 10 comes with two voices, which may vary depending on the language your
; Windows installation uses. Voice=1/2 will work with Windows 10.
; In the English version of Windows 10, they are:
; 1 : Microsoft David (Male US)
; 2 : Microsoft Zira (Female US)

; Volume must be set from 0 to 100.
; Rate must be set from -10 to 10

; =======================================================
;    UPDATE EVERY...              Example: 3600=60 minuts
; =======================================================

WeatherUpdate=3600

MoonUpdate=36000
