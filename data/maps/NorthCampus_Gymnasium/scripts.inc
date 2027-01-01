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
	lockall
# 29 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	keepobjectloaded LOCALID_GYMNASIUM_COACH_CEDAR
# 30 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	keepobjectloaded LOCALID_GYMNASIUM_TRACIE
# 31 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	keepobjectloaded LOCALID_GYMNASIUM_ACE_TRAINER_F
# 32 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	keepobjectloaded LOCALID_GYMNASIUM_BREEDER_F
# 33 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	keepobjectloaded LOCALID_GYMNASIUM_COLTON
# 34 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	keepobjectloaded LOCALID_GYMNASIUM_BLACK_BELT
# 35 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	keepobjectloaded LOCALID_GYMNASIUM_TRACIE_2
# 36 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	keepobjectloaded LOCALID_GYMNASIUM_ROTCART
# 37 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_0
# 38 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 39 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_TRACIE, NorthCampus_Gymnasium_Enter_Movement_1
# 40 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 41 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 42 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_0
# 43 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 44 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 45 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_1
# 46 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 47 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	specialvar VAR_RESULT, SpawnCameraObject
# 48 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setobjectxy LOCALID_CAMERA, 20, 16
# 49 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq NorthCampus_Gymnasium_Enter_2
NorthCampus_Gymnasium_Enter_1:
# 52 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_COACH_CEDAR, NorthCampus_Gymnasium_Enter_Movement_3
# 53 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 54 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	delay 10
# 55 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_ACE_TRAINER_F, NorthCampus_Gymnasium_Enter_Movement_4
# 56 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_4
# 57 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	delay 5
# 58 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_TRACIE, NorthCampus_Gymnasium_Enter_Movement_4
# 59 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	delay 5
# 60 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_COLTON, NorthCampus_Gymnasium_Enter_Movement_4
# 61 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_BREEDER_F, NorthCampus_Gymnasium_Enter_Movement_4
# 62 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	delay 4
# 63 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_BLACK_BELT, NorthCampus_Gymnasium_Enter_Movement_4
# 64 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 65 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	lockall
# 66 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 67 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_2
# 68 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 69 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_COACH_CEDAR, NorthCampus_Gymnasium_Enter_Movement_5
# 70 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 71 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 72 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_3
# 73 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 74 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_COACH_CEDAR, NorthCampus_Gymnasium_Enter_Movement_6
# 75 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 76 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 77 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_4
# 78 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 79 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_COACH_CEDAR, NorthCampus_Gymnasium_Enter_Movement_7
# 80 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 81 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 82 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_5
# 83 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 84 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_TRACIE, NorthCampus_Gymnasium_Enter_Movement_8
# 85 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	playse SE_PIN
# 86 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitse
# 87 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 88 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_6
# 89 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 90 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_TRACIE, NorthCampus_Gymnasium_Enter_Movement_9
# 91 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 92 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 93 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_7
# 94 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 95 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_8
# 96 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_TRACIE, NorthCampus_Gymnasium_Enter_Movement_10
# 97 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_COLTON, NorthCampus_Gymnasium_Enter_Movement_11
# 98 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 99 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_9
# 100 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 101 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_9
# 102 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 103 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 104 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_10
# 105 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 106 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	clearflag FLAG_HIDE_NORTH_CAMPUS_GYM_ROTCART
# 107 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	addobject LOCALID_GYMNASIUM_ROTCART
# 108 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	fadeoutbgm 0
# 109 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_UNKNOWN
# 110 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_11
# 111 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 112 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_12
# 113 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	playse SE_PIN
# 114 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitse
# 115 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	playbgm CUS_ENCOUNTER_ROTCART, TRUE
# 116 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_ROTCART, NorthCampus_Gymnasium_Enter_Movement_13
# 117 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 118 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_4
# 119 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 120 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setflag FLAG_HIDE_GYMNASIUM_TRACIE_COLTON
# 121 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	removeobject LOCALID_GYMNASIUM_TRACIE
# 122 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	removeobject LOCALID_GYMNASIUM_COLTON
# 123 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 124 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_12
# 125 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	checkplayergender
# 126 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq NorthCampus_Gymnasium_Enter_5
# 134 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_ROTCART
# 135 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_14
# 136 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
NorthCampus_Gymnasium_Enter_4:
# 138 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 139 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_15
# 140 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 141 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	specialvar VAR_RESULT, SpawnCameraObject
# 142 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq NorthCampus_Gymnasium_Enter_9
NorthCampus_Gymnasium_Enter_8:
# 145 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_ROTCART, NorthCampus_Gymnasium_Enter_Movement_15
# 146 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_1
# 147 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 148 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	delay 40
# 149 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_ROTCART
# 150 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_16
# 151 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 152 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	specialvar VAR_RESULT, SpawnCameraObject
# 153 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq NorthCampus_Gymnasium_Enter_12
NorthCampus_Gymnasium_Enter_11:
# 156 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_ROTCART, NorthCampus_Gymnasium_Enter_Movement_17
# 157 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_18
# 158 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 159 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovement LOCALID_GYMNASIUM_ROTCART
# 160 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_COACH_CEDAR, NorthCampus_Gymnasium_Enter_Movement_19
# 161 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovement LOCALID_GYMNASIUM_COACH_CEDAR
# 162 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setobjectxyperm LOCALID_GYMNASIUM_COACH_CEDAR, 22, 8
# 163 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	clearflag FLAG_HIDE_NORTH_CAMPUS_GYM_TRACIE
# 164 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	addobject LOCALID_GYMNASIUM_TRACIE_2
# 165 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_ROTCART
# 166 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_17
# 167 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 168 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	special HealPlayerParty
# 169 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setflag FLAG_WHITEOUT_CONTINUE
# 171 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	trainerbattle_no_intro TRAINER_ROTCART_1, NorthCampus_Gymnasium_Enter_Text_18
# 172 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	clearflag FLAG_WHITEOUT_CONTINUE
# 173 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 174 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	copyvar VAR_0x8008, VAR_RESULT
# 175 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	special HealPlayerParty
# 177 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	specialvar VAR_RESULT, SpawnCameraObject
# 178 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq NorthCampus_Gymnasium_Enter_15
NorthCampus_Gymnasium_Enter_14:
# 181 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_ROTCART, NorthCampus_Gymnasium_Enter_Movement_21
# 182 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 183 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	compare VAR_0x8008, B_OUTCOME_WON
	goto_if_ne NorthCampus_Gymnasium_Enter_18
