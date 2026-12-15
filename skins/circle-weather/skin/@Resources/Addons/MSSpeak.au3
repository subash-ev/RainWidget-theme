#Region ;**** Directives created by AutoIt3Wrapper_GUI ****
#AutoIt3Wrapper_UseUpx=n
#EndRegion ;**** Directives created by AutoIt3Wrapper_GUI ****
#include 'TTS.au3'
#include <SendMessage.au3>
#include <Array.au3>
#NoTrayIcon

If $CmdLine[0] < 4 Then
	SendBang('!Log ' & chr(34) & 'MSSpeak.exe: Improper number of command line parameters used.' & chr(34) & 'Error')
	Exit
EndIf

$CMDText = $CmdLine[1]
$CMDVoice = $CmdLine[2]
$CMDVolume = $CmdLine[3]
$CMDRate = ($CmdLine[4] + 1)

$OutVoice = _StartTTS()
If Not IsObj($OutVoice) Then
    SendBang('!Log ' & chr(34) & 'MSSpeak.exe: Unable to initialize Microsoft Text-to-speech functionality.' & chr(34) & 'Error')
	Exit
EndIf

$VoiceArray = _GetVoices($OutVoice)

If $CMDVoice > UBound($VoiceArray) Then
    SendBang('!Log ' & chr(34) & 'MSSpeak.exe: Invalid voice number parameter (' & $CMDVoice & '). Using default voice.' & chr(34) & 'Warning')
	_SetVoice($OutVoice, $VoiceArray[0])
Else
	_SetVoice($OutVoice, $VoiceArray[($CMDVoice-1)])
EndIf

If $CMDVolume < 0 or $CMDVolume > 100 then
	SendBang('!Log ' & chr(34) & 'MSSpeak.exe: Invalid volume parameter (' & $CMDVolume & '). Using default volume (100).' & chr(34) & 'Warning')
	$CMDVolume = 100
EndIf

_SetVolume($OutVoice, $CMDVolume)
_SetRate($OutVoice, $CMDRate)

If IsObj($OutVoice) Then _Speak($OutVoice, $CMDText)

Exit

Func SendBang($BangString)

Local Const $hWnd = WinGetHandle("[CLASS:RainmeterMeterWindow]")
$iMsg = 0x004A

Local Const $szBang = $BangString
$iSize = StringLen($szBang) + 1

$pMem = DllStructCreate("ushort[" & $iSize & "]")
For $i = 0 To $iSize
	DllStructSetData($pMem, 1, Asc(StringMid($szBang, $i, 1)), $i)
Next
DllStructSetData($pMem, 1, 0, $iSize)

$stCds = DllStructCreate("dword;dword;ptr")
DllStructSetData($stCds, 1, 1)
DllStructSetData($stCds, 2, ($iSize * 2))
DllStructSetData($stCds, 3, DllStructGetPtr($pMem))
_SendMessage($hwnd, $iMsg, 0, DllStructGetPtr($stCds))

EndFunc
