NorthCampus_MainHall_MapScripts::
# 5 "data/maps/NorthCampus_MainHall/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, NorthCampus_MainHall_MapScripts_MAP_SCRIPT_ON_TRANSITION
# 2 "data/maps/NorthCampus_MainHall/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, NorthCampus_MainHall_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

NorthCampus_MainHall_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 6 "data/maps/NorthCampus_MainHall/scripts.pory"
	setflag FLAG_HIDE_NORTH_CAMPUS_MAIN_HALL_ROTCART
# 7 "data/maps/NorthCampus_MainHall/scripts.pory"
	setflag FLAG_HIDE_NORTH_CAMPUS_MAIN_HALL_TRACIE
	return

NorthCampus_MainHall_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 3 "data/maps/NorthCampus_MainHall/scripts.pory"
	map_script_2 VAR_NORTH_CAMPUS_STATE, NORTH_CAMPUS_STATE_REGISTRATION, NorthCampus_MainHall_Registration
	.2byte 0


NorthCampus_MainHall_Registration::
# 12 "data/maps/NorthCampus_MainHall/scripts.pory"
	lockall
# 13 "data/maps/NorthCampus_MainHall/scripts.pory"
	keepobjectloaded LOCALID_RECEPTIONIST
# 14 "data/maps/NorthCampus_MainHall/scripts.pory"
	keepobjectloaded LOCALID_ROTCART
# 15 "data/maps/NorthCampus_MainHall/scripts.pory"
	keepobjectloaded LOCALID_TRACIE_MAINHALL
# 16 "data/maps/NorthCampus_MainHall/scripts.pory"
	clearflag FLAG_HIDE_NORTH_CAMPUS_MAIN_HALL_ROTCART
# 17 "data/maps/NorthCampus_MainHall/scripts.pory"
	addobject LOCALID_ROTCART
# 18 "data/maps/NorthCampus_MainHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_MainHall_Registration_Movement_0
# 19 "data/maps/NorthCampus_MainHall/scripts.pory"
	waitmovementall
# 20 "data/maps/NorthCampus_MainHall/scripts.pory"
	clearflag FLAG_HIDE_NORTH_CAMPUS_MAIN_HALL_TRACIE
# 21 "data/maps/NorthCampus_MainHall/scripts.pory"
	addobject LOCALID_TRACIE_MAINHALL
# 22 "data/maps/NorthCampus_MainHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_MainHall_Registration_Movement_0
# 23 "data/maps/NorthCampus_MainHall/scripts.pory"
	applymovement LOCALID_TRACIE_MAINHALL, NorthCampus_MainHall_Registration_Movement_1
# 24 "data/maps/NorthCampus_MainHall/scripts.pory"
	waitmovementall
# 25 "data/maps/NorthCampus_MainHall/scripts.pory"
	delay 20
# 26 "data/maps/NorthCampus_MainHall/scripts.pory"
	applymovement LOCALID_TRACIE_MAINHALL, NorthCampus_MainHall_Registration_Movement_2
# 27 "data/maps/NorthCampus_MainHall/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 28 "data/maps/NorthCampus_MainHall/scripts.pory"
	playse SE_PIN
# 29 "data/maps/NorthCampus_MainHall/scripts.pory"
	waitse
# 30 "data/maps/NorthCampus_MainHall/scripts.pory"
	delay 60
# 31 "data/maps/NorthCampus_MainHall/scripts.pory"
	msgbox NorthCampus_MainHall_Registration_Text_0
# 32 "data/maps/NorthCampus_MainHall/scripts.pory"
	closemessage
# 33 "data/maps/NorthCampus_MainHall/scripts.pory"
	specialvar VAR_RESULT, SpawnCameraObject
# 34 "data/maps/NorthCampus_MainHall/scripts.pory"
	setobjectxy LOCALID_CAMERA, 37, 32