# 206 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_ROTCART
# 207 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_22
# 208 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 209 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_22
# 210 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_ROTCART, NorthCampus_Gymnasium_Enter_Movement_23
# 211 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 212 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	savebgm MUS_DUMMY
# 213 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	fadedefaultbgm
# 214 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_COACH_CEDAR, NorthCampus_Gymnasium_Enter_Movement_24
# 215 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 216 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_15
# 217 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 218 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_23
# 219 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 220 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_TRACIE_2, NorthCampus_Gymnasium_Enter_Movement_25
# 221 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 222 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_4
# 223 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 224 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_24
# 225 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
NorthCampus_Gymnasium_Enter_17:
# 227 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	playse SE_DING_DONG
# 228 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitse
# 229 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_INTERCOM
# 230 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_25
# 231 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 233 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 234 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_26
# 235 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 236 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_TRACIE_2, NorthCampus_Gymnasium_Enter_Movement_26
# 237 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_15
# 238 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	delay 80
# 239 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_22
# 240 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	delay 130
# 241 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_15
# 242 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 243 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	fadedefaultbgm
# 244 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 245 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_27
# 246 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 247 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setflag FLAG_HIDE_GYMNASIUM_STUDENTS
# 248 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setflag FLAG_HIDE_NORTH_CAMPUS_GYM_TRACIE
# 249 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	clearflag FLAG_HIDE_TRACIE_CYRUS
# 250 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	removeobject LOCALID_GYMNASIUM_BLACK_BELT
# 251 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	removeobject LOCALID_GYMNASIUM_BREEDER_F
# 252 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	removeobject LOCALID_GYMNASIUM_TRACIE_2
# 253 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setflag FLAG_HIDE_NORTH_CAMPUS_GYM_ROTCART
# 254 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	removeobject LOCALID_GYMNASIUM_ROTCART
# 255 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	removeobject LOCALID_GYMNASIUM_ACE_TRAINER_F
# 256 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setobjectxyperm LOCALID_GYMNASIUM_COACH_CEDAR, 13, 7
# 257 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	getobjectxy OBJ_EVENT_ID_PLAYER, CURRENT_POSITION, VAR_0x8004, VAR_0x8005
# 258 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setobjectxy LOCALID_CAMERA, VAR_0x8004, VAR_0x8005
# 259 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	special RemoveCameraObject
# 261 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setvar VAR_NORTH_CAMPUS_STATE, NORTH_CAMPUS_STATE_CATCHING_REVIEW
# 262 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	questmenu QUEST_MENU_COMPLETE_QUEST, QUEST_POKEMON_BATTLES_101
# 263 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	questmenu QUEST_MENU_SET_ACTIVE, QUEST_READY_SET_THROW
# 264 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	playse SE_DEX_SEARCH
# 265 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_28
# 266 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitse
# 267 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	openquestmenu_active
# 268 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	callnative UpdateFollowingPokemon
# 269 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	clearflag FLAG_HIDE_NORTH_CAMPUS_GYM_OPTIONAL_NPCS
# 270 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	releaseobject LOCALID_GYMNASIUM_COACH_CEDAR
# 271 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	releaseobject LOCALID_GYMNASIUM_TRACIE
# 272 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	releaseobject LOCALID_GYMNASIUM_ACE_TRAINER_F
# 273 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	releaseobject LOCALID_GYMNASIUM_BREEDER_F
# 274 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	releaseobject LOCALID_GYMNASIUM_COLTON
# 275 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	releaseobject LOCALID_GYMNASIUM_BLACK_BELT
# 276 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	releaseobject LOCALID_GYMNASIUM_TRACIE_2
# 277 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	releaseobject LOCALID_GYMNASIUM_ROTCART
# 278 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	releaseall
	end

