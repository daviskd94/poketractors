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
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_0
# 29 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 30 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_TRACIE, NorthCampus_Gymnasium_Enter_Movement_1
# 31 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 32 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 33 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_0
# 34 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 35 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 36 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_1
# 37 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 38 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	specialvar VAR_RESULT, SpawnCameraObject
# 39 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setobjectxy LOCALID_CAMERA, 20, 16
# 40 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_CAMERA, NorthCampus_Gymnasium_Enter_Movement_2
# 41 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_COACH_CEDAR, NorthCampus_Gymnasium_Enter_Movement_3
# 42 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 43 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	delay 10
# 44 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_ACE_TRAINER_F, NorthCampus_Gymnasium_Enter_Movement_4
# 45 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_4
# 46 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	delay 5
# 47 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_TRACIE, NorthCampus_Gymnasium_Enter_Movement_4
# 48 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	delay 5
# 49 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_COLTON, NorthCampus_Gymnasium_Enter_Movement_4
# 50 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_BREEDER_F, NorthCampus_Gymnasium_Enter_Movement_4
# 51 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	delay 4
# 52 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_BLACK_BELT, NorthCampus_Gymnasium_Enter_Movement_4
# 53 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 54 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	lockall
# 55 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	keepobjectloaded LOCALID_GYMNASIUM_COACH_CEDAR
# 56 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	keepobjectloaded LOCALID_GYMNASIUM_TRACIE
# 57 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	keepobjectloaded LOCALID_GYMNASIUM_ACE_TRAINER_F
# 58 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	keepobjectloaded LOCALID_GYMNASIUM_BREEDER_F
# 59 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	keepobjectloaded LOCALID_GYMNASIUM_COLTON
# 60 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	keepobjectloaded LOCALID_GYMNASIUM_BLACK_BELT
# 61 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	keepobjectloaded LOCALID_GYMNASIUM_TRACIE_2
# 62 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	keepobjectloaded LOCALID_GYMNASIUM_ROTCART
# 63 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 64 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_2
# 65 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 66 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_COACH_CEDAR, NorthCampus_Gymnasium_Enter_Movement_5
# 67 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 68 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 69 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_3
# 70 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 71 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_COACH_CEDAR, NorthCampus_Gymnasium_Enter_Movement_6
# 72 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 73 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 74 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_4
# 75 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 76 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_COACH_CEDAR, NorthCampus_Gymnasium_Enter_Movement_7
# 77 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 78 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 79 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_5
# 80 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 81 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_TRACIE, NorthCampus_Gymnasium_Enter_Movement_8
# 82 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	playse SE_PIN
# 83 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitse
# 84 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 85 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_6
# 86 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 87 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_TRACIE, NorthCampus_Gymnasium_Enter_Movement_9
# 88 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 89 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 90 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_7
# 91 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 92 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_8
# 93 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_TRACIE, NorthCampus_Gymnasium_Enter_Movement_10
# 94 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_COLTON, NorthCampus_Gymnasium_Enter_Movement_11
# 95 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 96 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_9
# 97 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 98 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_9
# 99 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 100 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 101 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_10
# 102 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 103 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	clearflag FLAG_HIDE_NORTH_CAMPUS_GYM_ROTCART
# 104 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	addobject LOCALID_GYMNASIUM_ROTCART
# 105 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	fadeoutbgm 0
# 106 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_UNKNOWN
# 107 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_11
# 108 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 109 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_12
# 110 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	playse SE_PIN
# 111 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitse
# 112 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	playbgm CUS_ENCOUNTER_ROTCART, TRUE
# 113 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_ROTCART, NorthCampus_Gymnasium_Enter_Movement_13
# 114 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 115 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_4
# 116 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 117 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setflag FLAG_HIDE_GYMNASIUM_TRACIE_COLTON
# 118 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	removeobject LOCALID_GYMNASIUM_TRACIE
# 119 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	removeobject LOCALID_GYMNASIUM_COLTON
# 120 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 121 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_12
# 122 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	checkplayergender
# 123 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq NorthCampus_Gymnasium_Enter_2
# 130 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_ROTCART
# 131 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_14
NorthCampus_Gymnasium_Enter_1:
# 133 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 134 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_15
# 135 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 136 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	specialvar VAR_RESULT, SpawnCameraObject
# 137 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq NorthCampus_Gymnasium_Enter_6
NorthCampus_Gymnasium_Enter_5:
# 140 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_ROTCART, NorthCampus_Gymnasium_Enter_Movement_15
# 141 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_1
# 142 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 143 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	delay 10
# 144 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_ROTCART
# 145 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_16
# 146 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 147 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	specialvar VAR_RESULT, SpawnCameraObject
# 148 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq NorthCampus_Gymnasium_Enter_9
NorthCampus_Gymnasium_Enter_8:
# 151 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_ROTCART, NorthCampus_Gymnasium_Enter_Movement_17
# 152 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_18
# 153 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 154 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovement LOCALID_GYMNASIUM_ROTCART
# 155 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_COACH_CEDAR, NorthCampus_Gymnasium_Enter_Movement_19
# 156 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovement LOCALID_GYMNASIUM_COACH_CEDAR
# 157 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setobjectxyperm LOCALID_GYMNASIUM_COACH_CEDAR, 22, 8
# 158 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	clearflag FLAG_HIDE_NORTH_CAMPUS_GYM_TRACIE
# 159 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	addobject LOCALID_GYMNASIUM_TRACIE_2
# 160 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_ROTCART
# 161 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_17
# 162 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 163 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	special HealPlayerParty
# 164 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setflag FLAG_WHITEOUT_CONTINUE
# 166 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	trainerbattle_no_intro TRAINER_ROTCART_1, NorthCampus_Gymnasium_Enter_Text_18
# 167 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	clearflag FLAG_WHITEOUT_CONTINUE
# 168 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 169 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	copyvar VAR_0x8008, VAR_RESULT
# 170 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	special HealPlayerParty
# 172 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	specialvar VAR_RESULT, SpawnCameraObject
# 173 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq NorthCampus_Gymnasium_Enter_12
NorthCampus_Gymnasium_Enter_11:
# 176 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_ROTCART, NorthCampus_Gymnasium_Enter_Movement_21
# 177 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 178 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	compare VAR_0x8008, B_OUTCOME_WON
	goto_if_ne NorthCampus_Gymnasium_Enter_15
