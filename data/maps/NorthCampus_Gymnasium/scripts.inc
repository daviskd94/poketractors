NorthCampus_Gymnasium_MapScripts::
# 2 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, NorthCampus_Gymnasium_MapScripts_MAP_SCRIPT_ON_TRANSITION
# 22 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, NorthCampus_Gymnasium_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

NorthCampus_Gymnasium_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 3 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	compare VAR_NORTH_CAMPUS_STATE, NORTH_CAMPUS_STATE_BATTLE_REVIEW
	goto_if_eq NorthCampus_Gymnasium_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
# 10 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	compare VAR_NORTH_CAMPUS_STATE, NORTH_CAMPUS_STATE_BATTLE_REVIEW
	goto_if_gt NorthCampus_Gymnasium_MapScripts_MAP_SCRIPT_ON_TRANSITION_5
# 14 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setflag FLAG_HIDE_NORTH_CAMPUS_GYM_OPTIONAL_NPCS
NorthCampus_Gymnasium_MapScripts_MAP_SCRIPT_ON_TRANSITION_4:
# 16 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setflag FLAG_HIDE_GYMNASIUM_STUDENTS
# 17 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setflag FLAG_HIDE_GYMNASIUM_TRACIE_COLTON
# 18 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setflag FLAG_HIDE_NORTH_CAMPUS_GYM_TRACIE
# 19 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setflag FLAG_HIDE_NORTH_CAMPUS_GYM_ROTCART
	return

NorthCampus_Gymnasium_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 4 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setflag FLAG_HIDE_NORTH_CAMPUS_GYM_OPTIONAL_NPCS
# 5 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	clearflag FLAG_HIDE_GYMNASIUM_STUDENTS
# 6 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	clearflag FLAG_HIDE_GYMNASIUM_TRACIE_COLTON
# 7 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setflag FLAG_HIDE_NORTH_CAMPUS_GYM_TRACIE
# 8 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setflag FLAG_HIDE_NORTH_CAMPUS_GYM_ROTCART
	return

NorthCampus_Gymnasium_MapScripts_MAP_SCRIPT_ON_TRANSITION_5:
# 11 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	clearflag FLAG_HIDE_NORTH_CAMPUS_GYM_OPTIONAL_NPCS
# 12 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setobjectxyperm LOCALID_GYMNASIUM_COACH_CEDAR, 13, 7
	goto NorthCampus_Gymnasium_MapScripts_MAP_SCRIPT_ON_TRANSITION_4

NorthCampus_Gymnasium_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 23 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	map_script_2 VAR_NORTH_CAMPUS_STATE, NORTH_CAMPUS_STATE_BATTLE_REVIEW, NorthCampus_Gymnasium_Enter
	.2byte 0