# 35 "data/maps/NorthCampus_MainHall/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq NorthCampus_MainHall_Registration_2
NorthCampus_MainHall_Registration_1:
# 38 "data/maps/NorthCampus_MainHall/scripts.pory"
	waitmovementall
# 39 "data/maps/NorthCampus_MainHall/scripts.pory"
	delay 10
# 40 "data/maps/NorthCampus_MainHall/scripts.pory"
	setspeaker SP_NAME_RECEPTIONIST
# 41 "data/maps/NorthCampus_MainHall/scripts.pory"
	msgbox NorthCampus_MainHall_Registration_Text_1
# 42 "data/maps/NorthCampus_MainHall/scripts.pory"
	applymovement LOCALID_ROTCART, NorthCampus_MainHall_Registration_Movement_4
# 43 "data/maps/NorthCampus_MainHall/scripts.pory"
	setspeaker SP_NAME_RECEPTIONIST
# 44 "data/maps/NorthCampus_MainHall/scripts.pory"
	message NorthCampus_MainHall_Registration_Text_2
# 45 "data/maps/NorthCampus_MainHall/scripts.pory"
	waitmessage
# 46 "data/maps/NorthCampus_MainHall/scripts.pory"
	applymovement LOCALID_RECEPTIONIST, NorthCampus_MainHall_Registration_Movement_5
# 47 "data/maps/NorthCampus_MainHall/scripts.pory"
	waitmovementall
# 49 "data/maps/NorthCampus_MainHall/scripts.pory"
	hideobjectat LOCALID_ROTCART, MAP_NORTH_CAMPUS_MAIN_HALL
# 50 "data/maps/NorthCampus_MainHall/scripts.pory"
	removeobject LOCALID_ROTCART
# 51 "data/maps/NorthCampus_MainHall/scripts.pory"
	playse SE_EXIT
# 52 "data/maps/NorthCampus_MainHall/scripts.pory"
	waitse
# 53 "data/maps/NorthCampus_MainHall/scripts.pory"
	closemessage
# 54 "data/maps/NorthCampus_MainHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_MainHall_Registration_Movement_3
# 55 "data/maps/NorthCampus_MainHall/scripts.pory"
	applymovement LOCALID_TRACIE_MAINHALL, NorthCampus_MainHall_Registration_Movement_3
# 56 "data/maps/NorthCampus_MainHall/scripts.pory"
	waitmovementall
# 57 "data/maps/NorthCampus_MainHall/scripts.pory"
	applymovement LOCALID_RECEPTIONIST, NorthCampus_MainHall_Registration_Movement_6
# 58 "data/maps/NorthCampus_MainHall/scripts.pory"
	waitmovementall
# 59 "data/maps/NorthCampus_MainHall/scripts.pory"
	setspeaker SP_NAME_RECEPTIONIST
# 60 "data/maps/NorthCampus_MainHall/scripts.pory"
	msgbox NorthCampus_MainHall_Registration_Text_3
# 61 "data/maps/NorthCampus_MainHall/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 62 "data/maps/NorthCampus_MainHall/scripts.pory"
	msgbox NorthCampus_MainHall_Registration_Text_4
# 63 "data/maps/NorthCampus_MainHall/scripts.pory"
	setspeaker SP_NAME_RECEPTIONIST
# 64 "data/maps/NorthCampus_MainHall/scripts.pory"
	msgbox NorthCampus_MainHall_Registration_Text_5
# 65 "data/maps/NorthCampus_MainHall/scripts.pory"
	closemessage
# 66 "data/maps/NorthCampus_MainHall/scripts.pory"
	msgbox NorthCampus_MainHall_Registration_Text_6
# 67 "data/maps/NorthCampus_MainHall/scripts.pory"
	closemessage
# 68 "data/maps/NorthCampus_MainHall/scripts.pory"
	playse SE_PC_LOGIN
# 69 "data/maps/NorthCampus_MainHall/scripts.pory"
	waitse
