SouthCampus_DormReception_MapScripts::
	.byte 0


SouthCampus_DormReception_Trash::
# 4 "data/maps/SouthCampus_DormReception/scripts.pory"
	goto University_Trash
	return


University_Trash::
# 8 "data/maps/SouthCampus_DormReception/scripts.pory"
	lock
# 9 "data/maps/SouthCampus_DormReception/scripts.pory"
	msgbox University_Trash_Text_0
# 10 "data/maps/SouthCampus_DormReception/scripts.pory"
	release
	end


SouthCampus_DormReception_Trash_Found::
# 15 "data/maps/SouthCampus_DormReception/scripts.pory"
	lock
# 16 "data/maps/SouthCampus_DormReception/scripts.pory"
	goto_if_unset FLAG_DORM_TRASH, SouthCampus_DormReception_Trash_Found_2
# 26 "data/maps/SouthCampus_DormReception/scripts.pory"
	msgbox University_Trash_Text_0
SouthCampus_DormReception_Trash_Found_1:
# 28 "data/maps/SouthCampus_DormReception/scripts.pory"
	release
	end

SouthCampus_DormReception_Trash_Found_2:
# 18 "data/maps/SouthCampus_DormReception/scripts.pory"
	msgbox SouthCampus_DormReception_Trash_Found_Text_0
# 19 "data/maps/SouthCampus_DormReception/scripts.pory"
	closemessage
# 20 "data/maps/SouthCampus_DormReception/scripts.pory"
	giveitem ITEM_ORAN_BERRY
# 21 "data/maps/SouthCampus_DormReception/scripts.pory"
	waitfanfare
# 22 "data/maps/SouthCampus_DormReception/scripts.pory"
	setflag FLAG_DORM_TRASH
	goto SouthCampus_DormReception_Trash_Found_1


SouthCampus_DormReception_TelevisionShow::
# 33 "data/maps/SouthCampus_DormReception/scripts.pory"
	lock
# 34 "data/maps/SouthCampus_DormReception/scripts.pory"
	msgbox SouthCampus_DormReception_TelevisionShow_Text_0
# 35 "data/maps/SouthCampus_DormReception/scripts.pory"
	release
	end


SouthCampus_DormReception_Fridge::
# 40 "data/maps/SouthCampus_DormReception/scripts.pory"
	lock
# 41 "data/maps/SouthCampus_DormReception/scripts.pory"
	msgbox SouthCampus_DormReception_Fridge_Text_0
# 42 "data/maps/SouthCampus_DormReception/scripts.pory"
	release
	end


SouthCampus_DormReception_Stove::
# 47 "data/maps/SouthCampus_DormReception/scripts.pory"
	lock
# 48 "data/maps/SouthCampus_DormReception/scripts.pory"
	msgbox SouthCampus_DormReception_Stove_Text_0
# 49 "data/maps/SouthCampus_DormReception/scripts.pory"
	release
	end


SouthCampus_DormReception_Sink::
# 54 "data/maps/SouthCampus_DormReception/scripts.pory"
	lock
# 55 "data/maps/SouthCampus_DormReception/scripts.pory"
	msgbox SouthCampus_DormReception_Sink_Text_0
# 56 "data/maps/SouthCampus_DormReception/scripts.pory"
	release
	end


SouthCampus_DormReception_Bookcase::
# 61 "data/maps/SouthCampus_DormReception/scripts.pory"
	lock
# 62 "data/maps/SouthCampus_DormReception/scripts.pory"
	msgbox SouthCampus_DormReception_Bookcase_Text_0
# 63 "data/maps/SouthCampus_DormReception/scripts.pory"
	release
	end


SouthCampus_DormReception_Camper::
# 68 "data/maps/SouthCampus_DormReception/scripts.pory"
	lock
# 69 "data/maps/SouthCampus_DormReception/scripts.pory"
	faceplayer
# 70 "data/maps/SouthCampus_DormReception/scripts.pory"
	msgbox SouthCampus_DormReception_Camper_Text_0
# 71 "data/maps/SouthCampus_DormReception/scripts.pory"
	closemessage
# 72 "data/maps/SouthCampus_DormReception/scripts.pory"
	release
	end


SouthCampus_DormReception_Lady::
# 77 "data/maps/SouthCampus_DormReception/scripts.pory"
	lock
# 78 "data/maps/SouthCampus_DormReception/scripts.pory"
	faceplayer
# 79 "data/maps/SouthCampus_DormReception/scripts.pory"
	msgbox SouthCampus_DormReception_Lady_Text_0
