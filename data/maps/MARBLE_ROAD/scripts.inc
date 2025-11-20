MARBLE_ROAD_MapScripts::
	.byte 0


EagerMarbleCamper3::
# 4 "data/maps/MARBLE_ROAD/scripts.pory"
	lock
# 5 "data/maps/MARBLE_ROAD/scripts.pory"
	applymovement LOCALID_EAGER_SCOUT, EagerScoutApproach3
# 6 "data/maps/MARBLE_ROAD/scripts.pory"
	waitmovement 0
# 7 "data/maps/MARBLE_ROAD/scripts.pory"
	msgbox EagerMarbleCamper3_Text_0
# 8 "data/maps/MARBLE_ROAD/scripts.pory"
	releaseall
	return


# 11 "data/maps/MARBLE_ROAD/scripts.pory"
EagerScoutApproach3:
# 12 "data/maps/MARBLE_ROAD/scripts.pory"
	walk_up
# 12 "data/maps/MARBLE_ROAD/scripts.pory"
	walk_up
# 12 "data/maps/MARBLE_ROAD/scripts.pory"
	walk_up
	step_end

EagerMarbleCamper2::
# 16 "data/maps/MARBLE_ROAD/scripts.pory"
	lock
# 17 "data/maps/MARBLE_ROAD/scripts.pory"
	applymovement LOCALID_EAGER_SCOUT, EagerScoutApproach2
# 18 "data/maps/MARBLE_ROAD/scripts.pory"
	waitmovement 0
# 19 "data/maps/MARBLE_ROAD/scripts.pory"
	msgbox EagerMarbleCamper3_Text_0
# 20 "data/maps/MARBLE_ROAD/scripts.pory"
	releaseall
	return


# 23 "data/maps/MARBLE_ROAD/scripts.pory"
EagerScoutApproach2:
# 24 "data/maps/MARBLE_ROAD/scripts.pory"
	walk_up
# 24 "data/maps/MARBLE_ROAD/scripts.pory"
	walk_up
	step_end

EagerMarbleCamper1::
# 28 "data/maps/MARBLE_ROAD/scripts.pory"
	lock
# 29 "data/maps/MARBLE_ROAD/scripts.pory"
	applymovement LOCALID_EAGER_SCOUT, EagerScoutApproach1
# 30 "data/maps/MARBLE_ROAD/scripts.pory"
	waitmovement 0
# 31 "data/maps/MARBLE_ROAD/scripts.pory"
	msgbox EagerMarbleCamper3_Text_0
# 32 "data/maps/MARBLE_ROAD/scripts.pory"
	releaseall
	return


# 35 "data/maps/MARBLE_ROAD/scripts.pory"
EagerScoutApproach1:
# 36 "data/maps/MARBLE_ROAD/scripts.pory"
	walk_up
	step_end

EagerMarbleCamper::
# 40 "data/maps/MARBLE_ROAD/scripts.pory"
	lock
# 41 "data/maps/MARBLE_ROAD/scripts.pory"
	applymovement LOCALID_EAGER_SCOUT, EagerScoutApproach
# 42 "data/maps/MARBLE_ROAD/scripts.pory"
	waitmovement 0
# 43 "data/maps/MARBLE_ROAD/scripts.pory"
	msgbox EagerMarbleCamper3_Text_0
# 44 "data/maps/MARBLE_ROAD/scripts.pory"
	releaseall
	return


# 47 "data/maps/MARBLE_ROAD/scripts.pory"
EagerScoutApproach:
# 48 "data/maps/MARBLE_ROAD/scripts.pory"
	face_up
	step_end

EagerMarbleCamper3_Text_0:
# 7 "data/maps/MARBLE_ROAD/scripts.pory"
	.string "Whoa, whoa! What's the hurry?$"
