[mEtiqueta_1]
Measure=FreeDiskSpace
Drive=C:
Label=1
UpdateDivider=10
IgnoreRemovable=0
Substitute="":"---"

[mEtiqueta_2]
Measure=FreeDiskSpace
Drive=#Disco2#
Label=1
UpdateDivider=10
IgnoreRemovable=0
Substitute="":"---"

[mEtiqueta_3]
Measure=FreeDiskSpace
Drive=#Disco3#
Label=1
UpdateDivider=10
IgnoreRemovable=0
Substitute="":"---"

[mEtiqueta_4]
Measure=FreeDiskSpace
Drive=#Disco4#
Label=1
UpdateDivider=10
IgnoreRemovable=0
Substitute="":"---"

[mUso_1]
Measure=FreeDiskSpace
Drive=C:
InvertMeasure=1
UpdateDivider=5

[mUso_2]
Measure=FreeDiskSpace
Drive=#Disco2#
InvertMeasure=1
UpdateDivider=5
IgnoreRemovable=0
IfCondition=mUso_2 > 0
IfTrueAction=!ShowMeterGroup Info2
IfFalseAction=!HideMeterGroup Info2

[mUso_3]
Measure=FreeDiskSpace
Drive=#Disco3#
InvertMeasure=1
UpdateDivider=5
IgnoreRemovable=0
IfCondition=mUso_3 > 0
IfTrueAction=!ShowMeterGroup Info3
IfFalseAction=!HideMeterGroup Info3

[mUso_4]
Measure=FreeDiskSpace
Drive=#Disco4#
InvertMeasure=1
UpdateDivider=5
IgnoreRemovable=0
IfCondition=mUso_4 > 0
IfTrueAction=!ShowMeterGroup Info4
IfFalseAction=!HideMeterGroup Info4

[mLibre_1]
Measure=FreeDiskSpace
Drive=C:
Total=0
UpdateDivider=5
IgnoreRemovable=0

[mLibre_2]
Measure=FreeDiskSpace
Drive=#Disco2#
Total=0
UpdateDivider=5
IgnoreRemovable=0

[mLibre_3]
Measure=FreeDiskSpace
Drive=#Disco3#
Total=0
UpdateDivider=5
IgnoreRemovable=0

[mLibre_4]
Measure=FreeDiskSpace
Drive=#Disco4#
Total=0
UpdateDivider=5
IgnoreRemovable=0

[mEstado_2]
Measure=FreeDiskSpace
Drive=#Disco2#
Type=1
UpdateDivider=5
IgnoreRemovable=0

[mEstado_3]
Measure=FreeDiskSpace
Drive=#Disco3#
Type=1
UpdateDivider=5
IgnoreRemovable=0

[mEstado_4]
Measure=FreeDiskSpace
Drive=#Disco4#
Type=1
UpdateDivider=5
IgnoreRemovable=0

[mLectura_1]
Measure=Plugin
Plugin=UsageMonitor
Category=LogicalDisk
Counter=Disk Reads/sec
Name=C:
IfCondition=mLectura_1 > 0
IfTrueAction=!ShowMeter LedLectura_1
IfFalseAction=!HideMeter LedLectura_1

[mLectura_2]
Measure=Plugin
Plugin=UsageMonitor
Category=LogicalDisk
Counter=Disk Reads/sec
Name=#Disco2#
IfCondition=mLectura_2 > 0
IfTrueAction=!ShowMeter LedLectura_2
IfFalseAction=!HideMeter LedLectura_2

[mLectura_3]
Measure=Plugin
Plugin=UsageMonitor
Category=LogicalDisk
Counter=Disk Reads/sec
Name=#Disco3#
IfCondition=mLectura_3 > 0
IfTrueAction=!ShowMeter LedLectura_3
IfFalseAction=!HideMeter LedLectura_3

[mLectura_4]
Measure=Plugin
Plugin=UsageMonitor
Category=LogicalDisk
Counter=Disk Reads/sec
Name=#Disco4#
IfCondition=mLectura_4 > 0
IfTrueAction=!ShowMeter LedLectura_4
IfFalseAction=!HideMeter LedLectura_4

[mEscritura_1]
Measure=Plugin
Plugin=UsageMonitor
Category=LogicalDisk
Counter=Disk Writes/sec
Name=C:
IfCondition=mEscritura_1 > 0
IfTrueAction=!ShowMeter LedEscritura_1
IfFalseAction=!HideMeter LedEscritura_1

[mEscritura_2]
Measure=Plugin
Plugin=UsageMonitor
Category=LogicalDisk
Counter=Disk Writes/sec
Name=#Disco2#
IfCondition=mEscritura_2 > 0
IfTrueAction=!ShowMeter LedEscritura_2
IfFalseAction=!HideMeter LedEscritura_2

[mEscritura_3]
Measure=Plugin
Plugin=UsageMonitor
Category=LogicalDisk
Counter=Disk Writes/sec
Name=#Disco3#
IfCondition=mEscritura_3 > 0
IfTrueAction=!ShowMeter LedEscritura_3
IfFalseAction=!HideMeter LedEscritura_3

[mEscritura_4]
Measure=Plugin
Plugin=UsageMonitor
Category=LogicalDisk
Counter=Disk Writes/sec
Name=#Disco4#
IfCondition=mEscritura_4 > 0
IfTrueAction=!ShowMeter LedEscritura_4
IfFalseAction=!HideMeter LedEscritura_4

[mTopLectura]
Measure=Plugin
Plugin=UsageMonitor
Alias=IO
Index=1
Blacklist=_Total|dwm|wmpnetwk|csrss|svchost|lsass|System|system

[mTopEscritura]
Measure=Plugin
Plugin=UsageMonitor
Alias=IOWRITE
Index=1
Blacklist=_Total|dwm|wmpnetwk|csrss|svchost|lsass|System|system

[mPapeleraArc]
Measure=RecycleManager
RecycleType=Count
UpdateDivider=30

[mPapeleraTam]
Measure=RecycleManager
RecycleType=Size
UpdateDivider=30
