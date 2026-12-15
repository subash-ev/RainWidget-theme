function Initialize()
	
	weatherParent = SKIN:GetMeasure('WeatherParent')
	
end

function Update()

	weatherData = weatherParent:GetStringValue()
	
	alertData = string.match(weatherData, '<swa>(.-)</swa>')
	alertString = '\n'
	startPosition = 1
	
	if alertData then
		dummyValue, alertCount = string.gsub(alertData, '(<t>)', "")
		for i = 1, alertCount do
			alertString = alertString .. tostring(i) .. ' - ' .. string.match(alertData, '<t>(.-)</t>', startPosition) .. '\n'
			startPosition = startPosition + string.len(alertString) - string.len(tostring(i)) - 3
		end
		SKIN:Bang('!SetOption', 'MeterAlert', 'Hidden', '0')
		SKIN:Bang('!SetOption', 'MeterAlert', 'ToolTipText', alertString)
	else
		SKIN:Bang('!SetOption', 'MeterAlert', 'Hidden', '1')
		SKIN:Bang('!SetOption', 'MeterAlert', 'ToolTipText', '')
		alertCount = 0
	end
	
	return(alertCount)
	
end