# 80 "data/maps/SouthCampus_DormReception/scripts.pory"
	closemessage
# 81 "data/maps/SouthCampus_DormReception/scripts.pory"
	release
	end


SouthCampus_DormReception_Picnicker::
# 86 "data/maps/SouthCampus_DormReception/scripts.pory"
	lock
# 87 "data/maps/SouthCampus_DormReception/scripts.pory"
	faceplayer
# 88 "data/maps/SouthCampus_DormReception/scripts.pory"
	msgbox SouthCampus_DormReception_Picnicker_Text_0
# 89 "data/maps/SouthCampus_DormReception/scripts.pory"
	closemessage
# 90 "data/maps/SouthCampus_DormReception/scripts.pory"
	release
	end


SouthCampus_DormReception_Lass::
# 95 "data/maps/SouthCampus_DormReception/scripts.pory"
	lock
# 96 "data/maps/SouthCampus_DormReception/scripts.pory"
	faceplayer
# 97 "data/maps/SouthCampus_DormReception/scripts.pory"
	msgbox SouthCampus_DormReception_Lass_Text_0
# 98 "data/maps/SouthCampus_DormReception/scripts.pory"
	closemessage
# 99 "data/maps/SouthCampus_DormReception/scripts.pory"
	release
	end


University_Trash_Text_0:
# 9 "data/maps/SouthCampus_DormReception/scripts.pory"
	.string "Nothing but trash inside…$"

SouthCampus_DormReception_Trash_Found_Text_0:
# 18 "data/maps/SouthCampus_DormReception/scripts.pory"
	.string "Nothing but trash inside…\p…\pOh wait! There's something here!$"

SouthCampus_DormReception_TelevisionShow_Text_0:
# 34 "data/maps/SouthCampus_DormReception/scripts.pory"
	.string "There are people dancing like chickens\n"
	.string "on this TV show.\p"
	.string "Have they ever even seen a chicken…?$"

SouthCampus_DormReception_Fridge_Text_0:
# 41 "data/maps/SouthCampus_DormReception/scripts.pory"
	.string "It's filled with lots of beer\n"
	.string "and frozen meals.$"

SouthCampus_DormReception_Stove_Text_0:
# 48 "data/maps/SouthCampus_DormReception/scripts.pory"
	.string "There's half eaten ramen still\n"
	.string "sitting in the pot.$"

SouthCampus_DormReception_Sink_Text_0:
# 55 "data/maps/SouthCampus_DormReception/scripts.pory"
	.string "Piled up high with used dishes.$"

SouthCampus_DormReception_Bookcase_Text_0:
# 62 "data/maps/SouthCampus_DormReception/scripts.pory"
	.string "Very dusty, clearly not used.$"

SouthCampus_DormReception_Camper_Text_0:
# 70 "data/maps/SouthCampus_DormReception/scripts.pory"
	.string "Oh!\n"
	.string "You have a {COLOR BLUE}Quest Log{COLOR DARK_GRAY} too?\p"
	.string "It's a good thing to have if you ever\n"
	.string "forget what you were doing.\p"
	.string "Happens to me all the time!$"

SouthCampus_DormReception_Lady_Text_0:
# 79 "data/maps/SouthCampus_DormReception/scripts.pory"
	.string "You can store {COLOR GREEN}Pokémon {COLOR DARK_GRAY}and {COLOR GREEN}Items{COLOR DARK_GRAY} in\n"
	.string "your PC.\p"
	.string "I'm sure you have one in your dorm room,\n"
	.string "but that one only holds {COLOR GREEN}Items{COLOR DARK_GRAY}.\p"
	.string "The {COLOR GREEN}Pokémon Centers{COLOR DARK_GRAY} have PCs that can\n"
	.string "store both {COLOR GREEN}Pokémon {COLOR DARK_GRAY}and {COLOR GREEN}Items{COLOR DARK_GRAY}.\p"
	.string "They're very useful!$"

SouthCampus_DormReception_Picnicker_Text_0:
# 88 "data/maps/SouthCampus_DormReception/scripts.pory"
	.string "You should check out the {COLOR GREEN}South Campus\n"
	.string "{COLOR DARK_GRAY}Poké Mart sometime!\p"
	.string "They have some useful medicine for\n"
	.string "sale.$"

SouthCampus_DormReception_Lass_Text_0:
# 97 "data/maps/SouthCampus_DormReception/scripts.pory"
	.string "Hi, {PLAYER}!\n"
	.string "I saw Rotcart leave just a minute ago.\p"
	.string "He flipped me off as he went by!$"