NorthCampus_Gymnasium_Enter_2:
# 50 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_CAMERA, NorthCampus_Gymnasium_Enter_Movement_2
	goto NorthCampus_Gymnasium_Enter_1

NorthCampus_Gymnasium_Enter_5:
# 128 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_ROTCART
# 129 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_13
# 130 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
	goto NorthCampus_Gymnasium_Enter_4

NorthCampus_Gymnasium_Enter_9:
# 143 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_CAMERA, NorthCampus_Gymnasium_Enter_Movement_14
	goto NorthCampus_Gymnasium_Enter_8

NorthCampus_Gymnasium_Enter_12:
# 154 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_CAMERA, NorthCampus_Gymnasium_Enter_Movement_16
	goto NorthCampus_Gymnasium_Enter_11

NorthCampus_Gymnasium_Enter_15:
# 179 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_CAMERA, NorthCampus_Gymnasium_Enter_Movement_20
	goto NorthCampus_Gymnasium_Enter_14

NorthCampus_Gymnasium_Enter_18:
# 184 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_ROTCART
# 185 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_19
# 186 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 187 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_22
# 188 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_ROTCART, NorthCampus_Gymnasium_Enter_Movement_23
# 189 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 190 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	savebgm MUS_DUMMY
# 191 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	fadedefaultbgm
# 192 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_COACH_CEDAR, NorthCampus_Gymnasium_Enter_Movement_24
# 193 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 194 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_15
# 195 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 196 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_20
# 197 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 198 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_TRACIE_2, NorthCampus_Gymnasium_Enter_Movement_25
# 199 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 200 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_4
# 201 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 202 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_21
# 203 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
	goto NorthCampus_Gymnasium_Enter_17


