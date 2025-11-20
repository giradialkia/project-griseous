# 1 "data/maps/Treehouse/scripts.pory"

# 2 "data/maps/Treehouse/scripts.pory"
Treehouse_MapScripts::
# 3 "data/maps/Treehouse/scripts.pory"
	.byte 0
# 4 "data/maps/Treehouse/scripts.pory"

# 5 "data/maps/Treehouse/scripts.pory"
Treehouse_TCG::
# 6 "data/maps/Treehouse/scripts.pory"
	lockall
# 7 "data/maps/Treehouse/scripts.pory"
	msgbox Treehouse_TCG_Text
# 8 "data/maps/Treehouse/scripts.pory"
	releaseall
# 9 "data/maps/Treehouse/scripts.pory"
	return
# 10 "data/maps/Treehouse/scripts.pory"

# 11 "data/maps/Treehouse/scripts.pory"
Treehouse_Generator::
# 12 "data/maps/Treehouse/scripts.pory"
	lockall
# 13 "data/maps/Treehouse/scripts.pory"
	msgbox Treehouse_Generator_Text
# 14 "data/maps/Treehouse/scripts.pory"
	releaseall
# 15 "data/maps/Treehouse/scripts.pory"
	return
# 16 "data/maps/Treehouse/scripts.pory"

# 17 "data/maps/Treehouse/scripts.pory"
Treehouse_FoongusLamp::
# 18 "data/maps/Treehouse/scripts.pory"
	lockall
# 19 "data/maps/Treehouse/scripts.pory"
	msgbox Treehouse_FoongusLamp_Text
# 20 "data/maps/Treehouse/scripts.pory"
	releaseall
# 21 "data/maps/Treehouse/scripts.pory"
	return
# 22 "data/maps/Treehouse/scripts.pory"

# 23 "data/maps/Treehouse/scripts.pory"
Treehouse_Gamecube::
# 24 "data/maps/Treehouse/scripts.pory"
	lockall
# 25 "data/maps/Treehouse/scripts.pory"
	msgbox Treehouse_Gamecube_Text
# 26 "data/maps/Treehouse/scripts.pory"
	releaseall
# 27 "data/maps/Treehouse/scripts.pory"
	return
# 28 "data/maps/Treehouse/scripts.pory"

# 29 "data/maps/Treehouse/scripts.pory"
Treehouse_Gamecube_Text:
# 30 "data/maps/Treehouse/scripts.pory"
	.string "It's your old Nintendo GameCube.\pIs there time for a quick game \nof Smash Bros.?$"
# 31 "data/maps/Treehouse/scripts.pory"

# 32 "data/maps/Treehouse/scripts.pory"
Treehouse_TCG_Text:
# 33 "data/maps/Treehouse/scripts.pory"
	.string "It's your Pokémon Trading Cards.\p"
# 34 "data/maps/Treehouse/scripts.pory"
	.string "They should be safe here -\n"
# 35 "data/maps/Treehouse/scripts.pory"
	.string "only you and Navy visit the treehouse.$"
# 36 "data/maps/Treehouse/scripts.pory"

# 37 "data/maps/Treehouse/scripts.pory"
Treehouse_Generator_Text:
# 38 "data/maps/Treehouse/scripts.pory"
	.string "You snuck this generator from\n"
# 39 "data/maps/Treehouse/scripts.pory"
	.string "the farm.\l" 
# 40 "data/maps/Treehouse/scripts.pory"
	.string "It was broken.\p"
# 41 "data/maps/Treehouse/scripts.pory"
	.string "But you and Navy fixed it, and\n"
# 42 "data/maps/Treehouse/scripts.pory"
	.string "now it runs on pieces of Mareep wool!$"
# 43 "data/maps/Treehouse/scripts.pory"

# 44 "data/maps/Treehouse/scripts.pory"
Treehouse_FoongusLamp_Text:
# 45 "data/maps/Treehouse/scripts.pory"
	.string "Its Navy's old Foongus night-light.\p"
# 46 "data/maps/Treehouse/scripts.pory"
	.string "Not sure how it still has any battery..!$"
