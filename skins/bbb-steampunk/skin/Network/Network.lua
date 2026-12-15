--[][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][]
--    Adaptation of ColorChanger v1.0 by Smurfier 
--[][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][][]
function Initialize()
   msName,MinValue,MaxValue,AlphaValue,DiscColor=SELF:GetOption('MeasureName'),SELF:GetNumberOption('MinimumValue',0),SELF:GetNumberOption('MaximumValue',100),SELF:GetNumberOption('AlphaValue',255), SELF:GetOption('Colors')
   tColors={}
   for a=1,4 do tColors[a]={} end
      for a in string.gmatch(DiscColor,'[^%|]+') do
      local b={}
      for c in string.gmatch(a,'[^,]+') do table.insert(b,tonumber(c)) end
      for d=1,4 do table.insert(tColors[d],b[d] and b[d] or AlphaValue) end
   end
   Range=MaxValue-MinValue
   Divider=math.ceil(Range/(#tColors[1]-1))
   if not msName then print('No value passed by MeasureName') end
end

function Update()
	SKIN:Bang("!DisableMeasure mLuaColor")
	msValue = SKIN:GetMeasure( msName )						
    if msValue then
			rValue=msValue:GetValue()  	
			Num=math.floor((rValue-MinValue)/Divider)
			Value=Round((rValue-MinValue-(Num*Divider))/Divider)
			local uColor={}
			for i=1,4 do table.insert(uColor,tColors[i][Num+1]-((Num+2)>#tColors[1] and 0 or tColors[i][Num+1]-tColors[i][Num+2])*Value) end
			return table.concat(uColor,',')
   else
		return '0,255,0,100'
   end
end -- of update

function Round(a)
   if tonumber(a)>1 then
      return 1
   elseif tonumber(a)<0 then
      return 0
   else
      return tonumber(a)
   end
end