NorthCampus_Gymnasium_Coach_Cedar::
# 283 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	lock
# 284 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	faceplayer
# 285 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 286 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Coach_Cedar_Text_0
# 287 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 288 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	release
	end


NorthCampus_Gymnasium_Orthoc::
# 293 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	lock
# 294 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	faceplayer
# 295 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_ORTHOC
# 296 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	goto_if_set FLAG_DEFEATED_ORTHOC_MAIN_HALL, NorthCampus_Gymnasium_Orthoc_1
# 304 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Orthoc_Text_1, MSGBOX_YESNO
# 305 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq NorthCampus_Gymnasium_Orthoc_5
# 318 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 319 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_ORTHOC
# 320 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Orthoc_Text_4
# 322 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 323 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	release
	end

NorthCampus_Gymnasium_Orthoc_1:
# 298 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Orthoc_Text_0
# 299 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 300 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	release
	end

NorthCampus_Gymnasium_Orthoc_5:
# 306 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 307 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_ORTHOC
# 308 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Orthoc_Text_2
# 309 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	trainerbattle_no_intro TRAINER_MAIN_HALL_ORTHOC, NorthCampus_Gymnasium_Orthoc_Text_3
# 310 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 311 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_eq NorthCampus_Gymnasium_Orthoc_9
NorthCampus_Gymnasium_Orthoc_8:
# 314 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	release
	end

NorthCampus_Gymnasium_Orthoc_9:
# 312 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setflag FLAG_DEFEATED_ORTHOC_MAIN_HALL
	goto NorthCampus_Gymnasium_Orthoc_8


NorthCampus_Gymnasium_NPC1::
# 329 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	lock
# 330 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	faceplayer
# 331 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_NPC1_Text_0
# 332 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 333 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	release
	end


# 37 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_0:
# 37 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 37 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 37 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 37 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 37 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
	step_end

# 39 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_1:
# 39 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	face_left
	step_end

# 50 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_2:
# 50 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 50 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 50 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
	step_end

# 52 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_3:
# 52 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 52 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 52 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 52 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
	step_end

# 55 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_4:
# 55 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	face_up
	step_end

# 69 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_5:
# 69 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
	step_end

# 74 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_6:
# 74 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 74 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
	step_end

# 79 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_7:
# 79 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 79 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	face_down
	step_end

# 84 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_8:
# 84 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	emote_exclamation_mark
	step_end

# 90 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_9:
# 90 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
	step_end

# 96 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_10:
# 96 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 96 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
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
	walk_right
# 96 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 96 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 96 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	slide_up
# 96 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	slide_up
# 96 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	face_left
	step_end

# 97 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_11:
# 97 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 97 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 97 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 97 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 97 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 97 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 97 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 97 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 97 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 97 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 97 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 97 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 97 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 97 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 97 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 97 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
	step_end

# 112 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_12:
# 112 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	face_down
# 112 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	emote_exclamation_mark
	step_end

# 116 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_13:
# 116 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 116 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 116 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 116 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 116 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 116 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
	step_end

# 143 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_14:
# 143 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 143 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
	step_end

# 145 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_15:
# 145 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	face_right
	step_end

# 154 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_16:
# 154 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 154 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 154 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 154 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 154 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 154 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 154 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 154 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 154 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 154 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 154 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 154 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 154 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 154 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 154 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 154 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 154 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 154 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
	step_end

# 156 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_17:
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
# 156 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 156 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 156 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 156 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 156 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 156 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 156 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 156 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	face_right
	step_end

# 157 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_18:
# 157 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 157 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 157 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 157 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 157 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 157 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 157 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 157 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 157 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 157 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 157 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 157 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 157 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 157 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
	step_end

# 160 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_19:
# 160 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	slide_right
# 160 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	slide_right
# 160 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	slide_right
# 160 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	slide_up
# 160 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	slide_up
# 160 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	slide_up
# 160 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	slide_up
# 160 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	slide_up
	step_end

