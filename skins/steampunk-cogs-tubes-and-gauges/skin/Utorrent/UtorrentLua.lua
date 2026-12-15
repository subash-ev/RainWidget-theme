--[][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][]
--[     Adapted from the LuaTorrent 3.1.2 script by Jeffrey Morley      ]
--[     http://jsmorley.deviantart.com/gallery/#/d4tkd8t                     ]
--[][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][]

function Initialize()
	tItem = {}
	tHASH = {}
	tSTATUS = {}
	tNAME = {}
	tSIZE = {}
	tPERCENTPROGRESS = {}
	tDOWNLOADED = {}
	tUPLOADED = {}
	tRATIO = {}
	tUPLOADSPEED = {}
	tDOWNLOADSPEED = {}
	tETA = {}
	tLABEL = {}
	tPEERSCONNECTED = {}
	tPEERSINSWARM = {}
	tSEEDSCONNECTED = {}
	tSEEDSINSWARM = {}
	tAVAILABILITY = {}
	tTORRENTQUEUEORDER = {}
	tREMAINING = {}
	tField21 = {}
	tField22 = {}
	tTEXTSTATUS = {}
	tField24 = {}
	tField25 = {}
	tField26 = {}
	tField27 = {}
	tSAVEFOLDER = {}	
	RunningState = SKIN:GetMeasure("cPIDToRunningState")
	msMain = SKIN:GetMeasure("mWebUI")
end -- function Initialize

function Update()
	SKIN:Bang("!DisableMeasure mLuaScript")
	IsRunning = RunningState:GetValue()
	iDL = 0
	if IsRunning == 1 then --uTorrent running	
		Pos = 0
		sAllText = msMain:GetStringValue()
		sAllText = string.match(sAllText, ".-\034torrents\034%:(.-)$")	
		sTemp, iItemCount = string.gsub(sAllText, ".-%[\"(.-)\"%]", "")	

		for i = iItemCount, 1, -1 do -- fill the tables			
			tItem[i] = "[\""..string.match(sAllText, ".-%[\"(.-)\"%]", Pos).."\"]"
			Pos = Pos + string.len(tItem[i])+1			
			tHASH[i], tSTATUS[i], tNAME[i], tSIZE[i], tPERCENTPROGRESS[i], tDOWNLOADED[i], tUPLOADED[i], tRATIO[i], tUPLOADSPEED[i], tDOWNLOADSPEED[i], tETA[i], tLABEL[i], tPEERSCONNECTED[i], tPEERSINSWARM[i], tSEEDSCONNECTED[i], tSEEDSINSWARM[i], tAVAILABILITY[i], tTORRENTQUEUEORDER[i], tREMAINING[i], tField21[i], tField22[i], tTEXTSTATUS[i], tField24[i], tField25[i], tField26[i], tField27[i], tSAVEFOLDER[i] = string.match(tItem[i], '%[\"(.-)\",(.-),\"(.-)\",(.-),(.-),(.-),(.-),(.-),(.-),(.-),(.-),\"(.-)\",(.-),(.-),(.-),(.-),(.-),(.-),(.-),\"(.-)\",\"(.-)\",\"(.-)\",\"(.-)\",(.-),(.-),\"(.-)\",\"(.-)\".-%]')			
		end
		tUPLOADSPEED[0]=0
		if string.match(sAllText, ".-%[\"(.-)\"%]", Pos) then 
			-- print("One more item available at position "..Pos) 
			tItem[0] = "[\""..string.match(sAllText, ".-%[\"(.-)\"%]", Pos).."\"]"
			tHASH[0], tSTATUS[0], tNAME[0], tSIZE[0], tPERCENTPROGRESS[0], tDOWNLOADED[0], tUPLOADED[0], tRATIO[0], tUPLOADSPEED[0], tDOWNLOADSPEED[0], tETA[0], tLABEL[0], tPEERSCONNECTED[0], tPEERSINSWARM[0], tSEEDSCONNECTED[0], tSEEDSINSWARM[0], tAVAILABILITY[0], tTORRENTQUEUEORDER[0], tREMAINING[0], tField21[0], tField22[0], tTEXTSTATUS[0], tField24[0], tField25[0], tField26[0], tField27[0], tSAVEFOLDER[0] = string.match(tItem[0], '%[\"(.-)\",(.-),\"(.-)\",(.-),(.-),(.-),(.-),(.-),(.-),(.-),(.-),\"(.-)\",(.-),(.-),(.-),(.-),(.-),(.-),(.-),\"(.-)\",\"(.-)\",\"(.-)\",\"(.-)\",(.-),(.-),\"(.-)\",\"(.-)\".-%]')	
		end
		for i = 0, iItemCount do  -- show downloading followed by uploading torrents			
			if (tTEXTSTATUS[i] == "Downloading") and (iDL < 6) then --torrent downloading
				iDL = iDL + 1			
				SKIN:Bang("!ShowMeterGroup Torrent"..iDL)	
				SKIN:Bang("!SetOption Meter"..iDL.."Name Text \""..tNAME[i].."\"")				
				SKIN:Bang("!SetOption Meter"..iDL.."Name ToolTipText \""..tNAME[i].."#CRLF#Seeds: "..tSEEDSCONNECTED[i].." / "..tSEEDSINSWARM[i].."#CRLF#Downloaded: "..round(tonumber(tDOWNLOADED[i]/1048576),0).." Mb".."#CRLF#Remaining: "..round(tonumber(tREMAINING[i]/1048576),0).." Mb#CRLF#ETA:  "..math.floor(tonumber(tETA[i]/3600))..' hr  '..math.floor( ( math.fmod(tonumber( tETA[i] ),3600)/ 60))..' min'.."\"")									
				SKIN:Bang("!SetOption Meter"..iDL.."UpDownArrow ImageName Blank.png") 
				SKIN:Bang("!SetVariable Bar"..iDL.."Calc \""..math.floor(tonumber(tPERCENTPROGRESS[i]/10)).."\"")
				SKIN:Bang("!SetOption Meter"..iDL.."\% Text \""..math.floor(tonumber(tPERCENTPROGRESS[i]/10)).."\%\"")
				SKIN:Bang("!SetOption Meter"..iDL.."DLSpeed Text \""..round(tonumber(tDOWNLOADSPEED[i]/1024),0).." k/Bs\"")					
			elseif	( tonumber(tUPLOADSPEED[i])>1024) and (iDL < 6) then --torrent uploading at >1 kB/s		
				iDL = iDL + 1		
				SKIN:Bang("!ShowMeterGroup Torrent"..iDL)	
				SKIN:Bang("!SetOption Meter"..iDL.."Name Text \""..tNAME[i].."\"")
				SKIN:Bang("!SetOption Meter"..iDL.."Name ToolTipText \""..tNAME[i].."\"")
				SKIN:Bang("!SetOption Meter"..iDL.."UpDownArrow ImageName ArrowUp.png")
				SKIN:Bang("!SetVariable Bar"..iDL.."Calc \""..math.floor( 1-(tonumber(tPERCENTPROGRESS[i]/10))).."\"")
				SKIN:Bang("!SetOption Meter"..iDL.."\% Text \" \" ")
				SKIN:Bang("!SetOption Meter"..iDL.."DLSpeed Text \""..round(tonumber(tUPLOADSPEED[i]/1024),0).." k/Bs\"")							
			end	-- downloading or uploading torrent(s) found	
			SKIN:Bang("!ShowMeterGroup Body")		
			SKIN:Bang("!SetVariable BottomYpos "..tostring( (iDL * 27) + 73) )	
			SKIN:Bang("!MoveMeter 252 "..tostring( (iDL * 27) + 95) .." MtCloseConfig")
			if iDL < 5 then
				for i = iDL + 1, 5 do	SKIN:Bang("!HideMeterGroup Torrent"..i) end	
			end	
		end	-- of scanning torrents listed on the Web UI

		if iDL == 0 then			
			SKIN:Bang("!SetOption MtHeaderLine Text \"No active torrents...\"")
			SKIN:Bang("!SetVariable BottomYpos "..tostring( 73 ) )
			SKIN:Bang("!MoveMeter 252 95 MtCloseConfig")
		else				
			SKIN:Bang("!SetOption MtHeaderLine Text \"Active Torrent(s)                             Speed\"")
		end		
				
	else -- uTorrent not running		
		SKIN:Bang("!DisableMeasureGroup GetWebUI")
		SKIN:Bang("!HideMeterGroup Body")
		SKIN:Bang("!ShowMeterGroup TopLabel")		
		for i = 1, 5 do
			SKIN:Bang("!HideMeterGroup Torrent"..i)
		end	
		SKIN:Bang("!SetVariable BottomYpos "..tostring( 73) )
		SKIN:Bang("!MoveMeter 252 95 MtCloseConfig")
	end	-- Test for uTorrent running	

	return IsRunning	
end -- function Update

function round(num, idp)
  local mult = 10^(idp or 0)
  return math.floor(num * mult + 0.5) / mult
end -- function round
