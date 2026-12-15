function Initialize()
	colonOut = true

	-- v MAKE SURE THESE
	colonMin = 0
	colonMax = 255
	-- ^ ARE A MULTIPLE OF FIVE

	colon = 255
end

function Update()
	if colon == colonMin then
		colonOut = false
	elseif colon == 255 then
		colonOut = true
	end
	if colonOut == true then
		if colon < (colonMin + 15) or colon > 240 then
			colon = colon - 1
			SKIN:Bang('!SetOption', 'StringColon', 'FontColor', '#Color#,' .. colon)
		else
			colon = colon - 5
			SKIN:Bang('!SetOption', 'StringColon', 'FontColor', '#Color#,' .. colon)
		end
	else
		if colon > 240 or colon < 20 then
			colon = colon + 1
			SKIN:Bang('!SetOption', 'StringColon', 'FontColor', '#Color#,' .. colon)
		else
			colon = colon + 5
			SKIN:Bang('!SetOption', 'StringColon', 'FontColor', '#Color#,' .. colon)
		end
	end
end