# 201 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_ROTCART
# 202 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_22
# 203 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 204 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_22
# 205 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_ROTCART, NorthCampus_Gymnasium_Enter_Movement_23
# 206 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 207 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	savebgm MUS_DUMMY
# 208 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	fadedefaultbgm
# 209 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_COACH_CEDAR, NorthCampus_Gymnasium_Enter_Movement_24
# 210 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 211 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_15
# 212 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 213 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_23
# 214 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 215 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_TRACIE_2, NorthCampus_Gymnasium_Enter_Movement_25
# 216 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 217 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_4
# 218 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 219 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_24
# 220 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
NorthCampus_Gymnasium_Enter_14:
# 222 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	playse SE_DING_DONG
# 223 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitse
# 224 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_INTERCOM
# 225 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_25
# 226 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 228 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 229 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_26
# 230 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 231 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_TRACIE_2, NorthCampus_Gymnasium_Enter_Movement_26
# 232 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_15
# 233 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	delay 80
# 234 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_22
# 235 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	delay 130
# 236 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_15
# 237 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 238 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	fadedefaultbgm
# 239 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 240 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_27
# 241 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 242 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setflag FLAG_HIDE_GYMNASIUM_STUDENTS
# 243 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setflag FLAG_HIDE_NORTH_CAMPUS_GYM_TRACIE
# 244 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	clearflag FLAG_HIDE_TRACIE_CYRUS
# 245 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	removeobject LOCALID_GYMNASIUM_BLACK_BELT
# 246 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	removeobject LOCALID_GYMNASIUM_BREEDER_F
# 247 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	removeobject LOCALID_GYMNASIUM_TRACIE_2
# 248 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setflag FLAG_HIDE_NORTH_CAMPUS_GYM_ROTCART
# 249 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	removeobject LOCALID_GYMNASIUM_ROTCART
# 250 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	removeobject LOCALID_GYMNASIUM_ACE_TRAINER_F
# 251 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setobjectxyperm LOCALID_GYMNASIUM_COACH_CEDAR, 13, 7
# 252 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	getobjectxy OBJ_EVENT_ID_PLAYER, CURRENT_POSITION, VAR_0x8004, VAR_0x8005
# 253 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setobjectxy LOCALID_CAMERA, VAR_0x8004, VAR_0x8005
# 254 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	special RemoveCameraObject
# 256 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setvar VAR_NORTH_CAMPUS_STATE, NORTH_CAMPUS_STATE_CATCHING_REVIEW
# 257 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	subquestmenu QUEST_MENU_COMPLETE_QUEST, QUEST_ORIENTATION, ORIENTATION_SUB_BATTLING_101
# 258 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	playse SE_DEX_SEARCH
# 259 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_28
# 260 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitse
# 261 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	openquestmenu_active
# 262 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	callnative UpdateFollowingPokemon
# 263 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	clearflag FLAG_HIDE_NORTH_CAMPUS_GYM_OPTIONAL_NPCS
# 264 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	releaseobject LOCALID_GYMNASIUM_COACH_CEDAR
# 265 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	releaseobject LOCALID_GYMNASIUM_TRACIE
# 266 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	releaseobject LOCALID_GYMNASIUM_ACE_TRAINER_F
# 267 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	releaseobject LOCALID_GYMNASIUM_BREEDER_F
# 268 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	releaseobject LOCALID_GYMNASIUM_COLTON
# 269 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	releaseobject LOCALID_GYMNASIUM_BLACK_BELT
# 270 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	releaseobject LOCALID_GYMNASIUM_TRACIE_2
# 271 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	releaseobject LOCALID_GYMNASIUM_ROTCART
# 272 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	releaseall
	end

