# 1 "data/maps/CanvasCross/scripts.pory"

# 2 "data/maps/CanvasCross/scripts.pory"
CanvasCross_MapScripts::
# 3 "data/maps/CanvasCross/scripts.pory"
	.byte 0
# 4 "data/maps/CanvasCross/scripts.pory"

# 5 "data/maps/CanvasCross/scripts.pory"
CanvasCross_RivalHouseSign::
# 6 "data/maps/CanvasCross/scripts.pory"
	lockall
# 7 "data/maps/CanvasCross/scripts.pory"
	msgbox CanvasCross_RivalHouseSign_Text_0
# 8 "data/maps/CanvasCross/scripts.pory"
	releaseall
# 9 "data/maps/CanvasCross/scripts.pory"
	return
# 10 "data/maps/CanvasCross/scripts.pory"

# 11 "data/maps/CanvasCross/scripts.pory"

# 12 "data/maps/CanvasCross/scripts.pory"
CanvasCross_RivalHouseSign_Text_0:
# 13 "data/maps/CanvasCross/scripts.pory"
	.string "Navy's House$"
# 14 "data/maps/CanvasCross/scripts.pory"

# 15 "data/maps/CanvasCross/scripts.pory"
CanvasCross_EventScript_LocationSign::
# 16 "data/maps/CanvasCross/scripts.pory"
	msgbox CanvasCross_Text_LocationSign, MSGBOX_SIGN
# 17 "data/maps/CanvasCross/scripts.pory"
	end
# 18 "data/maps/CanvasCross/scripts.pory"

# 19 "data/maps/CanvasCross/scripts.pory"
CanvasCross_EventScript_LocationSign2::
# 20 "data/maps/CanvasCross/scripts.pory"
	msgbox CanvasCross_Text_LocationSign2, MSGBOX_SIGN
# 21 "data/maps/CanvasCross/scripts.pory"
	end
# 22 "data/maps/CanvasCross/scripts.pory"

# 23 "data/maps/CanvasCross/scripts.pory"
CanvasCross_Text_LocationSign:
# 24 "data/maps/CanvasCross/scripts.pory"
	.string "… … …\p"
# 25 "data/maps/CanvasCross/scripts.pory"
	.string "The sign is old and faded…\n"
# 26 "data/maps/CanvasCross/scripts.pory"
	.string "It's difficult to read…\p"
# 27 "data/maps/CanvasCross/scripts.pory"
	.string "Canvas Cross\p"
# 28 "data/maps/CanvasCross/scripts.pory"
	.string "“Make your mark,\n"
# 29 "data/maps/CanvasCross/scripts.pory"
	.string "no matter your path!”$"
# 30 "data/maps/CanvasCross/scripts.pory"

# 31 "data/maps/CanvasCross/scripts.pory"
CanvasCross_Text_LocationSign2:
# 32 "data/maps/CanvasCross/scripts.pory"
	.string "Canvas Cross\p"
# 33 "data/maps/CanvasCross/scripts.pory"
	.string "{RIGHT_ARROW} Marble Road\n"
# 34 "data/maps/CanvasCross/scripts.pory"
	.string "{LEFT_ARROW} Teal Path\p"
# 35 "data/maps/CanvasCross/scripts.pory"
	.string "{UP_ARROW} Brush Valley\n"
# 36 "data/maps/CanvasCross/scripts.pory"
	.string "{DOWN_ARROW} Tessel Road$"
