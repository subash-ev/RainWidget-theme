PROPERTIES = {
	FeedMeasureName = '';
	MultipleFeeds = 0;
	VariablePrefix = '';
	MinItems = 0;
	FinishAction = '';
}

-- When Rainmeter supports escape characters for bangs, use this function to escape quotes.
function ParseSpecialCharacters(sString)
	sString = string.gsub(sString, '\"', '')
	return sString
end

function Initialize()
	sFeedMeasureName = PROPERTIES.FeedMeasureName
	iMultipleFeeds = tonumber(PROPERTIES.MultipleFeeds)
	sVariablePrefix = PROPERTIES.VariablePrefix
	iMinItems = tonumber(PROPERTIES.MinItems)
	sFinishAction = PROPERTIES.FinishAction
	tFeeds = {}
	tTitles = {}
	tLinks = {}
	tDates = {}
end

function Update()

	-----------------------------------------------------------------------
	-- INPUT FEED(S)
	
	if iMultipleFeeds == 1 then
		iNumberOfFeeds = tonumber(SKIN:GetVariable(sVariablePrefix..'NumberOfFeeds'))
		for i = 1, iNumberOfFeeds do
			tFeeds[i] = SKIN:GetVariable(sVariablePrefix..'FeedMeasureName'..i)
		end
		iCurrentFeed = tonumber(SKIN:GetVariable(sVariablePrefix..'CurrentFeed'))
		msRaw = SKIN:GetMeasure(tFeeds[iCurrentFeed])
	else
		msRaw = SKIN:GetMeasure(sFeedMeasureName)
	end
	sRaw = msRaw:GetStringValue()
	
	-----------------------------------------------------------------------
	-- DETERMINE FEED FORMAT AND CONTENTS
	
	sPatternFeedTitle = '.-<title.->(.-)</title>'
	sPatternItemTitle = '.-<title.->(.-)</title>'
	if string.match(sRaw, 'xmlns:gCal') then
		sRawCounted, iNumberOfItems = string.gsub(sRaw, '<entry', "")
		sPatternFeedLink = '.-<link.-rel=.-alternate.-href=\'(.-)\''
		sPatternItem = '<entry.-</entry>'
		sPatternItemLink = '.-<link.-href=\'(.-)\''
		sPatternItemDate = '.-When: (.-)<'
	elseif string.match(sRaw, '<subtitle>rememberthemilk.com</subtitle>') then
		sRawCounted, iNumberOfItems = string.gsub(sRaw, '<entry', "")
		sPatternFeedLink = '.-<link.-rel=.-alternate.-href="(.-)"'
		sPatternItem = '<entry.-</entry>'
		sPatternItemLink = '.-<link.-href="(.-)"'
		sPatternItemDate = '<span class="rtm_due_value">(.-)</span>'
	elseif string.match(sRaw, '<rss.-version=".-".->') then
		sRawCounted, iNumberOfItems = string.gsub(sRaw, '<item', "")
		sPatternFeedLink = '.-<link.->(.-)</link>'
		sPatternItem = '<item.-</item>'
		sPatternItemLink = '.-<link.->(.-)</link>'
		sPatternItemDesc = '.-<description.->(.-)</description>'
		sPatternItemDate = '.-<pubDate.->(.-)</pubDate>'
	else
		sRawCounted, iNumberOfItems = string.gsub(sRaw, '<entry', "")
		sPatternFeedLink = '.-<link.-href="(.-)"'
		sPatternItem = '<entry.-</entry>'
		sPatternItemLink = '.-<link.-href="(.-)"'
		sPatternItemDesc = '.-<summary.->(.-)</summary>'
		sPatternItemDate = '.-<updated.->(.-)</updated>'
	end
	
	-----------------------------------------------------------------------
	-- ERRORS
	
	sFeedTitle, sFeedLink = string.match(sRaw, sPatternFeedTitle..sPatternFeedLink)
	if not sFeedTitle then
		FeedError('Matching Error', '', 'No valid feed was found.')
		return 'Error: matching.'
	elseif iNumberOfItems == 0 then
		FeedError(sFeedTitle, '', 'Empty.')
		return 'Error: empty feed.'
	end
	
	-----------------------------------------------------------------------
	-- CREATE DATABASE
	
	sFeedTitle = ParseSpecialCharacters(sFeedTitle)
	sFeedLink = ParseSpecialCharacters(sFeedLink)

	iInit = 0
	for i = 1, iNumberOfItems do
		iItemStart, iItemEnd = string.find(sRaw, sPatternItem, iInit)
		sItem = string.sub(sRaw, iItemStart, iItemEnd)
		tTitles[i] = string.match(sItem, sPatternItemTitle)
		tTitles[i] = ParseSpecialCharacters(tTitles[i])
		tLinks[i] = string.match(sItem, sPatternItemLink)
		tLinks[i] = ParseSpecialCharacters(tLinks[i])
		if string.match(sItem, sPatternItemDate) then
			tDates[i] = string.match(sItem, sPatternItemDate)
			tDates[i] = ParseSpecialCharacters(tDates[i])
		else
			tDates[i] = ''
		end
		iInit = iItemEnd + 1
	end
	
	-----------------------------------------------------------------------
	-- OUTPUT
	
	SKIN:Bang('!SetVariable "'..sVariablePrefix..'NumberOfItems" "'..iNumberOfItems..'"')
	SKIN:Bang('!SetOption "'..sVariablePrefix..'FeedTitle" "Text" "'..sFeedTitle..'"')
	SKIN:Bang('!SetOption "'..sVariablePrefix..'FeedTitle" "LeftMouseUpAction" "'..sFeedLink..'"')
	SKIN:Bang('!SetOption "'..sVariablePrefix..'FeedTitle" "ToolTipText" "'..sFeedLink..'"')

	for i = 1, iNumberOfItems do
		SKIN:Bang('!SetOption "'..sVariablePrefix..'FeedItem'..i..'" "Text" "'..tTitles[i]..'"')
		SKIN:Bang('!SetOption "'..sVariablePrefix..'FeedItem'..i..'" "LeftMouseUpAction" "'..tLinks[i]..'"')
		SKIN:Bang('!SetOption "'..sVariablePrefix..'FeedItem'..i..'" "ToolTipText" "'..tLinks[i]..'"')
	end

	-----------------------------------------------------------------------
	-- FINISH ACTION
	
	if sFinishAction ~= '' then
		SKIN:Bang(sFinishAction)
	end
	
	return 'Success!'