NorthCampus_Gymnasium_Enter::
# 28 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	keepobjectloaded LOCALID_GYMNASIUM_COACH_CEDAR
# 29 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	keepobjectloaded LOCALID_GYMNASIUM_TRACIE
# 30 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	keepobjectloaded LOCALID_GYMNASIUM_ACE_TRAINER_F
# 31 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	keepobjectloaded LOCALID_GYMNASIUM_BREEDER_F
# 32 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	keepobjectloaded LOCALID_GYMNASIUM_COLTON
# 33 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	keepobjectloaded LOCALID_GYMNASIUM_BLACK_BELT
# 34 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	keepobjectloaded LOCALID_GYMNASIUM_TRACIE_2
# 35 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	keepobjectloaded LOCALID_GYMNASIUM_ROTCART
# 36 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_0
# 37 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 38 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_TRACIE, NorthCampus_Gymnasium_Enter_Movement_1
# 39 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 40 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 41 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_0
# 42 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 43 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 44 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_1
# 45 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 46 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	specialvar VAR_RESULT, SpawnCameraObject
# 47 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setobjectxy LOCALID_CAMERA, 20, 16
# 48 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq NorthCampus_Gymnasium_Enter_2
NorthCampus_Gymnasium_Enter_1:
# 51 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_COACH_CEDAR, NorthCampus_Gymnasium_Enter_Movement_3
# 52 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 53 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	delay 10
# 54 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_ACE_TRAINER_F, NorthCampus_Gymnasium_Enter_Movement_4
# 55 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_4
# 56 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	delay 5
# 57 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_TRACIE, NorthCampus_Gymnasium_Enter_Movement_4
# 58 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	delay 5
# 59 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_COLTON, NorthCampus_Gymnasium_Enter_Movement_4
# 60 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_BREEDER_F, NorthCampus_Gymnasium_Enter_Movement_4
# 61 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	delay 4
# 62 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_BLACK_BELT, NorthCampus_Gymnasium_Enter_Movement_4
# 63 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 64 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	lockall
# 65 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 66 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_2
# 67 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 68 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_COACH_CEDAR, NorthCampus_Gymnasium_Enter_Movement_5
# 69 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 70 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 71 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_3
# 72 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 73 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_COACH_CEDAR, NorthCampus_Gymnasium_Enter_Movement_6
# 74 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 75 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 76 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_4
# 77 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 78 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_COACH_CEDAR, NorthCampus_Gymnasium_Enter_Movement_7
# 79 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 80 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 81 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_5
# 82 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 83 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_TRACIE, NorthCampus_Gymnasium_Enter_Movement_8
# 84 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	playse SE_PIN
# 85 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitse
# 86 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 87 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_6
# 88 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 89 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_TRACIE, NorthCampus_Gymnasium_Enter_Movement_9
# 90 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 91 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 92 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_7
# 93 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 94 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_8
# 95 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_TRACIE, NorthCampus_Gymnasium_Enter_Movement_10
# 96 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_COLTON, NorthCampus_Gymnasium_Enter_Movement_11
# 97 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 98 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_9
# 99 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 100 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_9
# 101 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 102 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 103 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_10
# 104 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 105 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	clearflag FLAG_HIDE_NORTH_CAMPUS_GYM_ROTCART
# 106 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	addobject LOCALID_GYMNASIUM_ROTCART
# 107 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	fadeoutbgm 0
# 108 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_UNKNOWN
# 109 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_11
# 110 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 111 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_12
# 112 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	playse SE_PIN
# 113 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitse
# 114 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	playbgm CUS_ENCOUNTER_ROTCART, TRUE
# 115 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_ROTCART, NorthCampus_Gymnasium_Enter_Movement_13
# 116 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 117 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_4
# 118 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 119 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setflag FLAG_HIDE_GYMNASIUM_TRACIE_COLTON
# 120 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	removeobject LOCALID_GYMNASIUM_TRACIE
# 121 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	removeobject LOCALID_GYMNASIUM_COLTON
# 122 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 123 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_12
# 124 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	checkplayergender
# 125 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq NorthCampus_Gymnasium_Enter_5
# 133 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_ROTCART
# 134 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_14
# 135 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
NorthCampus_Gymnasium_Enter_4:
# 137 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 138 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_15
# 139 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 140 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	specialvar VAR_RESULT, SpawnCameraObject
# 141 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq NorthCampus_Gymnasium_Enter_9
NorthCampus_Gymnasium_Enter_8:
# 144 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_ROTCART, NorthCampus_Gymnasium_Enter_Movement_15
# 145 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_1
# 146 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 147 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	delay 40
# 148 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_ROTCART
# 149 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_16
# 150 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 151 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	specialvar VAR_RESULT, SpawnCameraObject
# 152 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq NorthCampus_Gymnasium_Enter_12
NorthCampus_Gymnasium_Enter_11:
# 155 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_ROTCART, NorthCampus_Gymnasium_Enter_Movement_17
# 156 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_18
# 157 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 158 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovement LOCALID_GYMNASIUM_ROTCART
# 159 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_COACH_CEDAR, NorthCampus_Gymnasium_Enter_Movement_19
# 160 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovement LOCALID_GYMNASIUM_COACH_CEDAR
# 161 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setobjectxyperm LOCALID_GYMNASIUM_COACH_CEDAR, 22, 8
# 162 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	clearflag FLAG_HIDE_NORTH_CAMPUS_GYM_TRACIE
# 163 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	addobject LOCALID_GYMNASIUM_TRACIE_2
# 164 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_ROTCART
# 165 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_17
# 166 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 167 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	special HealPlayerParty
# 168 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setflag FLAG_WHITEOUT_CONTINUE
# 170 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	trainerbattle_no_intro TRAINER_ROTCART_1, NorthCampus_Gymnasium_Enter_Text_18
# 171 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	clearflag FLAG_WHITEOUT_CONTINUE
# 172 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 173 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	copyvar VAR_0x8008, VAR_RESULT
# 174 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	special HealPlayerParty
# 176 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	specialvar VAR_RESULT, SpawnCameraObject
# 177 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq NorthCampus_Gymnasium_Enter_15
NorthCampus_Gymnasium_Enter_14:
# 180 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_ROTCART, NorthCampus_Gymnasium_Enter_Movement_21
# 181 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 182 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	compare VAR_0x8008, B_OUTCOME_WON
	goto_if_ne NorthCampus_Gymnasium_Enter_18