# 70 "data/maps/NorthCampus_MainHall/scripts.pory"
	setspeaker SP_NAME_RECEPTIONIST
# 71 "data/maps/NorthCampus_MainHall/scripts.pory"
	msgbox NorthCampus_MainHall_Registration_Text_7
# 72 "data/maps/NorthCampus_MainHall/scripts.pory"
	closemessage
# 73 "data/maps/NorthCampus_MainHall/scripts.pory"
	msgbox NorthCampus_MainHall_Registration_Text_8
# 74 "data/maps/NorthCampus_MainHall/scripts.pory"
	setspeaker SP_NAME_RECEPTIONIST
# 75 "data/maps/NorthCampus_MainHall/scripts.pory"
	msgbox NorthCampus_MainHall_Registration_Text_9
# 76 "data/maps/NorthCampus_MainHall/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 77 "data/maps/NorthCampus_MainHall/scripts.pory"
	msgbox NorthCampus_MainHall_Registration_Text_10
# 78 "data/maps/NorthCampus_MainHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_MainHall_Registration_Movement_5
# 79 "data/maps/NorthCampus_MainHall/scripts.pory"
	applymovement LOCALID_TRACIE_MAINHALL, NorthCampus_MainHall_Registration_Movement_7
# 80 "data/maps/NorthCampus_MainHall/scripts.pory"
	waitmovementall
# 81 "data/maps/NorthCampus_MainHall/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 82 "data/maps/NorthCampus_MainHall/scripts.pory"
	msgbox NorthCampus_MainHall_Registration_Text_11
# 83 "data/maps/NorthCampus_MainHall/scripts.pory"
	closemessage
# 84 "data/maps/NorthCampus_MainHall/scripts.pory"
	applymovement LOCALID_TRACIE_MAINHALL, NorthCampus_MainHall_Registration_Movement_8
# 85 "data/maps/NorthCampus_MainHall/scripts.pory"
	waitmovementall
# 86 "data/maps/NorthCampus_MainHall/scripts.pory"
	setflag FLAG_HIDE_NORTH_CAMPUS_MAIN_HALL_TRACIE
# 87 "data/maps/NorthCampus_MainHall/scripts.pory"
	removeobject LOCALID_TRACIE_MAINHALL
# 88 "data/maps/NorthCampus_MainHall/scripts.pory"
	playse SE_EXIT
# 89 "data/maps/NorthCampus_MainHall/scripts.pory"
	waitse
# 90 "data/maps/NorthCampus_MainHall/scripts.pory"
	getobjectxy OBJ_EVENT_ID_PLAYER, CURRENT_POSITION, VAR_0x8004, VAR_0x8005
# 91 "data/maps/NorthCampus_MainHall/scripts.pory"
	setobjectxy LOCALID_CAMERA, VAR_0x8004, VAR_0x8005
# 92 "data/maps/NorthCampus_MainHall/scripts.pory"
	special RemoveCameraObject
# 94 "data/maps/NorthCampus_MainHall/scripts.pory"
	setvar VAR_NORTH_CAMPUS_STATE, NORTH_CAMPUS_STATE_ORIENTATION
# 95 "data/maps/NorthCampus_MainHall/scripts.pory"
	releaseobject LOCALID_RECEPTIONIST
# 96 "data/maps/NorthCampus_MainHall/scripts.pory"
	releaseobject LOCALID_ROTCART
# 97 "data/maps/NorthCampus_MainHall/scripts.pory"
	releaseobject LOCALID_TRACIE_MAINHALL
# 98 "data/maps/NorthCampus_MainHall/scripts.pory"
	callnative UpdateFollowingPokemon
# 99 "data/maps/NorthCampus_MainHall/scripts.pory"
	releaseall
	end

NorthCampus_MainHall_Registration_2:
# 36 "data/maps/NorthCampus_MainHall/scripts.pory"
	applymovement LOCALID_CAMERA, NorthCampus_MainHall_Registration_Movement_3
	goto NorthCampus_MainHall_Registration_1