NorthCampus_Gymnasium_Enter_2:
# 125 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_ROTCART
# 126 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_13
	goto NorthCampus_Gymnasium_Enter_1

NorthCampus_Gymnasium_Enter_6:
# 138 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_CAMERA, NorthCampus_Gymnasium_Enter_Movement_14
	goto NorthCampus_Gymnasium_Enter_5

NorthCampus_Gymnasium_Enter_9:
# 149 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_CAMERA, NorthCampus_Gymnasium_Enter_Movement_16
	goto NorthCampus_Gymnasium_Enter_8

NorthCampus_Gymnasium_Enter_12:
# 174 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_CAMERA, NorthCampus_Gymnasium_Enter_Movement_20
	goto NorthCampus_Gymnasium_Enter_11

NorthCampus_Gymnasium_Enter_15:
# 179 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_ROTCART
# 180 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_19
# 181 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 182 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_22
# 183 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_ROTCART, NorthCampus_Gymnasium_Enter_Movement_23
# 184 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 185 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	savebgm MUS_DUMMY
# 186 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	fadedefaultbgm
# 187 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_COACH_CEDAR, NorthCampus_Gymnasium_Enter_Movement_24
# 188 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 189 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_15
# 190 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 191 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_20
# 192 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 193 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement LOCALID_GYMNASIUM_TRACIE_2, NorthCampus_Gymnasium_Enter_Movement_25
# 194 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	waitmovementall
# 195 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_Gymnasium_Enter_Movement_4
# 196 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 197 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Enter_Text_21
# 198 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
	goto NorthCampus_Gymnasium_Enter_14


NorthCampus_Gymnasium_Coach_Cedar::
# 277 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	lock
# 278 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	faceplayer
# 279 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_CEDAR
# 280 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Coach_Cedar_Text_0
# 281 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 282 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	release
	end