# 179 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_20:
# 179 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 179 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 179 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 179 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
	step_end

# 181 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_21:
# 181 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 181 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 181 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 181 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 181 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 181 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
	step_end

# 187 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_22:
# 187 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	face_down
	step_end

# 188 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_23:
# 188 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 188 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 188 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 188 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 188 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 188 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 188 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 188 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 188 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 188 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 188 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
	step_end

# 192 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_24:
# 192 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 192 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 192 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 192 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 192 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 192 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 192 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 192 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
	step_end

# 198 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_25:
# 198 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 198 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 198 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 198 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 198 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 198 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 198 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 198 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 198 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 198 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	face_down
	step_end

# 236 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_26:
# 236 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 236 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 236 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 236 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 236 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 236 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 236 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 236 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 236 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 236 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
	step_end

NorthCampus_Gymnasium_Enter_Text_0:
# 42 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Hey, {PLAYER}.\n"
	.string "I heard some rumors.\p"
	.string "We'll be randomly paired up to battle\n"
	.string "someone else in our class for review.\p"
	.string "The implications of that make me\n"
	.string "nervous…$"

NorthCampus_Gymnasium_Enter_Text_1:
# 45 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Alright, everyone!\n"
	.string "Gather up!$"

NorthCampus_Gymnasium_Enter_Text_2:
# 67 "data/maps/NorthCampus_Gymnasium/scripts.pory"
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
# 72 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "A Pokémon battle is about more than\n"
	.string "just throwing out attacks.\p"
	.string "You need to read your opponent,\n"
	.string "remember type matchups, and use your\l"
	.string "environment.\p"
	.string "But, most importantly…$"

NorthCampus_Gymnasium_Enter_Text_4:
# 77 "data/maps/NorthCampus_Gymnasium/scripts.pory"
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
# 82 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "With that being said,\n"
	.string "let's start the review!\p"
	.string "You will be randomly paired up with a\n"
	.string "classmate to have a 1v1 battle.\p"
	.string "Tracie, you're up first!$"

NorthCampus_Gymnasium_Enter_Text_6:
# 88 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Oh!$"

NorthCampus_Gymnasium_Enter_Text_7:
# 93 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "You'll be going up against…\n"
	.string "Colton!$"

NorthCampus_Gymnasium_Enter_Text_8:
# 95 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Whew…\n"
	.string "It's not Rotcart…$"

NorthCampus_Gymnasium_Enter_Text_9:
# 99 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "On to the next pair!\p"
	.string "We have {PLAYER}!$"

NorthCampus_Gymnasium_Enter_Text_10:
# 104 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "{PLAYER}, you'll be battling…\n"
	.string "Rotcart!$"

NorthCampus_Gymnasium_Enter_Text_11:
# 110 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Exactly what I wanted.$"

NorthCampus_Gymnasium_Enter_Text_12:
# 124 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Ahh, there you are, Rotcart!\n"
	.string "Ready to battle {PLAYER}?$"

NorthCampus_Gymnasium_Enter_Text_13:
# 129 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Won't matter, his ass is mine.$"

NorthCampus_Gymnasium_Enter_Text_14:
# 135 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Won't matter, her ass is mine.$"

NorthCampus_Gymnasium_Enter_Text_15:
# 139 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Very well.\p"
	.string "{PLAYER}, Rotcart,\n"
	.string "take your positions.$"

NorthCampus_Gymnasium_Enter_Text_16:
# 150 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Just because this is a practice match,\n"
	.string "don't expect me to go easy on the weak.\p"
	.string "Follow me.$"

NorthCampus_Gymnasium_Enter_Text_17:
# 166 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Kicking your ass will be a nice warm up\n"
	.string "before I fight those other weaklings.\p"
	.string "Try not to lose too fast.\n"
	.string "I want this to look like a real fight.$"

NorthCampus_Gymnasium_Enter_Text_18:
# 171 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Tch…\n"
	.string "Enjoy that while you still can.$"