NorthCampus_MainHall_FrontDeskLady::
# 104 "data/maps/NorthCampus_MainHall/scripts.pory"
	lock
# 105 "data/maps/NorthCampus_MainHall/scripts.pory"
	faceplayer
# 107 "data/maps/NorthCampus_MainHall/scripts.pory"
	msgbox NorthCampus_MainHall_FrontDeskLady_Text_0
# 108 "data/maps/NorthCampus_MainHall/scripts.pory"
	closemessage
# 109 "data/maps/NorthCampus_MainHall/scripts.pory"
	release
	end


NorthCampus_MainHall_NPC1::
# 114 "data/maps/NorthCampus_MainHall/scripts.pory"
	lock
# 115 "data/maps/NorthCampus_MainHall/scripts.pory"
	faceplayer
# 116 "data/maps/NorthCampus_MainHall/scripts.pory"
	msgbox NorthCampus_MainHall_NPC1_Text_0
# 117 "data/maps/NorthCampus_MainHall/scripts.pory"
	closemessage
# 118 "data/maps/NorthCampus_MainHall/scripts.pory"
	release
	end


NorthCampus_MainHall_NPC2::
# 123 "data/maps/NorthCampus_MainHall/scripts.pory"
	lock
# 124 "data/maps/NorthCampus_MainHall/scripts.pory"
	faceplayer
# 125 "data/maps/NorthCampus_MainHall/scripts.pory"
	msgbox NorthCampus_MainHall_NPC2_Text_0
# 126 "data/maps/NorthCampus_MainHall/scripts.pory"
	closemessage
# 127 "data/maps/NorthCampus_MainHall/scripts.pory"
	release
	end


NorthCampus_MainHall_NPC3::
# 132 "data/maps/NorthCampus_MainHall/scripts.pory"
	lock
# 133 "data/maps/NorthCampus_MainHall/scripts.pory"
	faceplayer
# 134 "data/maps/NorthCampus_MainHall/scripts.pory"
	msgbox NorthCampus_MainHall_NPC3_Text_0
# 135 "data/maps/NorthCampus_MainHall/scripts.pory"
	closemessage
# 136 "data/maps/NorthCampus_MainHall/scripts.pory"
	release
	end


NorthCampus_MainHall_NPC4::
# 141 "data/maps/NorthCampus_MainHall/scripts.pory"
	lock
# 142 "data/maps/NorthCampus_MainHall/scripts.pory"
	faceplayer
# 143 "data/maps/NorthCampus_MainHall/scripts.pory"
	msgbox NorthCampus_MainHall_NPC4_Text_0
# 144 "data/maps/NorthCampus_MainHall/scripts.pory"
	closemessage
# 145 "data/maps/NorthCampus_MainHall/scripts.pory"
	release
	end


# 18 "data/maps/NorthCampus_MainHall/scripts.pory"
NorthCampus_MainHall_Registration_Movement_0:
# 18 "data/maps/NorthCampus_MainHall/scripts.pory"
	walk_up
	step_end

# 23 "data/maps/NorthCampus_MainHall/scripts.pory"
NorthCampus_MainHall_Registration_Movement_1:
# 23 "data/maps/NorthCampus_MainHall/scripts.pory"
	walk_up
# 23 "data/maps/NorthCampus_MainHall/scripts.pory"
	walk_up
# 23 "data/maps/NorthCampus_MainHall/scripts.pory"
	walk_right
# 23 "data/maps/NorthCampus_MainHall/scripts.pory"
	walk_up
	step_end

# 26 "data/maps/NorthCampus_MainHall/scripts.pory"
NorthCampus_MainHall_Registration_Movement_2:
# 26 "data/maps/NorthCampus_MainHall/scripts.pory"
	emote_exclamation_mark
	step_end

