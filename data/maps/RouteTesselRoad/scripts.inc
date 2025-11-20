RouteTesselRoad_MapScripts::
	.byte 0


TesselRoadSign_1::
# 4 "data/maps/RouteTesselRoad/scripts.pory"
	lock
# 5 "data/maps/RouteTesselRoad/scripts.pory"
	msgbox TesselRoadSign_1_Text_0
# 7 "data/maps/RouteTesselRoad/scripts.pory"
	release
	return


TesselRoadSign_2::
# 11 "data/maps/RouteTesselRoad/scripts.pory"
	lock
# 12 "data/maps/RouteTesselRoad/scripts.pory"
	msgbox TesselRoadSign_2_Text_0
# 14 "data/maps/RouteTesselRoad/scripts.pory"
	release
	return


ScaredYoungster::
# 18 "data/maps/RouteTesselRoad/scripts.pory"
	lock
# 19 "data/maps/RouteTesselRoad/scripts.pory"
	faceplayer
# 20 "data/maps/RouteTesselRoad/scripts.pory"
	msgbox ScaredYoungster_Text_0
# 21 "data/maps/RouteTesselRoad/scripts.pory"
	release
	return


Commuter::
# 25 "data/maps/RouteTesselRoad/scripts.pory"
	lock
# 26 "data/maps/RouteTesselRoad/scripts.pory"
	faceplayer
# 27 "data/maps/RouteTesselRoad/scripts.pory"
	msgbox Commuter_Text_0
# 28 "data/maps/RouteTesselRoad/scripts.pory"
	release
	return


TesselRoadSign_1_Text_0:
# 5 "data/maps/RouteTesselRoad/scripts.pory"
	.string "Tessel Road\n"
	.string "{LEFT_ARROW}Teal Woodlands (S) ahead.$"

TesselRoadSign_2_Text_0:
# 12 "data/maps/RouteTesselRoad/scripts.pory"
	.string "{UP_ARROW} Teal Woodlands\n"
	.string "{DOWN_ARROW} Beige Town$"

ScaredYoungster_Text_0:
# 20 "data/maps/RouteTesselRoad/scripts.pory"
	.string "See these ledges?\l"
	.string "You can jump over them as a shortcut\n"
	.string "back to Canvas Cross.\l"
	.string "...\p"
	.string "It's pretty scary, though.$"

Commuter_Text_0:
# 27 "data/maps/RouteTesselRoad/scripts.pory"
	.string "I'm on my way to work in the Marble Mine.\l"
	.string "The country air sets me up for a great\l"
	.string "day's work!$"
