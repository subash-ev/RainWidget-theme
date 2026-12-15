function Initialize()
	
	weatherParent = SKIN:GetMeasure('mDatos_Tiempo')
	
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
		SKIN:Bang('!SetOption', 'IconoAlerta', 'Hidden', '0')
		SKIN:Bang('!SetOption', 'IconoAlerta', 'ToolTipText', alertString)
	else
		SKIN:Bang('!SetOption', 'IconoAlerta', 'Hidden', '1')
		SKIN:Bang('!SetOption', 'IconoAlerta', 'ToolTipText', '')
		alertCount = 0
	end
	
	return(alertCount)
	
end
