PROPERTIES={
MeasureName='';
FileName='';
Lines=20;
Meter='';
Method=1;
Characters=30;
}

function Initialize()
   --Initialize Variables
   Version='LineScroller 2.2-'
   Chars,PROPERTIES.Lines=tonumber(PROPERTIES.Characters),tonumber(PROPERTIES.Lines)
   Text,OldText,Lines,LineNum,InputNum,Input='',' ',{},0,1,{}
   --Create Input Database
   for i=1,3 do Input[i]={} end
   for word in string.gmatch(PROPERTIES.MeasureName,'[^|]+') do
      table.insert(Input[1],'Measure')
      table.insert(Input[2],word)
      table.insert(Input[3],SKIN:GetMeasure(word))
   end
   for word in string.gmatch(PROPERTIES.FileName,'[^|]+') do
      table.insert(Input[1],'File')
      table.insert(Input[2],string.match(word,'.-([^\\]-)%.[^%.]+$'))
      table.insert(Input[3],word)
   end
end

function Update()
   LoadLines()
   return #Lines>0 and 'Success!' or 'Error!'
end

function Scroll(a)
   if a<0 then
      LineNum=(LineNum+a)<0 and 0 or LineNum+a
   elseif a>0 then
      LineNum=(LineNum+a)>(#Lines-PROPERTIES.Lines) and #Lines-PROPERTIES.Lines or LineNum+a
   else
      print(Version..'Error: Invalid Scroll Value!')
   end
   Draw()
end

function ChangeInput(a)
   if a<0 then
      InputNum=(InputNum+a)<1 and 1 or InputNum+a
   elseif a>0 then
      InputNum=(InputNum+a)>#Input[1] and #Input[1] or InputNum+a
   else
      print(Version..'Error: Invalid Input Value!')
   end
   LoadLines()
end

function Draw()
--print(LineNum)
   SKIN:Bang('!SetVariable LinePos '..(LineNum/#Lines))
   local DrawText=''
   for i=1,PROPERTIES.Lines do
      if PROPERTIES.Method==1 and Lines[i+LineNum] then
         DrawText=DrawText..(Lines[i+LineNum] and Lines[i+LineNum] or '')..'\n'
      else
         SKIN:Bang('!SetOption '..PROPERTIES.Meter..i..' Text "'..(Lines[i+LineNum] and Lines[i+LineNum] or '')..'"')
      end
   end
   if DrawText~='' then SKIN:Bang('!SetOption '..PROPERTIES.Meter..' Text "'..DrawText..'"') end
end

function LoadLines()
   --Load the text
   if Input[1][InputNum]=='Measure' then
      Text=Input[3][InputNum]:GetStringValue()
   elseif Input[1][InputNum]=='File' then
      local File=io.input(Input[3][InputNum],'r')
      if File then Text=io.read('*all') else print(Version..'Error: File Read Error!') end
      io.close(File)
   else
      print(Version..'Error: Input Error!')
   end
   --If text changed since last update, parse
   if Text~=OldText then
      Lines,LineNum={},0
      --Add space between line breaks and parse
      for word in string.gmatch(string.gsub(string.gsub(Text,'%"',''),'\n\n','\n \n'),'[^\n]+') do ParseLines(word) end
      if string.len(Text)==0 then print(Version..'Error: No Text to Display!') end
      OldText=Text
      --Set Title and Lines
      SKIN:Bang('!Execute [!SetVariable Title "'..(Input[2][InputNum] and Input[2][InputNum] or 'Input Error!')..'"][!SetVariable Lines '..#Lines..']')
      Draw()
   end
end

function ParseLines(input)
   --No need to parse if less then width
   if string.len(input)<=Chars then
      table.insert(Lines,input)
   --If spaces exist, split into words and concatenate within width
   elseif string.match(input,'%s') then
      local Words,i={},1
      --Split words
      for word in string.gmatch(input,'[^%s]+') do
         --If word is longer than Chars, split.
         for i=1,math.ceil(string.len(word)/Chars) do table.insert(Words,string.sub(word,1+(i-1)*Chars,i*Chars)) end
      end
      --Put the words back together into lines
      repeat
         local ThisLine=""
         repeat
            ThisLine=ThisLine..Words[i]..' '
            i=i+1
         until string.len(ThisLine..(Words[i] and Words[i] or ""))>=Chars or i>#Words
         table.insert(Lines,ThisLine)
      until i>#Words
   --If greater than width and no spaces exist, break into lines
   else
      for i=1,math.ceil(string.len(input)/Chars) do table.insert(Lines,string.sub(input,1+(i-1)*Chars,i*Chars)) end
   end
end