NorthCampus_Gymnasium_Orthoc::
# 287 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	lock
# 288 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	faceplayer
# 289 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_ORTHOC
# 290 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	goto_if_set FLAG_DEFEATED_ORTHOC_MAIN_HALL, NorthCampus_Gymnasium_Orthoc_1
# 298 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Orthoc_Text_1, MSGBOX_YESNO
# 299 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq NorthCampus_Gymnasium_Orthoc_5
# 312 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 313 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_ORTHOC
# 314 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Orthoc_Text_4
# 316 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 317 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	release
	end

NorthCampus_Gymnasium_Orthoc_1:
# 292 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Orthoc_Text_0
# 293 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 294 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	release
	end

NorthCampus_Gymnasium_Orthoc_5:
# 300 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 301 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setspeaker SP_NAME_ORTHOC
# 302 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_Orthoc_Text_2
# 303 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	trainerbattle_no_intro TRAINER_MAIN_HALL_ORTHOC, NorthCampus_Gymnasium_Orthoc_Text_3
# 304 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 305 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_eq NorthCampus_Gymnasium_Orthoc_9
NorthCampus_Gymnasium_Orthoc_8:
# 308 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	release
	end

NorthCampus_Gymnasium_Orthoc_9:
# 306 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	setflag FLAG_DEFEATED_ORTHOC_MAIN_HALL
	goto NorthCampus_Gymnasium_Orthoc_8


NorthCampus_Gymnasium_NPC1::
# 323 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	lock
# 324 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	faceplayer
# 325 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	msgbox NorthCampus_Gymnasium_NPC1_Text_0
# 326 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	closemessage
# 327 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	release
	end


# 28 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_0:
# 28 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 28 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 28 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 28 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 28 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
	step_end

# 30 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_1:
# 30 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	face_left
	step_end

# 40 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_2:
# 40 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 40 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 40 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
	step_end

# 41 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_3:
# 41 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 41 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 41 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 41 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
	step_end

# 44 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_4:
# 44 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	face_up
	step_end

# 66 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_5:
# 66 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
	step_end

# 71 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_6:
# 71 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 71 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
	step_end

# 76 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_7:
# 76 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 76 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	face_down
	step_end

# 81 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_8:
# 81 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	emote_exclamation_mark
	step_end

# 87 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_9:
# 87 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
	step_end

# 93 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_10:
# 93 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 93 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 93 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 93 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 93 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 93 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 93 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 93 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 93 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 93 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 93 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 93 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 93 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	slide_up
# 93 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	slide_up
# 93 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	face_left
	step_end

# 94 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_11:
# 94 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 94 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 94 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 94 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 94 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 94 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 94 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 94 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 94 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 94 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 94 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 94 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 94 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 94 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 94 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 94 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
	step_end

# 109 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_12:
# 109 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	face_down
# 109 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	emote_exclamation_mark
	step_end

# 113 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_13:
# 113 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 113 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 113 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 113 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 113 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 113 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
	step_end

# 138 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_14:
# 138 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 138 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
	step_end

# 140 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_15:
# 140 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	face_right
	step_end

# 149 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_16:
# 149 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 149 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 149 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 149 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 149 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 149 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 149 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 149 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 149 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 149 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 149 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 149 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 149 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 149 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 149 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 149 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 149 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 149 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
	step_end

# 151 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_17:
# 151 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 151 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 151 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 151 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 151 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 151 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 151 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 151 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 151 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 151 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 151 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 151 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 151 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 151 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 151 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 151 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 151 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 151 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 151 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 151 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 151 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	face_right
	step_end

# 152 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_18:
# 152 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 152 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 152 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 152 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 152 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 152 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 152 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 152 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 152 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 152 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 152 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 152 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_up
# 152 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 152 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
	step_end

# 155 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_19:
# 155 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	slide_right
# 155 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	slide_right
# 155 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	slide_right
# 155 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	slide_up
# 155 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	slide_up
# 155 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	slide_up
# 155 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	slide_up
# 155 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	slide_up
	step_end

# 174 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_20:
# 174 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 174 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 174 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 174 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
	step_end

# 176 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_21:
# 176 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 176 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 176 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 176 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 176 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 176 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
	step_end

