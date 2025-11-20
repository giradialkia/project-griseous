CanvasBarn_MapScripts::
	.byte 0


CanvasBarn_ToggleGate::
# 4 "data/maps/CanvasBarn/scripts.pory"
	lock
# 5 "data/maps/CanvasBarn/scripts.pory"
	msgbox CanvasBarn_ToggleGate_Text_0
# 6 "data/maps/CanvasBarn/scripts.pory"
	release
	end


CanvasBarn_ToggleGate_Text_0:
# 5 "data/maps/CanvasBarn/scripts.pory"
	.string "The gate is stuck...$"