# 205 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_ROTCART
# 206 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_22
# 207 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 208 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_22
# 209 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_ROTCART, NorthCampus_Gymnasium_Enter_Movement_23
# 210 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 211 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	savebgm MUS_DUMMY
# 212 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	fadedefaultbgm
# 213 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_COACH_CEDAR, NorthCampus_Gymnasium_Enter_Movement_24
# 214 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 215 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_15
# 216 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 217 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_23
# 218 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 219 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_TRACIE_2, NorthCampus_Gymnasium_Enter_Movement_25
# 220 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 221 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_4
# 222 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 223 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_24
# 224 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
NorthCampus_Gymnasium_Enter_17:
# 226 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	playse SE_DING_DONG
# 227 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitse
# 228 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_INTERCOM
# 229 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_25
# 230 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 232 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 233 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_26
# 234 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 235 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_TRACIE_2, NorthCampus_Gymnasium_Enter_Movement_26
# 236 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_15
# 237 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	delay 80
# 238 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_22
# 239 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	delay 130
# 240 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_15
# 241 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 242 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	fadedefaultbgm
# 243 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 244 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_27
# 245 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 246 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setflag FLAG_HIDE_GYMNASIUM_STUDENTS
# 247 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setflag FLAG_HIDE_NORTH_CAMPUS_GYM_TRACIE
# 248 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	clearflag FLAG_HIDE_TRACIE_CYRUS
# 249 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	removeobject LOCALID_GYMNASIUM_BLACK_BELT
# 250 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	removeobject LOCALID_GYMNASIUM_BREEDER_F
# 251 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	removeobject LOCALID_GYMNASIUM_TRACIE_2
# 252 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setflag FLAG_HIDE_NORTH_CAMPUS_GYM_ROTCART
# 253 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	removeobject LOCALID_GYMNASIUM_ROTCART
# 254 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	removeobject LOCALID_GYMNASIUM_ACE_TRAINER_F
# 255 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setobjectxyperm LOCALID_GYMNASIUM_COACH_CEDAR, 13, 7
# 256 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	getobjectxy OBJ_EVENT_ID_PLAYER, CURRENT_POSITION, VAR_0x8004, VAR_0x8005
# 257 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setobjectxy LOCALID_CAMERA, VAR_0x8004, VAR_0x8005
# 258 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	special RemoveCameraObject
# 260 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setvar VAR_NORTH_CAMPUS_STATE, NORTH_CAMPUS_STATE_CATCHING_REVIEW
# 261 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	subquestmenu QUEST_MENU_COMPLETE_QUEST, QUEST_ORIENTATION, ORIENTATION_SUB_BATTLING_101
# 262 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	playse SE_DEX_SEARCH
# 263 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_28
# 264 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitse
# 265 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	openquestmenu_active
# 266 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	callnative UpdateFollowingPokemon
# 267 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	clearflag FLAG_HIDE_NORTH_CAMPUS_GYM_OPTIONAL_NPCS
# 268 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	releaseobject LOCALID_GYMNASIUM_COACH_CEDAR
# 269 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	releaseobject LOCALID_GYMNASIUM_TRACIE
# 270 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	releaseobject LOCALID_GYMNASIUM_ACE_TRAINER_F
# 271 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	releaseobject LOCALID_GYMNASIUM_BREEDER_F
# 272 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	releaseobject LOCALID_GYMNASIUM_COLTON
# 273 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	releaseobject LOCALID_GYMNASIUM_BLACK_BELT
# 274 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	releaseobject LOCALID_GYMNASIUM_TRACIE_2
# 275 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	releaseobject LOCALID_GYMNASIUM_ROTCART
# 276 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	releaseall
	end