NorthCampus_Gymnasium_Enter_Text_19:
# 185 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "That's what I thought.\p"
	.string "You're a loser, and you'll never be\n"
	.string "anything more.\p"
	.string "Get lost.$"

NorthCampus_Gymnasium_Enter_Text_20:
# 196 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Well done, {PLAYER}!\p"
	.string "Don't worry about losing,\n"
	.string "you showed great skill.\p"
	.string "Rotcart still has a lot to learn.$"

NorthCampus_Gymnasium_Enter_Text_21:
# 202 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "You okay, {PLAYER}?\n"
	.string "That was tough!\p"
	.string "Rotcart is really strong…\p"
	.string "I won my fight,\n"
	.string "at least!$"

NorthCampus_Gymnasium_Enter_Text_22:
# 207 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "You just got lucky.\p"
	.string "I'm still the best Trainer this school\n"
	.string "has seen.\p"
	.string "Kindly, piss off.$"

NorthCampus_Gymnasium_Enter_Text_23:
# 218 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Well done, {PLAYER}!\p"
	.string "You showed great skill and composure in\n"
	.string "that battle.\p"
	.string "Rotcart still has a lot to learn,\n"
	.string "it seems.$"

NorthCampus_Gymnasium_Enter_Text_24:
# 224 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "{PLAYER}!\n"
	.string "That was amazing!\p"
	.string "You really showed up Rotcart!\p"
	.string "I won my fight too!\p"
	.string "Looks like we both have a lot to be\n"
	.string "proud of.$"

NorthCampus_Gymnasium_Enter_Text_25:
# 230 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Attention seniors.\p"
	.string "Please report to the {COLOR GREEN}Wild Area{COLOR DARK_GRAY} for a\n"
	.string "review on catching Pokémon.\p"
	.string "Thank you.$"

NorthCampus_Gymnasium_Enter_Text_26:
# 234 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Time for the next review!\p"
	.string "C'mon, {PLAYER},\n"
	.string "I'll meet you there!$"

NorthCampus_Gymnasium_Enter_Text_27:
# 245 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "You and Tracie will do great!\p"
	.string "Remember to trust your Pokémon.\p"
	.string "The {COLOR GREEN}Wild Area{COLOR DARK_GRAY} is outside on the west\n"
	.string "side of {COLOR GREEN}North Campus{COLOR DARK_GRAY}.\p"
	.string "Good luck, {PLAYER}!$"

NorthCampus_Gymnasium_Enter_Text_28:
# 265 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "{COLOR BLUE}Ready, Set, Throw!{COLOR DARK_GRAY} has been added to\n"
	.string "your {COLOR BLUE}Quest Log{COLOR DARK_GRAY}.$"

NorthCampus_Gymnasium_Coach_Cedar_Text_0:
# 286 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Remember, Pokémon battles are not\n"
	.string "about who can bark the loudest.\p"
	.string "A true Trainer knows how to stay calm\n"
	.string "and collected in any situation.\p"
	.string "Trust in your Pokémon, and they will\n"
	.string "trust in you.$"

NorthCampus_Gymnasium_Orthoc_Text_0:
# 298 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Thank you for providing me a good\n"
	.string "challenge.$"

NorthCampus_Gymnasium_Orthoc_Text_1:
# 304 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Greetings.\pI am looking for someone to do\nbattle with.\pWould you like to have a\nmatch with me?$"

NorthCampus_Gymnasium_Orthoc_Text_2:
# 308 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Excellent.\n"
	.string "Let us begin.$"

NorthCampus_Gymnasium_Orthoc_Text_3:
# 309 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "It seems I have more work to do.$"

NorthCampus_Gymnasium_Orthoc_Text_4:
# 320 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "No?\n"
	.string "Then leave me to my training.$"

NorthCampus_Gymnasium_NPC1_Text_0:
# 331 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "I heard that Coach Cedar was a\n"
	.string "world-class Pokémon Trainer before\l"
	.string "becoming a teacher.\p"
	.string "I wonder if that's true…$"
