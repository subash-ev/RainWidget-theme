function Initialize()
Save = { X = false, Y = false }
layoutPath = SKIN:GetVariable('ROOTCONFIGPATH')
layoutName=  SKIN:GetVariable('Layout')
end

function Update()
    for XorY, Last in pairs(Save) do
        local Current = tonumber(SKIN:GetVariable('CURRENTCONFIG'..XorY))
        if Current ~= Last then
			SKIN:Bang('!WriteKeyValue', 'Variables', 'ConfigA'..XorY, Current, ''..layoutPath..'CPU-RAM-SWAP\\CPU-RAM-SWAP.ini')
			SKIN:Bang('!WriteKeyValue', 'Variables', 'ConfigA'..XorY, Current, ''..layoutPath..'Network\\Network.ini')
			SKIN:Bang('!WriteKeyValue', 'Variables', 'ConfigA'..XorY, Current, ''..layoutPath..'SkinLauncher\\SkinLauncher.ini')
			 SKIN:Bang('!WriteKeyValue', 'Variables', 'ConfigA'..XorY, Current, ''..layoutPath..'Wifi\\Wifi.ini')
			SKIN:Bang('!Refresh', ''..layoutName..'\\CPU-RAM-SWAP' )
			SKIN:Bang('!Refresh', ''..layoutName..'\\Network')
			SKIN:Bang('!Refresh', ''..layoutName..'\\SkinLauncher')
			SKIN:Bang('!Refresh', ''..layoutName..'\\WiFi')
            Save[XorY] = Current
        end
    end
end