NorthCampus_Gymnasium_Enter_2:
# 49 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_CAMERA, NorthCampus_Gymnasium_Enter_Movement_2
	goto NorthCampus_Gymnasium_Enter_1

NorthCampus_Gymnasium_Enter_5:
# 127 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_ROTCART
# 128 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_13
# 129 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
	goto NorthCampus_Gymnasium_Enter_4

NorthCampus_Gymnasium_Enter_9:
# 142 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_CAMERA, NorthCampus_Gymnasium_Enter_Movement_14
	goto NorthCampus_Gymnasium_Enter_8

NorthCampus_Gymnasium_Enter_12:
# 153 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_CAMERA, NorthCampus_Gymnasium_Enter_Movement_16
	goto NorthCampus_Gymnasium_Enter_11

NorthCampus_Gymnasium_Enter_15:
# 178 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_CAMERA, NorthCampus_Gymnasium_Enter_Movement_20
	goto NorthCampus_Gymnasium_Enter_14

NorthCampus_Gymnasium_Enter_18:
# 183 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_ROTCART
# 184 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_19
# 185 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 186 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_22
# 187 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_ROTCART, NorthCampus_Gymnasium_Enter_Movement_23
# 188 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 189 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	savebgm MUS_DUMMY
# 190 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	fadedefaultbgm
# 191 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_COACH_CEDAR, NorthCampus_Gymnasium_Enter_Movement_24
# 192 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 193 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_15
# 194 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 195 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_20
# 196 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 197 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_TRACIE_2, NorthCampus_Gymnasium_Enter_Movement_25
# 198 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 199 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_4
# 200 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 201 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_21
# 202 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
	goto NorthCampus_Gymnasium_Enter_17


NorthCampus_Gymnasium_Coach_Cedar::
# 281 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	lock
# 282 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	faceplayer
# 283 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 284 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Coach_Cedar_Text_0
# 285 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 286 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	release
	end


NorthCampus_Gymnasium_Orthoc::
# 291 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	lock
# 292 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	faceplayer
# 293 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_ORTHOC
# 294 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	goto_if_set FLAG_DEFEATED_ORTHOC_MAIN_HALL, NorthCampus_Gymnasium_Orthoc_1
# 302 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Orthoc_Text_1, MSGBOX_YESNO
# 303 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq NorthCampus_Gymnasium_Orthoc_5
# 316 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 317 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_ORTHOC
# 318 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Orthoc_Text_4
# 320 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 321 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	release
	end

NorthCampus_Gymnasium_Orthoc_1:
# 296 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Orthoc_Text_0
# 297 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 298 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	release
	end

