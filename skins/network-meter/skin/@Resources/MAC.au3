#NoTrayIcon
#Region ;**** Directives created by AutoIt3Wrapper_GUI ****
#AutoIt3Wrapper_UseUpx=n
#EndRegion ;**** Directives created by AutoIt3Wrapper_GUI ****
#include-once
#include <Constants.au3>
#include <Array.au3>
#include <MsgBoxConstants.au3>
#include "CompInfo.au3"

Local $Out
Local $MACAddress
Local $CardSpeed

if $CmdLine[0] = 5 Then
   $ConfigPath = $CmdLine[1]
   $ProgramPath = $CmdLine[2] & "Rainmeter.exe"
   $ipvalue = $CmdLine[3]
   $RainVar = $CmdLine[4]
   $Measure = $CmdLine[5]

	;$MACAddress = _GetMACFromIP($ipvalue)
   Select
	  Case $Measure = "mac"
		 ShellExecute($ProgramPath, "!RainmeterSetVariable " & $RainVar & " " & _GetMACFromIP($ipvalue) & " " & $ConfigPath)
	  Case $Measure = "speed"
		 ShellExecute($ProgramPath, "!RainmeterSetVariable " & $RainVar & " " & _GetSpeedFromMac(_GetMACFromIP($ipvalue)) & " " & $ConfigPath)
   EndSelect

EndIf

Func _GetMACFromIP($sIP)
    Local $MAC,$MACSize
    Local $i,$s,$r,$iIP

;Create the struct
$MAC        = DllStructCreate("byte[6]")

;Create a pointer to an int
$MACSize    = DllStructCreate("int")

;*MACSize = 6;
DllStructSetData($MACSize,1,6)

;call inet_addr($sIP)
$r = DllCall ("Ws2_32.dll", "int", "inet_addr", _
                "str", $sIP)
$iIP = $r[0]

;Make the DllCall
$r = DllCall ("iphlpapi.dll", "int", "SendARP", _
                "int", $iIP, _
                "int", 0, _
                "ptr", DllStructGetPtr($MAC), _
                "ptr", DllStructGetPtr($MACSize))

;Format the MAC address into user readble format: 00:00:00:00:00:00
$s    = ""
For $i = 0 To 5
    If $i Then $s = $s & "-"
        $s = $s & Hex(DllStructGetData($MAC,1,$i+1),2)
Next

;Return the user readble MAC address
    Return $s
 EndFunc


Func _GetSpeedFromMac($sMac)
	Dim $NetworkCards
	Local $s,$i,$st
   Local $sOutput = StringRegExpReplace($sMac, "-", ':')
   _ComputerGetNetworkCards($NetworkCards)
   $s = ""
   For $i = 1 To $NetworkCards[0][0] Step 1
	  if $NetworkCards[$i][15] = $sOutput then
		 $s = $NetworkCards[$i][28]
		 $s = $s / 1000000
		 Select
		 Case $s >= 1000
			$st = ($s / 1000) & "Gbs"
		 Case $s < 1000
			$st = $s & "Mbs"
		 EndSelect

	  EndIf
   next

   Return $st

EndFunc

Exit




