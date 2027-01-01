SouthCampus_TracieDorm_MapScripts::
# 2 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SouthCampus_TracieDorm_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

SouthCampus_TracieDorm_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 3 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	map_script_2 VAR_PLAYERDORM_STATE, 3, TracieDorm_Enter
	.2byte 0


TracieDorm_Enter::
# 8 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	clearflag FLAG_HIDE_TRACIE
# 9 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	lockall
# 10 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, TracieDorm_Enter_Movement_0
# 11 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	waitmovement 0
# 12 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 13 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	msgbox TracieDorm_Enter_Text_0
# 14 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	closemessage
# 15 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 16 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	msgbox TracieDorm_Enter_Text_1
# 17 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	waitfanfare
# 18 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	closemessage
# 19 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	applymovement LOCALID_TRACIE_TRACIE_DORM, TracieDorm_Enter_Movement_1
# 20 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	waitmovement 0
# 21 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 22 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	msgbox TracieDorm_Enter_Text_2
# 23 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	closemessage
# 24 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 25 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	msgbox TracieDorm_Enter_Text_3
# 26 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	waitfanfare
# 27 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 28 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	msgbox TracieDorm_Enter_Text_4
# 29 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	closemessage
# 30 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	setflag FLAG_SYS_QUEST_MENU_GET
# 31 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	questmenu QUEST_MENU_SET_ACTIVE, QUEST_ORIENTATION
# 32 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	playse SE_DEX_SEARCH
# 33 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	msgbox TracieDorm_Enter_Text_5
# 34 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	waitse
# 35 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	openquestmenu_active
# 36 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 37 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	msgbox TracieDorm_Enter_Text_6
# 38 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	closemessage
# 39 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	setfollowernpc LOCALID_TRACIE_TRACIE_DORM, FNPC_ALL, TracieDorm_TracieFollowDialogue, 0
# 40 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	setflag FLAG_HIDE_TRACIE
# 41 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	setvar VAR_PLAYERDORM_STATE, 4
	end


TracieDorm_TracieFollowDialogue::
# 46 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	faceplayer
# 47 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 48 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	msgbox TracieDorm_TracieFollowDialogue_Text_0
# 49 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	closemessage
	return


TracieDorm_PichuDoll::
# 53 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	msgbox TracieDorm_PichuDoll_Text_0
# 54 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	closemessage
	return


TracieDorm_Laptop::
# 58 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	msgbox TracieDorm_Laptop_Text_0
# 59 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	closemessage
	return


# 10 "data/maps/SouthCampus_TracieDorm/scripts.pory"
TracieDorm_Enter_Movement_0:
# 10 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	walk_up
# 10 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	walk_up
# 10 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	walk_up
	step_end

# 19 "data/maps/SouthCampus_TracieDorm/scripts.pory"
TracieDorm_Enter_Movement_1:
# 19 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	walk_left
# 19 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	walk_down
	step_end

TracieDorm_Enter_Text_0:
# 13 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	.string "Hmm… Where did I put it…?\n"
	.string "Let's see…\p"
	.string "Oh! Found it!\n"
	.string "My {COLOR BLUE}Quest Log{COLOR DARK_GRAY}!$"

TracieDorm_Enter_Text_1:
# 16 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	.string "Tracie found her {COLOR BLUE}Quest Log{COLOR DARK_GRAY}!$"

TracieDorm_Enter_Text_2:
# 22 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	.string "Here {PLAYER}, I have an extra one.\p"
	.string "It's all yours!$"

TracieDorm_Enter_Text_3:
# 25 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	.string "{PLAYER} obtained a {COLOR BLUE}Quest Log{COLOR DARK_GRAY}\n"
	.string "from Tracie!$"

TracieDorm_Enter_Text_4:
# 28 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	.string "You know how I forget things\n"
	.string "all the time?\n"
	.string "This helps me keep track of everything!\p"
	.string "Just press {START_BUTTON} and select {COLOR BLUE}Quest Log {COLOR DARK_GRAY}\n"
	.string "to view your requests!\p"
	.string "Press {A_BUTTON} on a quest to view its\n"
	.string "objectives.\p"
	.string "You can even press {R_BUTTON} to filter\n"
	.string "them too.\p"
	.string "Let's add the {COLOR GREEN}orientation{COLOR DARK_GRAY} as\n"
	.string "our first entry!$"

TracieDorm_Enter_Text_5:
# 33 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	.string "{COLOR BLUE}Orientation{COLOR DARK_GRAY} has been added to your\n"
	.string "{COLOR BLUE}Quest Log{COLOR DARK_GRAY}.$"

TracieDorm_Enter_Text_6:
# 37 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	.string "Easy! Right?\p"
	.string "Anyway, knowing Rotcart, he's probably\n"
	.string "halfway to {COLOR GREEN}North Campus{COLOR DARK_GRAY} by now.\p"
	.string "We'd better get going before\n"
	.string "{COLOR GREEN}orientation{COLOR DARK_GRAY} starts!\p"
	.string "Lead the way!\n"
	.string "I'm right behind you!$"

TracieDorm_TracieFollowDialogue_Text_0:
# 48 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	.string "Hehehe… Senior year!\n"
	.string "Let's go! Let's go!$"

TracieDorm_PichuDoll_Text_0:
# 53 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	.string "It's a life sized Pichu doll.$"

TracieDorm_Laptop_Text_0:
# 58 "data/maps/SouthCampus_TracieDorm/scripts.pory"
	.string "It's Tracie's laptop.\pHer wallpaper is a picture of her\nBuneary as a baby!$"