NorthCampus_Gymnasium_Orthoc_5:
# 304 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 305 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_ORTHOC
# 306 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Orthoc_Text_2
# 307 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	trainerbattle_no_intro TRAINER_MAIN_HALL_ORTHOC, NorthCampus_Gymnasium_Orthoc_Text_3
# 308 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 309 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_eq NorthCampus_Gymnasium_Orthoc_9
NorthCampus_Gymnasium_Orthoc_8:
# 312 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	release
	end

NorthCampus_Gymnasium_Orthoc_9:
# 310 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setflag FLAG_DEFEATED_ORTHOC_MAIN_HALL
	goto NorthCampus_Gymnasium_Orthoc_8


NorthCampus_Gymnasium_NPC1::
# 327 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	lock
# 328 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	faceplayer
# 329 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_NPC1_Text_0
# 330 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 331 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	release
	end


# 36 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_0:
# 36 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 36 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 36 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 36 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 36 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
	step_end

# 38 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_1:
# 38 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	face_left
	step_end

# 49 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_2:
# 49 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 49 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 49 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
	step_end

# 51 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_3:
# 51 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 51 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 51 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 51 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
	step_end

# 54 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_4:
# 54 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	face_up
	step_end

# 68 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_5:
# 68 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
	step_end

# 73 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_6:
# 73 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 73 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
	step_end

# 78 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_7:
# 78 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 78 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	face_down
	step_end

# 83 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_8:
# 83 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	emote_exclamation_mark
	step_end

# 89 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_9:
# 89 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
	step_end

# 95 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_10:
# 95 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 95 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 95 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 95 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 95 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 95 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 95 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 95 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 95 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 95 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 95 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 95 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 95 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	slide_up
# 95 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	slide_up
# 95 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	face_left
	step_end

# 96 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_11:
# 96 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 96 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 96 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 96 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 96 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 96 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 96 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 96 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 96 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 96 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 96 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 96 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 96 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 96 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 96 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 96 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
	step_end

# 111 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_12:
# 111 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	face_down
# 111 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	emote_exclamation_mark
	step_end

# 115 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_13:
# 115 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 115 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 115 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 115 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 115 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 115 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
	step_end

# 142 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_14:
# 142 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 142 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
	step_end

# 144 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_15:
# 144 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	face_right
	step_end

# 153 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_16:
# 153 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 153 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 153 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 153 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 153 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 153 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 153 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 153 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 153 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 153 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 153 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 153 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 153 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 153 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 153 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 153 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 153 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 153 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
	step_end

# 155 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_17:
# 155 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 155 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 155 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 155 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 155 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 155 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 155 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 155 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 155 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 155 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 155 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 155 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 155 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 155 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 155 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 155 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 155 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 155 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 155 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 155 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 155 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	face_right
	step_end

# 156 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_18:
# 156 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 156 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 156 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 156 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 156 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 156 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 156 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 156 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 156 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 156 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 156 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 156 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 156 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 156 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
	step_end

# 159 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_19:
# 159 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	slide_right
# 159 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	slide_right
# 159 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	slide_right
# 159 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	slide_up
# 159 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	slide_up
# 159 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	slide_up
# 159 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	slide_up
# 159 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	slide_up
	step_end

# 178 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_20:
# 178 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 178 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 178 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 178 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
	step_end

# 180 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_21:
# 180 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 180 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 180 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 180 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 180 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 180 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
	step_end

# 186 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_22:
# 186 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	face_down
	step_end

# 187 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_23:
# 187 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 187 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 187 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 187 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 187 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 187 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 187 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 187 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 187 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 187 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 187 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
	step_end

# 191 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_24:
# 191 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 191 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 191 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 191 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 191 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 191 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 191 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 191 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
	step_end

# 197 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_25:
# 197 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 197 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 197 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 197 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 197 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 197 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 197 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 197 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 197 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 197 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	face_down
	step_end

# 235 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_26:
# 235 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 235 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 235 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 235 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 235 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 235 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 235 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 235 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 235 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 235 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
	step_end