# 182 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_22:
# 182 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	face_down
	step_end

# 183 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_23:
# 183 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 183 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 183 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 183 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 183 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 183 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 183 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 183 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 183 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 183 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 183 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
	step_end

# 187 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_24:
# 187 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 187 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 187 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 187 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 187 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 187 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 187 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 187 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
	step_end

# 193 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_25:
# 193 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 193 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 193 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 193 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 193 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 193 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 193 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 193 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 193 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_left
# 193 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	face_down
	step_end

# 231 "data/maps/NorthCampus_Gymnasium/scripts.pory"
NorthCampus_Gymnasium_Enter_Movement_26:
# 231 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 231 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 231 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_right
# 231 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 231 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 231 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 231 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 231 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 231 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
# 231 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	walk_down
	step_end

NorthCampus_Gymnasium_Enter_Text_0:
# 33 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Hey, {PLAYER}.\n"
	.string "I heard some rumors.\p"
	.string "We'll be randomly paired up to battle\n"
	.string "someone else in our class for review.\p"
	.string "The implications of that make me\n"
	.string "nervous…$"

NorthCampus_Gymnasium_Enter_Text_1:
# 36 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Alright, everyone!\n"
	.string "Gather up!$"

NorthCampus_Gymnasium_Enter_Text_2:
# 64 "data/maps/NorthCampus_Gymnasium/scripts.pory"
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
# 69 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "A Pokémon battle is about more than\n"
	.string "just throwing out attacks.\p"
	.string "You need to read your opponent,\n"
	.string "remember type matchups, and use your\l"
	.string "environment.\p"
	.string "But, most importantly…$"

NorthCampus_Gymnasium_Enter_Text_4:
# 74 "data/maps/NorthCampus_Gymnasium/scripts.pory"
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
# 79 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "With that being said,\n"
	.string "let's start the review!\p"
	.string "You will be randomly paired up with a\n"
	.string "classmate to have a 1v1 battle.\p"
	.string "Tracie, you're up first!$"

NorthCampus_Gymnasium_Enter_Text_6:
# 85 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Oh!$"

NorthCampus_Gymnasium_Enter_Text_7:
# 90 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "You'll be going up against…\n"
	.string "Colton!$"

NorthCampus_Gymnasium_Enter_Text_8:
# 92 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Whew…\n"
	.string "It's not Rotcart…$"

NorthCampus_Gymnasium_Enter_Text_9:
# 96 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "On to the next pair!\p"
	.string "We have {PLAYER}!$"

NorthCampus_Gymnasium_Enter_Text_10:
# 101 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "{PLAYER}, you'll be battling…\n"
	.string "Rotcart!$"

NorthCampus_Gymnasium_Enter_Text_11:
# 107 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Exactly what I wanted.$"

NorthCampus_Gymnasium_Enter_Text_12:
# 121 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Ahh, there you are, Rotcart!\n"
	.string "Ready to battle {PLAYER}?$"

NorthCampus_Gymnasium_Enter_Text_13:
# 126 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Won't matter, his ass is mine.$"

NorthCampus_Gymnasium_Enter_Text_14:
# 131 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Won't matter, her ass is mine.$"

NorthCampus_Gymnasium_Enter_Text_15:
# 134 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Very well.\p"
	.string "{PLAYER}, Rotcart,\n"
	.string "take your positions.$"

NorthCampus_Gymnasium_Enter_Text_16:
# 145 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Just because this is a practice match,\n"
	.string "don't expect me to go easy on the weak.\p"
	.string "Follow me.$"

NorthCampus_Gymnasium_Enter_Text_17:
# 161 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Kicking your ass will be a nice warm up\n"
	.string "before I fight those other weaklings.\p"
	.string "Try not to lose too fast.\n"
	.string "I want this to look like a real fight.$"

NorthCampus_Gymnasium_Enter_Text_18:
# 166 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Tch…\n"
	.string "Enjoy that while you still can.$"

