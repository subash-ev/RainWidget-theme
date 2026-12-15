
[BGMORE]
Meter=Image
SolidColor=225,225,225,0
W=#w#
H=#H#
X=0
Y=(#H#-3)
Hidden=1
Group=MORE
[SearchEngine1]
Meter=Image
ImageName=#@#drawable/SearchEngine/ic-#SearchEngine1#.png
X=(#iconsize#/2)
Y=(#H#+((#H#-#iconsize#)/3))
H=#iconsize#
LeftMouseUpAction=[!ShowMeterGroup "SearchEngine1"][!HideMeterGroup "SearchEngine2"][!HideMeterGroup "SearchEngine3"][!HideMeterGroup "SearchEngine4"][!HideMeterGroup "SearchEngine5"]
ImageTint=#TintColor#
Hidden=1
Group=MORE
[SearchEngine2]
Meter=Image
ImageName=#@#drawable/SearchEngine/ic-#SearchEngine2#.png
X=(2*#iconsize#)r
Y=(#H#+((#H#-#iconsize#)/3))
H=#iconsize#
LeftMouseUpAction=[!ShowMeterGroup "SearchEngine2"][!HideMeterGroup "SearchEngine1"][!HideMeterGroup "SearchEngine3"][!HideMeterGroup "SearchEngine4"][!HideMeterGroup "SearchEngine5"]
ImageTint=#TintColor#
Hidden=1
Group=MORE
[SearchEngine3]
Meter=Image
ImageName=#@#drawable/SearchEngine/ic-#SearchEngine3#.png
X=(2*#iconsize#)r
Y=(#H#+((#H#-#iconsize#)/3))
H=#iconsize#
LeftMouseUpAction=[!ShowMeterGroup "SearchEngine3"][!HideMeterGroup "SearchEngine1"][!HideMeterGroup "SearchEngine2"][!HideMeterGroup "SearchEngine4"][!HideMeterGroup "SearchEngine5"]
ImageTint=#TintColor#
Hidden=1
Group=MORE
[SearchEngine4]
Meter=Image
ImageName=#@#drawable/SearchEngine/ic-#SearchEngine4#.png
X=(2*#iconsize#)r
Y=(#H#+((#H#-#iconsize#)/3))
H=#iconsize#
LeftMouseUpAction=[!ShowMeterGroup "SearchEngine4"][!HideMeterGroup "SearchEngine1"][!HideMeterGroup "SearchEngine2"][!HideMeterGroup "SearchEngine3"][!HideMeterGroup "SearchEngine5"]
ImageTint=#TintColor#
Hidden=1
Group=MORE
[SearchEngine5]
Meter=Image
ImageName=#@#drawable/SearchEngine/ic-#SearchEngine5#.png
X=(2*#iconsize#)r
Y=(#H#+((#H#-#iconsize#)/3))
H=#iconsize#
LeftMouseUpAction=[!ShowMeterGroup "SearchEngine5"][!HideMeterGroup "SearchEngine1"][!HideMeterGroup "SearchEngine2"][!HideMeterGroup "SearchEngine3"][!HideMeterGroup "SearchEngine4"]
ImageTint=#TintColor#
Hidden=1
Group=MORE