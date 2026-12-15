function Initialize()
	bSO='!SetOption'
	bRD='!Redraw'
	bSM='!ShowMeter'
	bHM='!HideMeter'
	bUMT='!UpdateMeter'
	bMM='!MoveMeter'
	sT={'CPU','GPU','CalcCPUUse'}
	msMC={}
	iHC={}
	iLC={}
	iTM={}
	iBY={}
	for i=1,3 do
		msMC[i]=SKIN:GetMeasure('Measure'..sT[i])
		iHC[i]={}
		for j=1,900 do
			iHC[i][j]=0
		end
	end
	for i=1,501 do
		iLC[i]={}
	end
	iX=-1
end

function Update()
	for i=1,3 do
		for j=1,899 do
			iHC[i][j]=iHC[i][j+1]
		end
		iHC[i][900]=msMC[i]:GetValue()
	end
	if iX>=1 then
		iX=iX-1
		if iX>0 then
			SKIN:Bang(bMM,20+iX,41,'MeterL')
			for i=1,2 do
				SKIN:Bang(bMM,5+iX,526+i*10-iBY[iMT[i]],'MeterFloat'..sT[iMT[i]])
			end
		elseif iX==0 then
			SKIN:Bang(bHM,'MeterL')
			for i=1,2 do
				SKIN:Bang(bHM,'MeterFloat'..sT[i])
			end
		end
	end
end

function C(lX)
	iX=lX+1
	iXB=iX-15
	if iXB<1 then iXB=1 end
	for m=1,iX-iXB do
		for n=1,501 do
			iLC[n][m]=0
		end
		iA=m+iXB-1
		for i=1,3 do
			if iHC[i][iA]<iHC[i][iA+1] then
				iVS=1+5*iHC[i][iA]
				iVE=1+5*iHC[i][iA+1]
			else
				iVS=1+5*iHC[i][iA+1]
				iVE=1+5*iHC[i][iA]
			end
			for n=iVS,iVE do
				iLC[n][m]=1
			end
		end
	end
	for i=1,2 do
		iTM[i]=iHC[i][iX]
	end
	iMX=1
	while (iTM[1]==iTM[2])and(iMX<=iX-iXB) do
		for i=1,2 do
			iTM[i]=iTM[i]+iHC[i][iX-iMX]
		end
		iMX=iMX+1
	end
	if iTM[1]>=iTM[2] then
		iMT={1,2}
	else
		iMT={2,1}
	end
	for i=1,2 do
		iLM=(2-i)*502
		iBY[iMT[i]]=iLM
		iN=(2-i)*2+5*iHC[iMT[i]][iX]
		while iN~=iLM do
			iB=0
			for m=1,iX-iXB do
				iNL=iN+33-i*22
				if math.abs(iNL-251)>250 then iNL=iLM-(iLM-251)/math.abs(iLM-251) end
				if iN<=iNL then
					iNS=iN
					iNE=iNL
				else
					iNS=iNL
					iNE=iN
				end
				for n=iNS,iNE do
					iB=iB+iLC[n][m]
				end
			end
			if iB==0 then
				iBY[iMT[i]]=iN
				break
			end
			iN=iN+(iLM-iN)/math.abs(iLM-iN)
		end
		SKIN:Bang(bSM,'MeterFloat'..sT[iMT[i]])
		SKIN:Bang(bMM,5+iX,526+i*10-iBY[iMT[i]],'MeterFloat'..sT[iMT[i]])
		SKIN:Bang(bSO,'MeterFloat'..sT[i],'Text',iHC[i][iX])
		SKIN:Bang(bUMT,'MeterFloat'..sT[i])
	end
	SKIN:Bang(bSM,'MeterL')
	SKIN:Bang(bMM,20+iX,41,'MeterL')
	SKIN:Bang(bRD)
end