NorthCampus_Gymnasium_Enter_Text_19:
# 180 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "That's what I thought.\p"
	.string "You're a loser, and you'll never be\n"
	.string "anything more.\p"
	.string "Get lost.$"

NorthCampus_Gymnasium_Enter_Text_20:
# 191 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Well done, {PLAYER}!\p"
	.string "Don't worry about losing,\n"
	.string "you showed great skill.\p"
	.string "Rotcart still has a lot to learn.$"

NorthCampus_Gymnasium_Enter_Text_21:
# 197 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "You okay, {PLAYER}?\n"
	.string "That was tough!\p"
	.string "Rotcart is really strong…\p"
	.string "I won my fight,\n"
	.string "at least!$"

NorthCampus_Gymnasium_Enter_Text_22:
# 202 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "You just got lucky.\p"
	.string "I'm still the best Trainer this school\n"
	.string "has seen.\p"
	.string "Kindly, piss off.$"

NorthCampus_Gymnasium_Enter_Text_23:
# 213 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Well done, {PLAYER}!\p"
	.string "You showed great skill and composure in\n"
	.string "that battle.\p"
	.string "Rotcart still has a lot to learn,\n"
	.string "it seems.$"

NorthCampus_Gymnasium_Enter_Text_24:
# 219 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "{PLAYER}!\n"
	.string "That was amazing!\p"
	.string "You really showed up Rotcart!\p"
	.string "I won my fight too!\p"
	.string "Looks like we both have a lot to be\n"
	.string "proud of.$"

NorthCampus_Gymnasium_Enter_Text_25:
# 225 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Attention seniors.\p"
	.string "Please report to the {COLOR GREEN}Wild Area{COLOR DARK_GRAY} for a\n"
	.string "review on catching Pokémon.\p"
	.string "Thank you.$"

NorthCampus_Gymnasium_Enter_Text_26:
# 229 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Time for the next review!\p"
	.string "C'mon, {PLAYER},\n"
	.string "I'll meet you there!$"

NorthCampus_Gymnasium_Enter_Text_27:
# 240 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "You and Tracie will do great!\p"
	.string "Remember to trust your Pokémon.\p"
	.string "The {COLOR GREEN}Wild Area{COLOR DARK_GRAY} is outside on the west\n"
	.string "side of {COLOR GREEN}North Campus{COLOR DARK_GRAY}.\p"
	.string "Good luck, {PLAYER}!$"

NorthCampus_Gymnasium_Enter_Text_28:
# 259 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "{COLOR BLUE}Orientation{COLOR DARK_GRAY} updated!\p"
	.string "{COLOR BLUE}Ready, Set, Throw!{COLOR DARK_GRAY} is now active.$"

NorthCampus_Gymnasium_Coach_Cedar_Text_0:
# 280 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Remember, Pokémon battles are not\n"
	.string "about who can bark the loudest.\p"
	.string "A true Trainer knows how to stay calm\n"
	.string "and collected in any situation.\p"
	.string "Trust in your Pokémon, and they will\n"
	.string "trust in you.$"

NorthCampus_Gymnasium_Orthoc_Text_0:
# 292 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Thank you for providing me a good\n"
	.string "challenge.$"

NorthCampus_Gymnasium_Orthoc_Text_1:
# 298 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Greetings.\pI am looking for someone to do\nbattle with.\pWould you like to have a\nmatch with me?$"

NorthCampus_Gymnasium_Orthoc_Text_2:
# 302 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "Excellent.\n"
	.string "Let us begin.$"

NorthCampus_Gymnasium_Orthoc_Text_3:
# 303 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "It seems I have more work to do.$"

NorthCampus_Gymnasium_Orthoc_Text_4:
# 314 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "No?\n"
	.string "Then leave me to my training.$"

NorthCampus_Gymnasium_NPC1_Text_0:
# 325 "data/maps/NorthCampus_Gymnasium/scripts.pory"
	.string "I heard that Coach Cedar was a\n"
	.string "world-class Pokémon Trainer before\l"
	.string "becoming a teacher.\p"
	.string "I wonder if that's true…$"