NorthCampus_Gymnasium_Enter_Text_0:
# 41 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Hey, {PLAYER}.\n"
	.string "I heard some rumors.\p"
	.string "We'll be randomly paired up to battle\n"
	.string "someone else in our class for review.\p"
	.string "The implications of that make me\n"
	.string "nervous…$"

NorthCampus_Gymnasium_Enter_Text_1:
# 44 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Alright, everyone!\n"
	.string "Gather up!$"

NorthCampus_Gymnasium_Enter_Text_2:
# 66 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Welcome back, seniors!\n"
	.string "I hope you're all ready for today's\l"
	.string "review.\p"
	.string "As you all know, battling is a crucial\n"
	.string "part of being a Pokémon Trainer.\p"
	.string "Whether you end up doing research,\n"
	.string "athletics, engineering, or competitive\l"
	.string "battling, you've gotta remember the\l"
	.string "basics.$"

NorthCampus_Gymnasium_Enter_Text_3:
# 71 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "A Pokémon battle is about more than\n"
	.string "just throwing out attacks.\p"
	.string "You need to read your opponent,\n"
	.string "remember type matchups, and use your\l"
	.string "environment.\p"
	.string "But, most importantly…$"

NorthCampus_Gymnasium_Enter_Text_4:
# 76 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "You need to have a strong bond with\n"
	.string "your Pokémon!\p"
	.string "If you and your Pokémon trust each\n"
	.string "other, you'll be able to pull through\l"
	.string "any situation together.\p"
	.string "You'll be facing plenty of Trainers on\n"
	.string "your journey.\p"
	.string "Some friendly, some competitive,\n"
	.string "some who think they're hot shit.\p"
	.string "But, a good Trainer keeps their cool,\n"
	.string "no matter what.$"

NorthCampus_Gymnasium_Enter_Text_5:
# 81 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "With that being said,\n"
	.string "let's start the review!\p"
	.string "You will be randomly paired up with a\n"
	.string "classmate to have a 1v1 battle.\p"
	.string "Tracie, you're up first!$"

NorthCampus_Gymnasium_Enter_Text_6:
# 87 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Oh!$"

NorthCampus_Gymnasium_Enter_Text_7:
# 92 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "You'll be going up against…\n"
	.string "Colton!$"

NorthCampus_Gymnasium_Enter_Text_8:
# 94 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Whew…\n"
	.string "It's not Rotcart…$"

NorthCampus_Gymnasium_Enter_Text_9:
# 98 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "On to the next pair!\p"
	.string "We have {PLAYER}!$"

NorthCampus_Gymnasium_Enter_Text_10:
# 103 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "{PLAYER}, you'll be battling…\n"
	.string "Rotcart!$"

NorthCampus_Gymnasium_Enter_Text_11:
# 109 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Exactly what I wanted.$"

NorthCampus_Gymnasium_Enter_Text_12:
# 123 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Ahh, there you are, Rotcart!\n"
	.string "Ready to battle {PLAYER}?$"

NorthCampus_Gymnasium_Enter_Text_13:
# 128 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Won't matter, his ass is mine.$"

NorthCampus_Gymnasium_Enter_Text_14:
# 134 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Won't matter, her ass is mine.$"

NorthCampus_Gymnasium_Enter_Text_15:
# 138 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Very well.\p"
	.string "{PLAYER}, Rotcart,\n"
	.string "take your positions.$"

NorthCampus_Gymnasium_Enter_Text_16:
# 149 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Just because this is a practice match,\n"
	.string "don't expect me to go easy on the weak.\p"
	.string "Follow me.$"

NorthCampus_Gymnasium_Enter_Text_17:
# 165 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Kicking your ass will be a nice warm up\n"
	.string "before I fight those other weaklings.\p"
	.string "Try not to lose too fast.\n"
	.string "I want this to look like a real fight.$"

NorthCampus_Gymnasium_Enter_Text_18:
# 170 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Tch…\n"
	.string "Enjoy that while you still can.$"