# 36 "data/maps/NorthCampus_MainHall/scripts.pory"
NorthCampus_MainHall_Registration_Movement_3:
# 36 "data/maps/NorthCampus_MainHall/scripts.pory"
	walk_up
# 36 "data/maps/NorthCampus_MainHall/scripts.pory"
	walk_up
# 36 "data/maps/NorthCampus_MainHall/scripts.pory"
	walk_up
# 36 "data/maps/NorthCampus_MainHall/scripts.pory"
	walk_up
# 36 "data/maps/NorthCampus_MainHall/scripts.pory"
	walk_up
	step_end

# 42 "data/maps/NorthCampus_MainHall/scripts.pory"
NorthCampus_MainHall_Registration_Movement_4:
# 42 "data/maps/NorthCampus_MainHall/scripts.pory"
	walk_right
# 42 "data/maps/NorthCampus_MainHall/scripts.pory"
	walk_right
# 42 "data/maps/NorthCampus_MainHall/scripts.pory"
	walk_right
# 42 "data/maps/NorthCampus_MainHall/scripts.pory"
	walk_right
# 42 "data/maps/NorthCampus_MainHall/scripts.pory"
	walk_right
# 42 "data/maps/NorthCampus_MainHall/scripts.pory"
	walk_right
# 42 "data/maps/NorthCampus_MainHall/scripts.pory"
	walk_up
# 42 "data/maps/NorthCampus_MainHall/scripts.pory"
	walk_up
# 42 "data/maps/NorthCampus_MainHall/scripts.pory"
	walk_up
	step_end

# 46 "data/maps/NorthCampus_MainHall/scripts.pory"
NorthCampus_MainHall_Registration_Movement_5:
# 46 "data/maps/NorthCampus_MainHall/scripts.pory"
	face_right
	step_end

# 57 "data/maps/NorthCampus_MainHall/scripts.pory"
NorthCampus_MainHall_Registration_Movement_6:
# 57 "data/maps/NorthCampus_MainHall/scripts.pory"
	face_down
	step_end

# 79 "data/maps/NorthCampus_MainHall/scripts.pory"
NorthCampus_MainHall_Registration_Movement_7:
# 79 "data/maps/NorthCampus_MainHall/scripts.pory"
	face_left
	step_end

# 84 "data/maps/NorthCampus_MainHall/scripts.pory"
NorthCampus_MainHall_Registration_Movement_8:
# 84 "data/maps/NorthCampus_MainHall/scripts.pory"
	walk_right
# 84 "data/maps/NorthCampus_MainHall/scripts.pory"
	walk_right
# 84 "data/maps/NorthCampus_MainHall/scripts.pory"
	walk_right
# 84 "data/maps/NorthCampus_MainHall/scripts.pory"
	walk_right
# 84 "data/maps/NorthCampus_MainHall/scripts.pory"
	walk_right
# 84 "data/maps/NorthCampus_MainHall/scripts.pory"
	walk_up
# 84 "data/maps/NorthCampus_MainHall/scripts.pory"
	walk_up
# 84 "data/maps/NorthCampus_MainHall/scripts.pory"
	walk_up
	step_end

NorthCampus_MainHall_Registration_Text_0:
# 31 "data/maps/NorthCampus_MainHall/scripts.pory"
	.string "Oh! It's… Rotcart…$"

NorthCampus_MainHall_Registration_Text_1:
# 41 "data/maps/NorthCampus_MainHall/scripts.pory"
	.string "Alright, Rotcart.\n"
	.string "You're all checked in for orientation!$"

NorthCampus_MainHall_Registration_Text_2:
# 44 "data/maps/NorthCampus_MainHall/scripts.pory"
	.string "We'll be starting in…\nRotcart?{PAUSE 50}$"

NorthCampus_MainHall_Registration_Text_3:
# 60 "data/maps/NorthCampus_MainHall/scripts.pory"
	.string "Hi, {PLAYER} and Tracie!\n"
	.string "Happy to see you both here.\p"
	.string "Are you both here for\n"
	.string "orientation as well?$"