end

---------------------------------------------------------------------
-- SWITCHERS

function SwitchToNext()
	if (iCurrentFeed + 1) > iNumberOfFeeds then
		iCurrentFeed = iCurrentFeed + 1 - iNumberOfFeeds
	else
		iCurrentFeed = iCurrentFeed + 1
	end
	SKIN:Bang('!SetVariable "'..sVariablePrefix..'CurrentFeed" "'..iCurrentFeed..'"')
	Update()
end

function SwitchToPrevious()
	if (iCurrentFeed - 1) < 1 then
		iCurrentFeed = iCurrentFeed - 1 + iNumberOfFeeds
	else
		iCurrentFeed = iCurrentFeed - 1
	end
	SKIN:Bang('!SetVariable "'..sVariablePrefix..'CurrentFeed" "'..iCurrentFeed..'"')
	Update()
end

function FeedError(sErrorName, sErrorLink, sErrorDesc)
	SKIN:Bang('!SetOption "'..sVariablePrefix..'FeedTitle" "Text" "'..sErrorName..'"')
	SKIN:Bang('!SetOption "'..sVariablePrefix..'FeedTitle" "LeftMouseUpAction" "'..sErrorLink..'"')
	SKIN:Bang('!SetOption "'..sVariablePrefix..'FeedTitle" "ToolTipText" "'..sErrorLink..'"')
	SKIN:Bang('!SetOption "'..sVariablePrefix..'FeedItem1" "Text" "'..sErrorDesc..'"')
end