NorthCampus_Gymnasium_Enter_Text_19:
# 184 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "That's what I thought.\p"
	.string "You're a loser, and you'll never be\n"
	.string "anything more.\p"
	.string "Get lost.$"

NorthCampus_Gymnasium_Enter_Text_20:
# 195 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Well done, {PLAYER}!\p"
	.string "Don't worry about losing,\n"
	.string "you showed great skill.\p"
	.string "Rotcart still has a lot to learn.$"

NorthCampus_Gymnasium_Enter_Text_21:
# 201 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "You okay, {PLAYER}?\n"
	.string "That was tough!\p"
	.string "Rotcart is really strong…\p"
	.string "I won my fight,\n"
	.string "at least!$"

NorthCampus_Gymnasium_Enter_Text_22:
# 206 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "You just got lucky.\p"
	.string "I'm still the best Trainer this school\n"
	.string "has seen.\p"
	.string "Kindly, piss off.$"

NorthCampus_Gymnasium_Enter_Text_23:
# 217 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Well done, {PLAYER}!\p"
	.string "You showed great skill and composure in\n"
	.string "that battle.\p"
	.string "Rotcart still has a lot to learn,\n"
	.string "it seems.$"

NorthCampus_Gymnasium_Enter_Text_24:
# 223 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "{PLAYER}!\n"
	.string "That was amazing!\p"
	.string "You really showed up Rotcart!\p"
	.string "I won my fight too!\p"
	.string "Looks like we both have a lot to be\n"
	.string "proud of.$"

NorthCampus_Gymnasium_Enter_Text_25:
# 229 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Attention seniors.\p"
	.string "Please report to the {COLOR GREEN}Wild Area{COLOR DARK_GRAY} for a\n"
	.string "review on catching Pokémon.\p"
	.string "Thank you.$"

NorthCampus_Gymnasium_Enter_Text_26:
# 233 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Time for the next review!\p"
	.string "C'mon, {PLAYER},\n"
	.string "I'll meet you there!$"

NorthCampus_Gymnasium_Enter_Text_27:
# 244 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "You and Tracie will do great!\p"
	.string "Remember to trust your Pokémon.\p"
	.string "The {COLOR GREEN}Wild Area{COLOR DARK_GRAY} is outside on the west\n"
	.string "side of {COLOR GREEN}North Campus{COLOR DARK_GRAY}.\p"
	.string "Good luck, {PLAYER}!$"

NorthCampus_Gymnasium_Enter_Text_28:
# 263 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "{COLOR BLUE}Orientation{COLOR DARK_GRAY} updated!\p"
	.string "{COLOR BLUE}Ready, Set, Throw!{COLOR DARK_GRAY} is now active.$"

NorthCampus_Gymnasium_Coach_Cedar_Text_0:
# 284 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Remember, Pokémon battles are not\n"
	.string "about who can bark the loudest.\p"
	.string "A true Trainer knows how to stay calm\n"
	.string "and collected in any situation.\p"
	.string "Trust in your Pokémon, and they will\n"
	.string "trust in you.$"

NorthCampus_Gymnasium_Orthoc_Text_0:
# 296 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Thank you for providing me a good\n"
	.string "challenge.$"

NorthCampus_Gymnasium_Orthoc_Text_1:
# 302 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Greetings.\pI am looking for someone to do\nbattle with.\pWould you like to have a\nmatch with me?$"

NorthCampus_Gymnasium_Orthoc_Text_2:
# 306 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Excellent.\n"
	.string "Let us begin.$"

NorthCampus_Gymnasium_Orthoc_Text_3:
# 307 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "It seems I have more work to do.$"

NorthCampus_Gymnasium_Orthoc_Text_4:
# 318 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "No?\n"
	.string "Then leave me to my training.$"

NorthCampus_Gymnasium_NPC1_Text_0:
# 329 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "I heard that Coach Cedar was a\n"
	.string "world-class Pokémon Trainer before\l"
	.string "becoming a teacher.\p"
	.string "I wonder if that's true…$"