NorthCampus_MainHall_Registration_Text_4:
# 62 "data/maps/NorthCampus_MainHall/scripts.pory"
	.string "Yep! We're both super\n"
	.string "excited to get started!\p"
	.string "Is there anything we need\n"
	.string "to do for check in?$"

NorthCampus_MainHall_Registration_Text_5:
# 64 "data/maps/NorthCampus_MainHall/scripts.pory"
	.string "Yes, there is!\p"
	.string "I'll need to see your student IDs.$"

NorthCampus_MainHall_Registration_Text_6:
# 66 "data/maps/NorthCampus_MainHall/scripts.pory"
	.string "{PLAYER} and Tracie both hand over\n"
	.string "their student IDs.$"

NorthCampus_MainHall_Registration_Text_7:
# 71 "data/maps/NorthCampus_MainHall/scripts.pory"
	.string "Name: {PLAYER}\n"
	.string "Age: 21\p"
	.string "Program: Pokémon Trainer Studies\n"
	.string "Year: Senior\p"
	.string "Name: Tracie\n"
	.string "Age: 21\p"
	.string "Program: Pokémon Trainer Studies\n"
	.string "Year: Senior$"

NorthCampus_MainHall_Registration_Text_8:
# 73 "data/maps/NorthCampus_MainHall/scripts.pory"
	.string "{PLAYER} and Tracie both receive\n"
	.string "their student IDs back.$"

NorthCampus_MainHall_Registration_Text_9:
# 75 "data/maps/NorthCampus_MainHall/scripts.pory"
	.string "Okay, thanks for waiting!\p"
	.string "You're both all checked in.\p"
	.string "Orientation starts in the\n"
	.string "{COLOR GREEN}Lecture Hall{COLOR DARK_GRAY}.\p"
	.string "Just head through either of these\n"
	.string "doors. We're starting soon!$"

NorthCampus_MainHall_Registration_Text_10:
# 77 "data/maps/NorthCampus_MainHall/scripts.pory"
	.string "Thank you so much!$"

NorthCampus_MainHall_Registration_Text_11:
# 82 "data/maps/NorthCampus_MainHall/scripts.pory"
	.string "C'mon, {PLAYER}.\n"
	.string "Let's get inside!\p"
	.string "We don't want to keep Professor Maple\n"
	.string "waiting!$"

NorthCampus_MainHall_FrontDeskLady_Text_0:
# 107 "data/maps/NorthCampus_MainHall/scripts.pory"
	.string "Hi, {PLAYER}!\n"
	.string "Good luck with your studies!$"

NorthCampus_MainHall_NPC1_Text_0:
# 116 "data/maps/NorthCampus_MainHall/scripts.pory"
	.string "I can't wait to start my journey!\p"
	.string "Traveling around the region…\n"
	.string "Seeing the world…\p"
	.string "That's the life!$"

NorthCampus_MainHall_NPC2_Text_0:
# 125 "data/maps/NorthCampus_MainHall/scripts.pory"
	.string "Not only is President Mario super nice,\n"
	.string "but he's a powerful trainer too.\p"
	.string "I guess you have to be to be a member\n"
	.string "of the {COLOR GREEN}Elite Four{COLOR DARK_GRAY}!$"

NorthCampus_MainHall_NPC3_Text_0:
# 134 "data/maps/NorthCampus_MainHall/scripts.pory"
	.string "There's rumors that a strange, bald guy\n"
	.string "is sneaking around campus.\p"
	.string "Someone should probably notify the\n"
	.string "authorities…$"

NorthCampus_MainHall_NPC4_Text_0:
# 143 "data/maps/NorthCampus_MainHall/scripts.pory"
	.string "My classes are so tough this semester!\p"
	.string "I just hope I can graduate on time…$"
