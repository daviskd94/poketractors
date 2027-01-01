NorthCampus_LectureHall_MapScripts::
# 2 "data/maps/NorthCampus_LectureHall/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, NorthCampus_LectureHall_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

NorthCampus_LectureHall_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 3 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setflag FLAG_HIDE_NORTH_CAMPUS_LECTURE_ROTCART
# 4 "data/maps/NorthCampus_LectureHall/scripts.pory"
	compare VAR_NORTH_CAMPUS_STATE, NORTH_CAMPUS_STATE_ORIENTATION
	goto_if_eq NorthCampus_LectureHall_MapScripts_MAP_SCRIPT_ON_TRANSITION_2
# 8 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setflag FLAG_HIDE_LECTURE_HALL_STUDENTS
NorthCampus_LectureHall_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 10 "data/maps/NorthCampus_LectureHall/scripts.pory"
	compare VAR_NORTH_CAMPUS_STATE, NORTH_CAMPUS_STATE_RETURN_TO_LECTURE_HALL
	goto_if_eq NorthCampus_LectureHall_MapScripts_MAP_SCRIPT_ON_TRANSITION_6
# 10 "data/maps/NorthCampus_LectureHall/scripts.pory"
	compare VAR_NORTH_CAMPUS_STATE, NORTH_CAMPUS_STATE_PRESIDENT_TEST
	goto_if_eq NorthCampus_LectureHall_MapScripts_MAP_SCRIPT_ON_TRANSITION_10
NorthCampus_LectureHall_MapScripts_MAP_SCRIPT_ON_TRANSITION_7:
# 13 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setflag FLAG_HIDE_TRACIE_LECTURE_HALL
NorthCampus_LectureHall_MapScripts_MAP_SCRIPT_ON_TRANSITION_5:
# 15 "data/maps/NorthCampus_LectureHall/scripts.pory"
	compare VAR_NORTH_CAMPUS_STATE, NORTH_CAMPUS_STATE_PRESIDENT_TEST
	goto_if_eq NorthCampus_LectureHall_MapScripts_MAP_SCRIPT_ON_TRANSITION_14
NorthCampus_LectureHall_MapScripts_MAP_SCRIPT_ON_TRANSITION_13:
# 23 "data/maps/NorthCampus_LectureHall/scripts.pory"
	compare VAR_NORTH_CAMPUS_STATE, NORTH_CAMPUS_STATE_RETURN_TO_LECTURE_HALL
	goto_if_eq NorthCampus_LectureHall_MapScripts_MAP_SCRIPT_ON_TRANSITION_16
# 32 "data/maps/NorthCampus_LectureHall/scripts.pory"
	compare VAR_NORTH_CAMPUS_STATE, NORTH_CAMPUS_STATE_BATTLE_REVIEW
	goto_if_eq NorthCampus_LectureHall_MapScripts_MAP_SCRIPT_ON_TRANSITION_17
# 32 "data/maps/NorthCampus_LectureHall/scripts.pory"
	compare VAR_NORTH_CAMPUS_STATE, NORTH_CAMPUS_STATE_CATCHING_REVIEW
	goto_if_eq NorthCampus_LectureHall_MapScripts_MAP_SCRIPT_ON_TRANSITION_17
# 32 "data/maps/NorthCampus_LectureHall/scripts.pory"
	compare VAR_NORTH_CAMPUS_STATE, NORTH_CAMPUS_STATE_CAVERN_REVIEW
	goto_if_eq NorthCampus_LectureHall_MapScripts_MAP_SCRIPT_ON_TRANSITION_17
	return

NorthCampus_LectureHall_MapScripts_MAP_SCRIPT_ON_TRANSITION_2:
# 5 "data/maps/NorthCampus_LectureHall/scripts.pory"
	clearflag FLAG_HIDE_LECTURE_HALL_STUDENTS
# 6 "data/maps/NorthCampus_LectureHall/scripts.pory"
	clearflag FLAG_HIDE_MARIO_MAPLE_LECTURE_HALL
	goto NorthCampus_LectureHall_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

NorthCampus_LectureHall_MapScripts_MAP_SCRIPT_ON_TRANSITION_6:
# 11 "data/maps/NorthCampus_LectureHall/scripts.pory"
	clearflag FLAG_HIDE_TRACIE_LECTURE_HALL
	goto NorthCampus_LectureHall_MapScripts_MAP_SCRIPT_ON_TRANSITION_5

NorthCampus_LectureHall_MapScripts_MAP_SCRIPT_ON_TRANSITION_10:
# 10 "data/maps/NorthCampus_LectureHall/scripts.pory"
	goto_if_unset FLAG_HIDE_MARIO_MAPLE_LECTURE_HALL, NorthCampus_LectureHall_MapScripts_MAP_SCRIPT_ON_TRANSITION_6
	goto NorthCampus_LectureHall_MapScripts_MAP_SCRIPT_ON_TRANSITION_7

NorthCampus_LectureHall_MapScripts_MAP_SCRIPT_ON_TRANSITION_14:
# 16 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectxyperm LOCALID_MAPLE_LECTURE_HALL, 11, 6
# 17 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectxyperm LOCALID_MARIO_LECTURE_HALL, 12, 5
# 18 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectxyperm LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL_2, 15, 6
# 19 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectmovementtype LOCALID_MAPLE_LECTURE_HALL, MOVEMENT_TYPE_FACE_RIGHT
# 20 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectmovementtype LOCALID_MARIO_LECTURE_HALL, MOVEMENT_TYPE_FACE_RIGHT
# 21 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectmovementtype LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL_2, MOVEMENT_TYPE_FACE_LEFT
	goto NorthCampus_LectureHall_MapScripts_MAP_SCRIPT_ON_TRANSITION_13

NorthCampus_LectureHall_MapScripts_MAP_SCRIPT_ON_TRANSITION_16:
# 24 "data/maps/NorthCampus_LectureHall/scripts.pory"
	clearflag FLAG_HIDE_TRACIE_LECTURE_HALL
# 25 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectmovementtype LOCALID_MAPLE_LECTURE_HALL, MOVEMENT_TYPE_FACE_RIGHT
# 26 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectmovementtype LOCALID_MARIO_LECTURE_HALL, MOVEMENT_TYPE_FACE_RIGHT
# 27 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectmovementtype LOCALID_ROTCART_LECTURE_HALL_2, MOVEMENT_TYPE_FACE_LEFT
# 28 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectxyperm LOCALID_MAPLE_LECTURE_HALL, 10, 5
# 29 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectxyperm LOCALID_MARIO_LECTURE_HALL, 12, 5
# 30 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectxyperm LOCALID_ROTCART_LECTURE_HALL_2, 18, 5
	return

NorthCampus_LectureHall_MapScripts_MAP_SCRIPT_ON_TRANSITION_17:
# 33 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectxyperm LOCALID_MAPLE_LECTURE_HALL, 16, 5
# 34 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectxyperm LOCALID_MARIO_LECTURE_HALL, 15, 5
	return


NorthCampus_LectureHall_Maple::
# 39 "data/maps/NorthCampus_LectureHall/scripts.pory"
	goto_if_set FLAG_POST_PROFESSOR_HANZNEESTOZ, NorthCampus_LectureHall_Maple_1
# 49 "data/maps/NorthCampus_LectureHall/scripts.pory"
	lock
# 50 "data/maps/NorthCampus_LectureHall/scripts.pory"
	faceplayer
# 51 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MAPLE
# 52 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_Maple_Text_1
# 53 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 54 "data/maps/NorthCampus_LectureHall/scripts.pory"
	release
	end

NorthCampus_LectureHall_Maple_1:
# 40 "data/maps/NorthCampus_LectureHall/scripts.pory"
	lock
# 41 "data/maps/NorthCampus_LectureHall/scripts.pory"
	faceplayer
# 42 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MAPLE
# 43 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_Maple_Text_0
# 44 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 45 "data/maps/NorthCampus_LectureHall/scripts.pory"
	release
	end


NorthCampus_LectureHall_Mario::
# 60 "data/maps/NorthCampus_LectureHall/scripts.pory"
	compare VAR_NORTH_CAMPUS_STATE, NORTH_CAMPUS_STATE_PRESIDENT_TEST
	goto_if_eq NorthCampus_LectureHall_Mario_4
NorthCampus_LectureHall_Mario_2:
# 243 "data/maps/NorthCampus_LectureHall/scripts.pory"
	lock
# 244 "data/maps/NorthCampus_LectureHall/scripts.pory"
	faceplayer
# 245 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MARIO
# 246 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_Mario_Text_21
# 247 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 248 "data/maps/NorthCampus_LectureHall/scripts.pory"
	release
	end

NorthCampus_LectureHall_Mario_1:
# 61 "data/maps/NorthCampus_LectureHall/scripts.pory"
	lock
# 62 "data/maps/NorthCampus_LectureHall/scripts.pory"
	faceplayer
# 63 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MARIO
# 64 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_Mario_Text_0, MSGBOX_YESNO
# 65 "data/maps/NorthCampus_LectureHall/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq NorthCampus_LectureHall_Mario_8
# 234 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 235 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MARIO
# 236 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_Mario_Text_20
# 237 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 238 "data/maps/NorthCampus_LectureHall/scripts.pory"
	releaseall
	end

NorthCampus_LectureHall_Mario_3:
# 60 "data/maps/NorthCampus_LectureHall/scripts.pory"
	goto_if_unset FLAG_HIDE_MARIO_MAPLE_LECTURE_HALL, NorthCampus_LectureHall_Mario_1
	goto NorthCampus_LectureHall_Mario_2

NorthCampus_LectureHall_Mario_4:
# 60 "data/maps/NorthCampus_LectureHall/scripts.pory"
	goto_if_set FLAG_POST_PROFESSOR_HANZNEESTOZ, NorthCampus_LectureHall_Mario_3
	goto NorthCampus_LectureHall_Mario_2

NorthCampus_LectureHall_Mario_8:
# 66 "data/maps/NorthCampus_LectureHall/scripts.pory"
	lockall
# 67 "data/maps/NorthCampus_LectureHall/scripts.pory"
	keepobjectloaded LOCALID_MAPLE_LECTURE_HALL
# 68 "data/maps/NorthCampus_LectureHall/scripts.pory"
	keepobjectloaded LOCALID_MARIO_LECTURE_HALL
# 69 "data/maps/NorthCampus_LectureHall/scripts.pory"
	keepobjectloaded LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL_2
# 70 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 71 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MARIO
# 72 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_Mario_Text_1
# 73 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 74 "data/maps/NorthCampus_LectureHall/scripts.pory"
	call Mario_Facing_Direction
# 75 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_MARIO_LECTURE_HALL, NorthCampus_LectureHall_Mario_Movement_0
# 76 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_MAPLE_LECTURE_HALL, NorthCampus_LectureHall_Mario_Movement_0
# 77 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL_2, NorthCampus_LectureHall_Mario_Movement_1
# 78 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 79 "data/maps/NorthCampus_LectureHall/scripts.pory"
	specialvar VAR_RESULT, SpawnCameraObject
# 80 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectxy LOCALID_CAMERA, 18, 6
# 81 "data/maps/NorthCampus_LectureHall/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq NorthCampus_LectureHall_Mario_12
NorthCampus_LectureHall_Mario_11:
# 84 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 85 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MARIO
# 86 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_Mario_Text_2
# 87 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 89 "data/maps/NorthCampus_LectureHall/scripts.pory"
	trainerbattle_no_intro TRAINER_MARIO_1, NorthCampus_LectureHall_Mario_Text_3
# 90 "data/maps/NorthCampus_LectureHall/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 91 "data/maps/NorthCampus_LectureHall/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_ne NorthCampus_LectureHall_Mario_15
# 114 "data/maps/NorthCampus_LectureHall/scripts.pory"
	specialvar VAR_RESULT, SpawnCameraObject
# 115 "data/maps/NorthCampus_LectureHall/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq NorthCampus_LectureHall_Mario_18
NorthCampus_LectureHall_Mario_17:
# 118 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_MARIO_LECTURE_HALL, NorthCampus_LectureHall_Mario_Movement_5
# 119 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 120 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MARIO
# 121 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_Mario_Text_4
# 122 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 123 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL_2, NorthCampus_LectureHall_Mario_Movement_6
# 124 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 125 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL_2, NorthCampus_LectureHall_Mario_Movement_7
# 126 "data/maps/NorthCampus_LectureHall/scripts.pory"
	playse SE_LEDGE
# 127 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 128 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL_2, NorthCampus_LectureHall_Mario_Movement_7
# 129 "data/maps/NorthCampus_LectureHall/scripts.pory"
	playse SE_LEDGE
# 130 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 131 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_LectureHall_Mario_Movement_8
# 132 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 133 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_Mario_Text_5
# 134 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 135 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_MAPLE_LECTURE_HALL, NorthCampus_LectureHall_Mario_Movement_9
# 136 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 137 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL_2, NorthCampus_LectureHall_Mario_Movement_3
# 138 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_LectureHall_Mario_Movement_3
# 139 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 140 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MAPLE
# 141 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_Mario_Text_6
# 142 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MARIO
# 143 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_Mario_Text_7
# 144 "data/maps/NorthCampus_LectureHall/scripts.pory"
	giveitem ITEM_EXP_SHARE
# 145 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MARIO
# 146 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_Mario_Text_8
# 147 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 148 "data/maps/NorthCampus_LectureHall/scripts.pory"
	playse SE_DING_DONG
# 149 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitse
# 150 "data/maps/NorthCampus_LectureHall/scripts.pory"
	delay 40
# 151 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_INTERCOM
# 152 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_Mario_Text_9
# 153 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MAPLE
# 154 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_Mario_Text_10
# 155 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 156 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL_2, NorthCampus_LectureHall_Mario_Movement_10
# 157 "data/maps/NorthCampus_LectureHall/scripts.pory"
	playse SE_PIN
# 158 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitse
# 159 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 160 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_Mario_Text_11
# 161 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MARIO
# 162 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_Mario_Text_12
# 163 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL_2, NorthCampus_LectureHall_Mario_Movement_11
# 164 "data/maps/NorthCampus_LectureHall/scripts.pory"
	playse SE_LEDGE
# 165 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 166 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL_2, NorthCampus_LectureHall_Mario_Movement_11
# 167 "data/maps/NorthCampus_LectureHall/scripts.pory"
	playse SE_LEDGE
# 168 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 169 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 170 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_Mario_Text_13
# 171 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 172 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_LectureHall_Mario_Movement_8
# 173 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL_2, NorthCampus_LectureHall_Mario_Movement_12
# 174 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 175 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 176 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_Mario_Text_14
# 177 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 178 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_LectureHall_Mario_Movement_0
# 179 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL_2, NorthCampus_LectureHall_Mario_Movement_13
# 180 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 181 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_LectureHall_Mario_Movement_8
# 182 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_MAPLE_LECTURE_HALL, NorthCampus_LectureHall_Mario_Movement_8
# 183 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_MARIO_LECTURE_HALL, NorthCampus_LectureHall_Mario_Movement_8
# 184 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL_2, NorthCampus_LectureHall_Mario_Movement_14
# 185 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 186 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MAPLE
# 187 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_Mario_Text_15
# 188 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_MAPLE_LECTURE_HALL, NorthCampus_LectureHall_Mario_Movement_12
# 189 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MAPLE
# 190 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_Mario_Text_16
# 191 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_LectureHall_Mario_Movement_3
# 192 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MARIO
# 193 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_Mario_Text_17
# 194 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_MAPLE_LECTURE_HALL, NorthCampus_LectureHall_Mario_Movement_0
# 195 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_MARIO_LECTURE_HALL, NorthCampus_LectureHall_Mario_Movement_0
# 196 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MARIO
# 197 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_Mario_Text_18
# 198 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 199 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_LectureHall_Mario_Movement_0
# 200 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_MAPLE_LECTURE_HALL, NorthCampus_LectureHall_Mario_Movement_15
# 201 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_MARIO_LECTURE_HALL, NorthCampus_LectureHall_Mario_Movement_16
# 202 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 203 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_LectureHall_Mario_Movement_8
# 204 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_MAPLE_LECTURE_HALL, NorthCampus_LectureHall_Mario_Movement_17
# 205 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_MARIO_LECTURE_HALL, NorthCampus_LectureHall_Mario_Movement_18
# 206 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 207 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setflag FLAG_HIDE_TRACIE_LECTURE_HALL
# 208 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setflag FLAG_HIDE_MARIO_MAPLE_LECTURE_HALL
# 209 "data/maps/NorthCampus_LectureHall/scripts.pory"
	clearflag FLAG_HIDE_ROUTE_1_BOAT
# 210 "data/maps/NorthCampus_LectureHall/scripts.pory"
	clearflag FLAG_HIDE_ROUTE_1_NPCS
# 212 "data/maps/NorthCampus_LectureHall/scripts.pory"
	getobjectxy OBJ_EVENT_ID_PLAYER, CURRENT_POSITION, VAR_0x8004, VAR_0x8005
# 213 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectxy LOCALID_CAMERA, VAR_0x8004, VAR_0x8005
# 214 "data/maps/NorthCampus_LectureHall/scripts.pory"
	special RemoveCameraObject
# 215 "data/maps/NorthCampus_LectureHall/scripts.pory"
	removeobject LOCALID_MAPLE_LECTURE_HALL
# 216 "data/maps/NorthCampus_LectureHall/scripts.pory"
	removeobject LOCALID_MARIO_LECTURE_HALL
# 217 "data/maps/NorthCampus_LectureHall/scripts.pory"
	removeobject LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL_2
# 218 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setvar VAR_NORTH_CAMPUS_STATE, NORTH_CAMPUS_STATE_PRESIDENT_TEST
# 219 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setvar VAR_ROUTE1_STATE, 1
# 220 "data/maps/NorthCampus_LectureHall/scripts.pory"
	questmenu QUEST_MENU_COMPLETE_QUEST, QUEST_PRESIDENT_TEST
# 221 "data/maps/NorthCampus_LectureHall/scripts.pory"
	questmenu QUEST_MENU_SET_ACTIVE, QUEST_NEXT_STOP_ADVENTURE
# 222 "data/maps/NorthCampus_LectureHall/scripts.pory"
	playse SE_DEX_SEARCH
# 223 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_Mario_Text_19
# 224 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitse
# 225 "data/maps/NorthCampus_LectureHall/scripts.pory"
	openquestmenu_active
# 226 "data/maps/NorthCampus_LectureHall/scripts.pory"
	callnative UpdateFollowingPokemon
# 227 "data/maps/NorthCampus_LectureHall/scripts.pory"
	releaseobject LOCALID_MAPLE_LECTURE_HALL
# 228 "data/maps/NorthCampus_LectureHall/scripts.pory"
	releaseobject LOCALID_MARIO_LECTURE_HALL
# 229 "data/maps/NorthCampus_LectureHall/scripts.pory"
	releaseobject LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL_2
# 230 "data/maps/NorthCampus_LectureHall/scripts.pory"
	releaseall
	end

NorthCampus_LectureHall_Mario_12:
# 82 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_CAMERA, NorthCampus_LectureHall_Mario_Movement_2
	goto NorthCampus_LectureHall_Mario_11

NorthCampus_LectureHall_Mario_15:
# 92 "data/maps/NorthCampus_LectureHall/scripts.pory"
	cleartrainerflag TRAINER_MARIO_1
# 93 "data/maps/NorthCampus_LectureHall/scripts.pory"
	special HealPlayerParty
# 95 "data/maps/NorthCampus_LectureHall/scripts.pory"
	fadescreen FADE_TO_BLACK
# 96 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectxy LOCALID_MAPLE_LECTURE_HALL, 11, 6
# 97 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectxy LOCALID_MARIO_LECTURE_HALL, 12, 5
# 98 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectxy LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL_2, 15, 6
# 99 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_MAPLE_LECTURE_HALL, NorthCampus_LectureHall_Mario_Movement_0
# 100 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_MARIO_LECTURE_HALL, NorthCampus_LectureHall_Mario_Movement_0
# 101 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL_2, NorthCampus_LectureHall_Mario_Movement_3
# 102 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 103 "data/maps/NorthCampus_LectureHall/scripts.pory"
	getobjectxy OBJ_EVENT_ID_PLAYER, CURRENT_POSITION, VAR_0x8004, VAR_0x8005
# 104 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectxy LOCALID_CAMERA, VAR_0x8004, VAR_0x8005
# 105 "data/maps/NorthCampus_LectureHall/scripts.pory"
	special RemoveCameraObject
# 106 "data/maps/NorthCampus_LectureHall/scripts.pory"
	releaseobject LOCALID_MAPLE_LECTURE_HALL
# 107 "data/maps/NorthCampus_LectureHall/scripts.pory"
	releaseobject LOCALID_MARIO_LECTURE_HALL
# 108 "data/maps/NorthCampus_LectureHall/scripts.pory"
	releaseobject LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL_2
# 109 "data/maps/NorthCampus_LectureHall/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 110 "data/maps/NorthCampus_LectureHall/scripts.pory"
	releaseall
	end

NorthCampus_LectureHall_Mario_18:
# 116 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_CAMERA, NorthCampus_LectureHall_Mario_Movement_4
	goto NorthCampus_LectureHall_Mario_17


Mario_Facing_Direction::
# 254 "data/maps/NorthCampus_LectureHall/scripts.pory"
	specialvar VAR_RESULT, GetPlayerFacingDirection
# 255 "data/maps/NorthCampus_LectureHall/scripts.pory"
	switch VAR_RESULT
# 256 "data/maps/NorthCampus_LectureHall/scripts.pory"
	case DIR_NORTH, Mario_Facing_Direction_2
# 260 "data/maps/NorthCampus_LectureHall/scripts.pory"
	case DIR_SOUTH, Mario_Facing_Direction_3
# 264 "data/maps/NorthCampus_LectureHall/scripts.pory"
	case DIR_EAST, Mario_Facing_Direction_4
# 268 "data/maps/NorthCampus_LectureHall/scripts.pory"
	case DIR_WEST, Mario_Facing_Direction_5
	return

Mario_Facing_Direction_2:
# 257 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Mario_Facing_Direction_Movement_0
# 258 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 259 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Mario_Facing_Direction_Movement_1
	return

Mario_Facing_Direction_3:
# 261 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Mario_Facing_Direction_Movement_2
# 262 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 263 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Mario_Facing_Direction_Movement_1
	return

Mario_Facing_Direction_4:
# 265 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Mario_Facing_Direction_Movement_3
# 266 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 267 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Mario_Facing_Direction_Movement_1
	return

Mario_Facing_Direction_5:
# 269 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Mario_Facing_Direction_Movement_4
# 270 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 271 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Mario_Facing_Direction_Movement_1
	return


NorthCampus_LectureHall_Tracie::
# 276 "data/maps/NorthCampus_LectureHall/scripts.pory"
	lock
# 277 "data/maps/NorthCampus_LectureHall/scripts.pory"
	faceplayer
# 278 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 279 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_Tracie_Text_0
# 280 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 281 "data/maps/NorthCampus_LectureHall/scripts.pory"
	release
	end


NorthCampus_LectureHall_WalkNextToTracie1::
# 286 "data/maps/NorthCampus_LectureHall/scripts.pory"
	lockall
# 287 "data/maps/NorthCampus_LectureHall/scripts.pory"
	keepobjectloaded LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL
# 288 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_LectureHall_WalkNextToTracie1_Movement_0
# 289 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 290 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL, NorthCampus_LectureHall_Mario_Movement_0
# 291 "data/maps/NorthCampus_LectureHall/scripts.pory"
	call NorthCampus_LectureHall_TalkToTracie
	return


NorthCampus_LectureHall_WalkNextToTracie2::
# 295 "data/maps/NorthCampus_LectureHall/scripts.pory"
	lockall
# 296 "data/maps/NorthCampus_LectureHall/scripts.pory"
	keepobjectloaded LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL
# 297 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_LectureHall_WalkNextToTracie2_Movement_0
# 298 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 299 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL, NorthCampus_LectureHall_Mario_Movement_0
# 300 "data/maps/NorthCampus_LectureHall/scripts.pory"
	call NorthCampus_LectureHall_TalkToTracie
	return


NorthCampus_LectureHall_WalkNextToTracie3::
# 304 "data/maps/NorthCampus_LectureHall/scripts.pory"
	lockall
# 305 "data/maps/NorthCampus_LectureHall/scripts.pory"
	keepobjectloaded LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL
# 306 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_LectureHall_WalkNextToTracie3_Movement_0
# 307 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 308 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL, NorthCampus_LectureHall_Mario_Movement_0
# 309 "data/maps/NorthCampus_LectureHall/scripts.pory"
	call NorthCampus_LectureHall_TalkToTracie
	return


NorthCampus_LectureHall_WalkNextToTracie4::
# 313 "data/maps/NorthCampus_LectureHall/scripts.pory"
	lockall
# 314 "data/maps/NorthCampus_LectureHall/scripts.pory"
	keepobjectloaded LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL
# 315 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_LectureHall_WalkNextToTracie4_Movement_0
# 316 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 317 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL, NorthCampus_LectureHall_Mario_Movement_0
# 318 "data/maps/NorthCampus_LectureHall/scripts.pory"
	call NorthCampus_LectureHall_TalkToTracie
	return


NorthCampus_LectureHall_WalkNextToTracie5::
# 322 "data/maps/NorthCampus_LectureHall/scripts.pory"
	lockall
# 323 "data/maps/NorthCampus_LectureHall/scripts.pory"
	keepobjectloaded LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL
# 324 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_LectureHall_WalkNextToTracie5_Movement_0
# 325 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 326 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL, NorthCampus_LectureHall_Mario_Movement_0
# 327 "data/maps/NorthCampus_LectureHall/scripts.pory"
	call NorthCampus_LectureHall_TalkToTracie
	return


NorthCampus_LectureHall_WalkNextToTracie6::
# 331 "data/maps/NorthCampus_LectureHall/scripts.pory"
	lockall
# 332 "data/maps/NorthCampus_LectureHall/scripts.pory"
	keepobjectloaded LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL
# 333 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_LectureHall_WalkNextToTracie6_Movement_0
# 334 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 335 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL, NorthCampus_LectureHall_Mario_Movement_0
# 336 "data/maps/NorthCampus_LectureHall/scripts.pory"
	call NorthCampus_LectureHall_TalkToTracie
	return


NorthCampus_LectureHall_WalkNextToTracieBeforeBattle1::
# 340 "data/maps/NorthCampus_LectureHall/scripts.pory"
	lockall
# 341 "data/maps/NorthCampus_LectureHall/scripts.pory"
	keepobjectloaded LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL_2
# 342 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_LectureHall_WalkNextToTracieBeforeBattle1_Movement_0
# 343 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 344 "data/maps/NorthCampus_LectureHall/scripts.pory"
	call NorthCampus_LectureHall_MarioVSRotcart
	return


NorthCampus_LectureHall_WalkNextToTracieBeforeBattle2::
# 348 "data/maps/NorthCampus_LectureHall/scripts.pory"
	lockall
# 349 "data/maps/NorthCampus_LectureHall/scripts.pory"
	keepobjectloaded LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL_2
# 350 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_LectureHall_WalkNextToTracieBeforeBattle2_Movement_0
# 351 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 352 "data/maps/NorthCampus_LectureHall/scripts.pory"
	call NorthCampus_LectureHall_MarioVSRotcart
	return


NorthCampus_LectureHall_WalkNextToTracieBeforeBattle3::
# 356 "data/maps/NorthCampus_LectureHall/scripts.pory"
	lockall
# 357 "data/maps/NorthCampus_LectureHall/scripts.pory"
	keepobjectloaded LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL_2
# 358 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_LectureHall_WalkNextToTracieBeforeBattle3_Movement_0
# 359 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 360 "data/maps/NorthCampus_LectureHall/scripts.pory"
	call NorthCampus_LectureHall_MarioVSRotcart
	return


NorthCampus_LectureHall_WalkNextToTracieBeforeBattle4::
# 364 "data/maps/NorthCampus_LectureHall/scripts.pory"
	lockall
# 365 "data/maps/NorthCampus_LectureHall/scripts.pory"
	keepobjectloaded LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL_2
# 366 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_LectureHall_WalkNextToTracieBeforeBattle4_Movement_0
# 367 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 368 "data/maps/NorthCampus_LectureHall/scripts.pory"
	call NorthCampus_LectureHall_MarioVSRotcart
	return


NorthCampus_LectureHall_WalkNextToTracieBeforeBattle5::
# 372 "data/maps/NorthCampus_LectureHall/scripts.pory"
	lockall
# 373 "data/maps/NorthCampus_LectureHall/scripts.pory"
	keepobjectloaded LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL_2
# 374 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_LectureHall_WalkNextToTracieBeforeBattle5_Movement_0
# 375 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 376 "data/maps/NorthCampus_LectureHall/scripts.pory"
	call NorthCampus_LectureHall_MarioVSRotcart
	return


NorthCampus_LectureHall_WalkNextToTracieBeforeBattle6::
# 380 "data/maps/NorthCampus_LectureHall/scripts.pory"
	lockall
# 381 "data/maps/NorthCampus_LectureHall/scripts.pory"
	keepobjectloaded LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL_2
# 382 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_LectureHall_WalkNextToTracieBeforeBattle6_Movement_0
# 383 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 384 "data/maps/NorthCampus_LectureHall/scripts.pory"
	call NorthCampus_LectureHall_MarioVSRotcart
	return


NorthCampus_LectureHall_MarioVSRotcart::
# 388 "data/maps/NorthCampus_LectureHall/scripts.pory"
	keepobjectloaded LOCALID_MAPLE_LECTURE_HALL
# 389 "data/maps/NorthCampus_LectureHall/scripts.pory"
	keepobjectloaded LOCALID_MARIO_LECTURE_HALL
# 390 "data/maps/NorthCampus_LectureHall/scripts.pory"
	keepobjectloaded LOCALID_ROTCART_LECTURE_HALL_2
# 391 "data/maps/NorthCampus_LectureHall/scripts.pory"
	clearflag FLAG_HIDE_NORTH_CAMPUS_LECTURE_ROTCART
# 392 "data/maps/NorthCampus_LectureHall/scripts.pory"
	addobject LOCALID_ROTCART_LECTURE_HALL_2
# 393 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 394 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL_2, NorthCampus_LectureHall_Mario_Movement_8
# 395 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 396 "data/maps/NorthCampus_LectureHall/scripts.pory"
	fadeoutbgm 0
# 397 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 398 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_MarioVSRotcart_Text_0
# 399 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 400 "data/maps/NorthCampus_LectureHall/scripts.pory"
	delay 20
# 401 "data/maps/NorthCampus_LectureHall/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 402 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectxy LOCALID_CAMERA, 15, 6
# 403 "data/maps/NorthCampus_LectureHall/scripts.pory"
	delay 10
# 404 "data/maps/NorthCampus_LectureHall/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 405 "data/maps/NorthCampus_LectureHall/scripts.pory"
	delay 10
# 406 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_ROTCART
# 407 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_MarioVSRotcart_Text_1
# 408 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MARIO
# 409 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_MarioVSRotcart_Text_2
# 410 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_ROTCART
# 411 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_MarioVSRotcart_Text_3
# 412 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MARIO
# 413 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_MarioVSRotcart_Text_4
# 414 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_ROTCART
# 415 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_MarioVSRotcart_Text_5
# 416 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 417 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_ROTCART_LECTURE_HALL_2, NorthCampus_LectureHall_MarioVSRotcart_Movement_0
# 418 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 419 "data/maps/NorthCampus_LectureHall/scripts.pory"
	removeobject LOCALID_ROTCART_LECTURE_HALL_2
# 420 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setflag FLAG_HIDE_NORTH_CAMPUS_LECTURE_ROTCART
# 421 "data/maps/NorthCampus_LectureHall/scripts.pory"
	specialvar VAR_RESULT, SpawnCameraObject
# 422 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectxy LOCALID_CAMERA, 15, 5
# 423 "data/maps/NorthCampus_LectureHall/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq NorthCampus_LectureHall_MarioVSRotcart_2
NorthCampus_LectureHall_MarioVSRotcart_1:
# 426 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 427 "data/maps/NorthCampus_LectureHall/scripts.pory"
	special RemoveCameraObject
# 429 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MAPLE
# 430 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_MarioVSRotcart_Text_6
# 431 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MARIO
# 432 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_MarioVSRotcart_Text_7
# 433 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 434 "data/maps/NorthCampus_LectureHall/scripts.pory"
	delay 50
# 435 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_MARIO_LECTURE_HALL, NorthCampus_LectureHall_Mario_Movement_8
# 436 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 437 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MARIO
# 438 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_MarioVSRotcart_Text_8
# 439 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 440 "data/maps/NorthCampus_LectureHall/scripts.pory"
	delay 20
# 441 "data/maps/NorthCampus_LectureHall/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 442 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectxy LOCALID_CAMERA, 15, 19
# 443 "data/maps/NorthCampus_LectureHall/scripts.pory"
	delay 10
# 444 "data/maps/NorthCampus_LectureHall/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 445 "data/maps/NorthCampus_LectureHall/scripts.pory"
	delay 10
# 446 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 447 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_MarioVSRotcart_Text_9
# 448 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 449 "data/maps/NorthCampus_LectureHall/scripts.pory"
	delay 20
# 450 "data/maps/NorthCampus_LectureHall/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 451 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_LectureHall_MarioVSRotcart_Movement_2
# 452 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL_2, NorthCampus_LectureHall_MarioVSRotcart_Movement_3
# 453 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 454 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectxy LOCALID_CAMERA, 15, 6
# 455 "data/maps/NorthCampus_LectureHall/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 456 "data/maps/NorthCampus_LectureHall/scripts.pory"
	delay 20
# 457 "data/maps/NorthCampus_LectureHall/scripts.pory"
	special SpawnCameraObject
# 458 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectxy LOCALID_CAMERA, 15, 5
# 459 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_LectureHall_MarioVSRotcart_Movement_4
# 460 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL_2, NorthCampus_LectureHall_MarioVSRotcart_Movement_4
# 461 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 462 "data/maps/NorthCampus_LectureHall/scripts.pory"
	special RemoveCameraObject
# 464 "data/maps/NorthCampus_LectureHall/scripts.pory"
	playbgm MUS_OCEANIC_MUSEUM, TRUE
# 465 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MARIO
# 466 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_MarioVSRotcart_Text_10
# 467 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 468 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_MAPLE_LECTURE_HALL, NorthCampus_LectureHall_MarioVSRotcart_Movement_5
# 469 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 470 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MAPLE
# 471 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_MarioVSRotcart_Text_11
# 472 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 473 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_MarioVSRotcart_Text_12
# 474 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MARIO
# 475 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_MarioVSRotcart_Text_13
# 476 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL_2, NorthCampus_LectureHall_Mario_Movement_11
# 477 "data/maps/NorthCampus_LectureHall/scripts.pory"
	playse SE_LEDGE
# 478 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 479 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL_2, NorthCampus_LectureHall_Mario_Movement_11
# 480 "data/maps/NorthCampus_LectureHall/scripts.pory"
	playse SE_LEDGE
# 481 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 482 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_LectureHall_Mario_Movement_8
# 483 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL_2, NorthCampus_LectureHall_Mario_Movement_12
# 484 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 485 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 486 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_MarioVSRotcart_Text_14
# 487 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 488 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_LectureHall_Mario_Movement_3
# 489 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL_2, NorthCampus_LectureHall_Mario_Movement_3
# 490 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 491 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MARIO
# 492 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_MarioVSRotcart_Text_15
# 493 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 494 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectxyperm LOCALID_MAPLE_LECTURE_HALL, 11, 6
# 495 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectxyperm LOCALID_MARIO_LECTURE_HALL, 12, 5
# 496 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectxyperm LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL_2, 15, 6
# 497 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectmovementtype LOCALID_MAPLE_LECTURE_HALL, MOVEMENT_TYPE_FACE_RIGHT
# 498 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectmovementtype LOCALID_MARIO_LECTURE_HALL, MOVEMENT_TYPE_FACE_RIGHT
# 499 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectmovementtype LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL_2, MOVEMENT_TYPE_FACE_LEFT
# 500 "data/maps/NorthCampus_LectureHall/scripts.pory"
	getobjectxy OBJ_EVENT_ID_PLAYER, CURRENT_POSITION, VAR_0x8004, VAR_0x8005
# 501 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectxy LOCALID_CAMERA, VAR_0x8004, VAR_0x8005
# 502 "data/maps/NorthCampus_LectureHall/scripts.pory"
	special RemoveCameraObject
# 503 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setvar VAR_NORTH_CAMPUS_STATE, NORTH_CAMPUS_STATE_PRESIDENT_TEST
# 504 "data/maps/NorthCampus_LectureHall/scripts.pory"
	releaseobject LOCALID_MAPLE_LECTURE_HALL
# 505 "data/maps/NorthCampus_LectureHall/scripts.pory"
	releaseobject LOCALID_MARIO_LECTURE_HALL
# 506 "data/maps/NorthCampus_LectureHall/scripts.pory"
	releaseobject LOCALID_ROTCART_LECTURE_HALL_2
# 507 "data/maps/NorthCampus_LectureHall/scripts.pory"
	releaseobject LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL_2
# 508 "data/maps/NorthCampus_LectureHall/scripts.pory"
	questmenu QUEST_MENU_COMPLETE_QUEST, QUEST_BACK_TO_LAB_AGAIN
# 509 "data/maps/NorthCampus_LectureHall/scripts.pory"
	questmenu QUEST_MENU_SET_ACTIVE, QUEST_PRESIDENT_TEST
# 510 "data/maps/NorthCampus_LectureHall/scripts.pory"
	playse SE_DEX_SEARCH
# 511 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_MarioVSRotcart_Text_16
# 512 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitse
# 513 "data/maps/NorthCampus_LectureHall/scripts.pory"
	openquestmenu_active
# 514 "data/maps/NorthCampus_LectureHall/scripts.pory"
	releaseall
	end

NorthCampus_LectureHall_MarioVSRotcart_2:
# 424 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_CAMERA, NorthCampus_LectureHall_MarioVSRotcart_Movement_1
	goto NorthCampus_LectureHall_MarioVSRotcart_1


NorthCampus_LectureHall_TalkToTracie::
# 519 "data/maps/NorthCampus_LectureHall/scripts.pory"
	keepobjectloaded LOCALID_MAPLE_LECTURE_HALL
# 520 "data/maps/NorthCampus_LectureHall/scripts.pory"
	keepobjectloaded LOCALID_ROTCART_LECTURE_HALL
# 521 "data/maps/NorthCampus_LectureHall/scripts.pory"
	keepobjectloaded 4
# 522 "data/maps/NorthCampus_LectureHall/scripts.pory"
	keepobjectloaded 5
# 523 "data/maps/NorthCampus_LectureHall/scripts.pory"
	keepobjectloaded 6
# 524 "data/maps/NorthCampus_LectureHall/scripts.pory"
	keepobjectloaded 7
# 525 "data/maps/NorthCampus_LectureHall/scripts.pory"
	keepobjectloaded LOCALID_MARIO_LECTURE_HALL
# 526 "data/maps/NorthCampus_LectureHall/scripts.pory"
	keepobjectloaded LOCALID_ROTCART_LECTURE_HALL_2
# 527 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 528 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_TalkToTracie_Text_0
# 529 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 530 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL, NorthCampus_LectureHall_TalkToTracie_Movement_0
# 531 "data/maps/NorthCampus_LectureHall/scripts.pory"
	playse SE_PIN
# 532 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitse
# 533 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_LectureHall_Mario_Movement_12
# 534 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 535 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement 4, NorthCampus_LectureHall_Mario_Movement_12
# 536 "data/maps/NorthCampus_LectureHall/scripts.pory"
	delay 5
# 537 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement 5, NorthCampus_LectureHall_Mario_Movement_12
# 538 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement 6, NorthCampus_LectureHall_Mario_Movement_12
# 539 "data/maps/NorthCampus_LectureHall/scripts.pory"
	delay 5
# 540 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement 7, NorthCampus_LectureHall_Mario_Movement_12
# 541 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_TalkToTracie_Text_1
# 542 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 543 "data/maps/NorthCampus_LectureHall/scripts.pory"
	fadeoutbgm 0
# 544 "data/maps/NorthCampus_LectureHall/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 545 "data/maps/NorthCampus_LectureHall/scripts.pory"
	lockall
# 546 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectxy LOCALID_CAMERA, 15, 6
# 547 "data/maps/NorthCampus_LectureHall/scripts.pory"
	delay 90
# 548 "data/maps/NorthCampus_LectureHall/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 549 "data/maps/NorthCampus_LectureHall/scripts.pory"
	playbgm CUS_ANCIENT_PONI_PATH, TRUE
# 550 "data/maps/NorthCampus_LectureHall/scripts.pory"
	delay 30
# 551 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MAPLE
# 552 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_TalkToTracie_Text_2
# 553 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 554 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_MAPLE_LECTURE_HALL, NorthCampus_LectureHall_TalkToTracie_Movement_1
# 555 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 556 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_MARIO_LECTURE_HALL, NorthCampus_LectureHall_TalkToTracie_Movement_2
# 557 "data/maps/NorthCampus_LectureHall/scripts.pory"
	playse SE_APPLAUSE
# 558 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_CROWD
# 559 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_TalkToTracie_Text_3
# 560 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 561 "data/maps/NorthCampus_LectureHall/scripts.pory"
	delay 5
# 562 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_CROWD
# 563 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_TalkToTracie_Text_4
# 564 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 565 "data/maps/NorthCampus_LectureHall/scripts.pory"
	delay 5
# 566 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_CROWD
# 567 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_TalkToTracie_Text_5
# 568 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 569 "data/maps/NorthCampus_LectureHall/scripts.pory"
	delay 5
# 570 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 571 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectxyperm LOCALID_MAPLE_LECTURE_HALL, 16, 5
# 572 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectxyperm LOCALID_MARIO_LECTURE_HALL, 15, 5
# 573 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_MAPLE_LECTURE_HALL, NorthCampus_LectureHall_Mario_Movement_8
# 574 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MARIO
# 575 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_TalkToTracie_Text_6
# 576 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 577 "data/maps/NorthCampus_LectureHall/scripts.pory"
	fadeoutbgm 0
# 578 "data/maps/NorthCampus_LectureHall/scripts.pory"
	delay 30
# 579 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MARIO
# 580 "data/maps/NorthCampus_LectureHall/scripts.pory"
	playbgm MUS_GYM, FALSE
# 581 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_TalkToTracie_Text_7
# 582 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 583 "data/maps/NorthCampus_LectureHall/scripts.pory"
	special SpawnCameraObject
# 584 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectxy LOCALID_CAMERA, 15, 5
# 585 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_CAMERA, NorthCampus_LectureHall_TalkToTracie_Movement_3
# 587 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 588 "data/maps/NorthCampus_LectureHall/scripts.pory"
	special RemoveCameraObject
# 590 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_LectureHall_Mario_Movement_3
# 591 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL, NorthCampus_LectureHall_Mario_Movement_0
# 592 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 593 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 594 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_TalkToTracie_Text_8
# 595 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_UNKNOWN
# 596 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_TalkToTracie_Text_9
# 597 "data/maps/NorthCampus_LectureHall/scripts.pory"
	fadeoutbgm 0
# 598 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 599 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_LectureHall_TalkToTracie_Movement_4
# 600 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL, NorthCampus_LectureHall_Mario_Movement_10
# 601 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement 4, NorthCampus_LectureHall_Mario_Movement_0
# 602 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement 5, NorthCampus_LectureHall_Mario_Movement_0
# 603 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement 6, NorthCampus_LectureHall_Mario_Movement_0
# 604 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement 7, NorthCampus_LectureHall_Mario_Movement_0
# 605 "data/maps/NorthCampus_LectureHall/scripts.pory"
	playse SE_PIN
# 606 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitse
# 607 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 608 "data/maps/NorthCampus_LectureHall/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 609 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectxy LOCALID_CAMERA, 25, 16
# 610 "data/maps/NorthCampus_LectureHall/scripts.pory"
	delay 20
# 611 "data/maps/NorthCampus_LectureHall/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 612 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_ROTCART
# 613 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_TalkToTracie_Text_10
# 614 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 615 "data/maps/NorthCampus_LectureHall/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 616 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_LectureHall_Mario_Movement_12
# 617 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL, NorthCampus_LectureHall_Mario_Movement_12
# 618 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 619 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectxy LOCALID_CAMERA, 15, 6
# 620 "data/maps/NorthCampus_LectureHall/scripts.pory"
	delay 20
# 621 "data/maps/NorthCampus_LectureHall/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 622 "data/maps/NorthCampus_LectureHall/scripts.pory"
	delay 20
# 623 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MARIO
# 624 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_TalkToTracie_Text_11
# 625 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 626 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement 4, NorthCampus_LectureHall_Mario_Movement_12
# 627 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement 5, NorthCampus_LectureHall_Mario_Movement_12
# 628 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement 6, NorthCampus_LectureHall_Mario_Movement_12
# 629 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement 7, NorthCampus_LectureHall_Mario_Movement_12
# 630 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MARIO
# 631 "data/maps/NorthCampus_LectureHall/scripts.pory"
	playbgm MUS_OCEANIC_MUSEUM, TRUE
# 632 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_TalkToTracie_Text_12
# 633 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_MARIO_LECTURE_HALL, NorthCampus_LectureHall_Mario_Movement_0
# 634 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_MAPLE_LECTURE_HALL, NorthCampus_LectureHall_Mario_Movement_3
# 635 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MARIO
# 636 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_TalkToTracie_Text_13
# 637 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MAPLE
# 638 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_TalkToTracie_Text_14
# 639 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 640 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_MARIO_LECTURE_HALL, NorthCampus_LectureHall_Mario_Movement_8
# 641 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_MAPLE_LECTURE_HALL, NorthCampus_LectureHall_Mario_Movement_8
# 642 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MAPLE
# 643 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_TalkToTracie_Text_15
# 644 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 645 "data/maps/NorthCampus_LectureHall/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 646 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectxy LOCALID_CAMERA, 15, 13
# 647 "data/maps/NorthCampus_LectureHall/scripts.pory"
	delay 10
# 648 "data/maps/NorthCampus_LectureHall/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 649 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_LectureHall_Mario_Movement_3
# 650 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL, NorthCampus_LectureHall_Mario_Movement_0
# 651 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement 4, NorthCampus_LectureHall_TalkToTracie_Movement_5
# 652 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement 5, NorthCampus_LectureHall_TalkToTracie_Movement_6
# 653 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement 6, NorthCampus_LectureHall_TalkToTracie_Movement_7
# 654 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement 7, NorthCampus_LectureHall_TalkToTracie_Movement_8
# 655 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 656 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_TalkToTracie_Text_16
# 657 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 658 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_LectureHall_TalkToTracie_Movement_9
# 659 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL, NorthCampus_LectureHall_TalkToTracie_Movement_10
# 660 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 661 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MAPLE
# 662 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_TalkToTracie_Text_17
# 663 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 664 "data/maps/NorthCampus_LectureHall/scripts.pory"
	playfanfare MUS_RG_OBTAIN_KEY_ITEM
# 665 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_TalkToTracie_Text_18
# 666 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitfanfare
# 667 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 668 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 669 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectxyperm 6, 12, 5
# 670 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectmovementtype 6, MOVEMENT_TYPE_FACE_RIGHT
# 671 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement 6, NorthCampus_LectureHall_TalkToTracie_Movement_11
# 672 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement 7, NorthCampus_LectureHall_TalkToTracie_Movement_12
# 673 "data/maps/NorthCampus_LectureHall/scripts.pory"
	delay 20
# 674 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement 4, NorthCampus_LectureHall_TalkToTracie_Movement_12
# 675 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement 5, NorthCampus_LectureHall_TalkToTracie_Movement_12
# 676 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setflag FLAG_SYS_POKEDEX_GET
# 677 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 678 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_TalkToTracie_Text_19
# 679 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MAPLE
# 680 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_TalkToTracie_Text_20
# 681 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 682 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_TalkToTracie_Text_21
# 683 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 684 "data/maps/NorthCampus_LectureHall/scripts.pory"
	fadeoutbgm 0
# 685 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_UNKNOWN
# 686 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_TalkToTracie_Text_22
# 687 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 688 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_LectureHall_TalkToTracie_Movement_4
# 689 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL, NorthCampus_LectureHall_TalkToTracie_Movement_4
# 690 "data/maps/NorthCampus_LectureHall/scripts.pory"
	playse SE_PIN
# 691 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitse
# 692 "data/maps/NorthCampus_LectureHall/scripts.pory"
	playbgm CUS_ENCOUNTER_ROTCART, FALSE
# 693 "data/maps/NorthCampus_LectureHall/scripts.pory"
	clearflag FLAG_HIDE_NORTH_CAMPUS_LECTURE_ROTCART
# 694 "data/maps/NorthCampus_LectureHall/scripts.pory"
	addobject LOCALID_ROTCART_LECTURE_HALL_2
# 695 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 696 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_ROTCART_LECTURE_HALL_2, NorthCampus_LectureHall_TalkToTracie_Movement_13
# 697 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 698 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_ROTCART
# 699 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_TalkToTracie_Text_23
# 700 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_LectureHall_Mario_Movement_12
# 701 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL, NorthCampus_LectureHall_Mario_Movement_12
# 702 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_ROTCART_LECTURE_HALL_2, NorthCampus_LectureHall_Mario_Movement_12
# 703 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MARIO
# 704 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_TalkToTracie_Text_24
# 705 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_ROTCART
# 706 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_TalkToTracie_Text_25
# 707 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 708 "data/maps/NorthCampus_LectureHall/scripts.pory"
	playfanfare MUS_RG_OBTAIN_KEY_ITEM
# 709 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_TalkToTracie_Text_26
# 710 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitfanfare
# 711 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 712 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_LectureHall_Mario_Movement_0
# 713 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL, NorthCampus_LectureHall_Mario_Movement_0
# 714 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_ROTCART_LECTURE_HALL_2, NorthCampus_LectureHall_TalkToTracie_Movement_14
# 715 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 716 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_LectureHall_Mario_Movement_12
# 717 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL, NorthCampus_LectureHall_Mario_Movement_12
# 718 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MAPLE
# 719 "data/maps/NorthCampus_LectureHall/scripts.pory"
	fadedefaultbgm
# 720 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_TalkToTracie_Text_27
# 721 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 722 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_TalkToTracie_Text_28
# 723 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 724 "data/maps/NorthCampus_LectureHall/scripts.pory"
	playse SE_DING_DONG
# 725 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitse
# 726 "data/maps/NorthCampus_LectureHall/scripts.pory"
	delay 40
# 727 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_INTERCOM
# 728 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_TalkToTracie_Text_29
# 729 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 730 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MAPLE
# 731 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_TalkToTracie_Text_30
# 732 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_MARIO
# 733 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_TalkToTracie_Text_31
# 734 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 735 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_TalkToTracie_Text_32
# 736 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL, NorthCampus_LectureHall_Mario_Movement_3
# 737 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_LectureHall_Mario_Movement_0
# 738 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 739 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_TalkToTracie_Text_33
# 740 "data/maps/NorthCampus_LectureHall/scripts.pory"
	closemessage
# 741 "data/maps/NorthCampus_LectureHall/scripts.pory"
	applymovement LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL, NorthCampus_LectureHall_MarioVSRotcart_Movement_0
# 742 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitmovementall
# 743 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setflag FLAG_HIDE_LECTURE_HALL_STUDENTS
# 744 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setvar VAR_NORTH_CAMPUS_STATE, NORTH_CAMPUS_STATE_BATTLE_REVIEW
# 745 "data/maps/NorthCampus_LectureHall/scripts.pory"
	removeobject LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL
# 746 "data/maps/NorthCampus_LectureHall/scripts.pory"
	removeobject LOCALID_ROTCART_LECTURE_HALL
# 747 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setflag FLAG_HIDE_NORTH_CAMPUS_LECTURE_ROTCART
# 748 "data/maps/NorthCampus_LectureHall/scripts.pory"
	removeobject LOCALID_ROTCART_LECTURE_HALL_2
# 749 "data/maps/NorthCampus_LectureHall/scripts.pory"
	removeobject 4
# 750 "data/maps/NorthCampus_LectureHall/scripts.pory"
	removeobject 5
# 751 "data/maps/NorthCampus_LectureHall/scripts.pory"
	removeobject 6
# 752 "data/maps/NorthCampus_LectureHall/scripts.pory"
	removeobject 7
# 753 "data/maps/NorthCampus_LectureHall/scripts.pory"
	getobjectxy OBJ_EVENT_ID_PLAYER, CURRENT_POSITION, VAR_0x8004, VAR_0x8005
# 754 "data/maps/NorthCampus_LectureHall/scripts.pory"
	setobjectxy LOCALID_CAMERA, VAR_0x8004, VAR_0x8005
# 755 "data/maps/NorthCampus_LectureHall/scripts.pory"
	special RemoveCameraObject
# 756 "data/maps/NorthCampus_LectureHall/scripts.pory"
	releaseobject LOCALID_MAPLE_LECTURE_HALL
# 757 "data/maps/NorthCampus_LectureHall/scripts.pory"
	releaseobject LOCALID_TRACIE_NORTH_CAMPUS_LECTURE_HALL
# 758 "data/maps/NorthCampus_LectureHall/scripts.pory"
	releaseobject LOCALID_ROTCART_LECTURE_HALL
# 759 "data/maps/NorthCampus_LectureHall/scripts.pory"
	releaseobject 4
# 760 "data/maps/NorthCampus_LectureHall/scripts.pory"
	releaseobject 5
# 761 "data/maps/NorthCampus_LectureHall/scripts.pory"
	releaseobject 6
# 762 "data/maps/NorthCampus_LectureHall/scripts.pory"
	releaseobject 7
# 763 "data/maps/NorthCampus_LectureHall/scripts.pory"
	releaseobject LOCALID_MARIO_LECTURE_HALL
# 764 "data/maps/NorthCampus_LectureHall/scripts.pory"
	releaseobject LOCALID_ROTCART_LECTURE_HALL_2
# 765 "data/maps/NorthCampus_LectureHall/scripts.pory"
	questmenu QUEST_MENU_COMPLETE_QUEST, QUEST_ORIENTATION
# 766 "data/maps/NorthCampus_LectureHall/scripts.pory"
	questmenu QUEST_MENU_SET_ACTIVE, QUEST_POKEMON_BATTLES_101
# 767 "data/maps/NorthCampus_LectureHall/scripts.pory"
	playse SE_DEX_SEARCH
# 768 "data/maps/NorthCampus_LectureHall/scripts.pory"
	msgbox NorthCampus_LectureHall_TalkToTracie_Text_34
# 769 "data/maps/NorthCampus_LectureHall/scripts.pory"
	waitse
# 770 "data/maps/NorthCampus_LectureHall/scripts.pory"
	openquestmenu_active
# 771 "data/maps/NorthCampus_LectureHall/scripts.pory"
	releaseall
	end


# 75 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_Mario_Movement_0:
# 75 "data/maps/NorthCampus_LectureHall/scripts.pory"
	face_right
	step_end

# 77 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_Mario_Movement_1:
# 77 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 77 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 77 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 77 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 77 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 77 "data/maps/NorthCampus_LectureHall/scripts.pory"
	face_left
	step_end

# 82 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_Mario_Movement_2:
# 82 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_slow_left
# 82 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_slow_left
# 82 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_slow_left
	step_end

# 101 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_Mario_Movement_3:
# 101 "data/maps/NorthCampus_LectureHall/scripts.pory"
	face_left
	step_end

# 116 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_Mario_Movement_4:
# 116 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 116 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 116 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
	step_end

# 118 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_Mario_Movement_5:
# 118 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 118 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 118 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 118 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 118 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
	step_end

# 123 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_Mario_Movement_6:
# 123 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_fast_left
# 123 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_fast_left
# 123 "data/maps/NorthCampus_LectureHall/scripts.pory"
	face_up
	step_end

# 125 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_Mario_Movement_7:
# 125 "data/maps/NorthCampus_LectureHall/scripts.pory"
	jump_in_place_up
	step_end

# 131 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_Mario_Movement_8:
# 131 "data/maps/NorthCampus_LectureHall/scripts.pory"
	face_down
	step_end

# 135 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_Mario_Movement_9:
# 135 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 135 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 135 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 135 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 135 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 135 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
	step_end

# 156 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_Mario_Movement_10:
# 156 "data/maps/NorthCampus_LectureHall/scripts.pory"
	emote_exclamation_mark
	step_end

# 163 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_Mario_Movement_11:
# 163 "data/maps/NorthCampus_LectureHall/scripts.pory"
	jump_in_place_left
	step_end

# 173 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_Mario_Movement_12:
# 173 "data/maps/NorthCampus_LectureHall/scripts.pory"
	face_up
	step_end

# 179 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_Mario_Movement_13:
# 179 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_fast_right
# 179 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_fast_right
# 179 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_fast_right
# 179 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_fast_right
# 179 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_fast_right
# 179 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_fast_up
# 179 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_fast_right
# 179 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_fast_right
# 179 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_fast_down
# 179 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_fast_down
# 179 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_fast_down
# 179 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_fast_down
	step_end

# 184 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_Mario_Movement_14:
# 184 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_fast_left
# 184 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_fast_left
# 184 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_fast_left
# 184 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_fast_down
# 184 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_fast_down
# 184 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_fast_down
# 184 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_fast_down
# 184 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_fast_down
	step_end

# 200 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_Mario_Movement_15:
# 200 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 200 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 200 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 200 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 200 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 200 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 200 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 200 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 200 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 200 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_down
	step_end

# 201 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_Mario_Movement_16:
# 201 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_down
# 201 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 201 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 201 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 201 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 201 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 201 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 201 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 201 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 201 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
	step_end

# 204 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_Mario_Movement_17:
# 204 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_down
# 204 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_down
# 204 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_down
# 204 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 204 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 204 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 204 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_down
# 204 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_down
# 204 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_down
# 204 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_down
# 204 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_down
	step_end

# 205 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_Mario_Movement_18:
# 205 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_down
# 205 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_down
# 205 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_down
# 205 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_down
# 205 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 205 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 205 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 205 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_down
# 205 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_down
# 205 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_down
# 205 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_down
# 205 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_down
	step_end

# 257 "data/maps/NorthCampus_LectureHall/scripts.pory"
Mario_Facing_Direction_Movement_0:
# 257 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 257 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 257 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 257 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
	step_end

# 259 "data/maps/NorthCampus_LectureHall/scripts.pory"
Mario_Facing_Direction_Movement_1:
# 259 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 259 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 259 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 259 "data/maps/NorthCampus_LectureHall/scripts.pory"
	face_left
	step_end

# 261 "data/maps/NorthCampus_LectureHall/scripts.pory"
Mario_Facing_Direction_Movement_2:
# 261 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 261 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 261 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_down
# 261 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
	step_end

# 265 "data/maps/NorthCampus_LectureHall/scripts.pory"
Mario_Facing_Direction_Movement_3:
# 265 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 265 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 265 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 265 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_down
# 265 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 265 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
	step_end

# 269 "data/maps/NorthCampus_LectureHall/scripts.pory"
Mario_Facing_Direction_Movement_4:
# 269 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 269 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
	step_end

# 288 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_WalkNextToTracie1_Movement_0:
# 288 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 288 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 288 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 288 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 288 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 288 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 288 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 288 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 288 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 288 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 288 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 288 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 288 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 288 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 288 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 288 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_down
# 288 "data/maps/NorthCampus_LectureHall/scripts.pory"
	face_left
	step_end

# 297 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_WalkNextToTracie2_Movement_0:
# 297 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 297 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 297 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 297 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 297 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 297 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 297 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 297 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 297 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 297 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 297 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 297 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 297 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 297 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 297 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 297 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 297 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_down
# 297 "data/maps/NorthCampus_LectureHall/scripts.pory"
	face_left
	step_end

# 306 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_WalkNextToTracie3_Movement_0:
# 306 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 306 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 306 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 306 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 306 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 306 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 306 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 306 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 306 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 306 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 306 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 306 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 306 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 306 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 306 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_down
# 306 "data/maps/NorthCampus_LectureHall/scripts.pory"
	face_left
	step_end

# 315 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_WalkNextToTracie4_Movement_0:
# 315 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 315 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 315 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 315 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 315 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 315 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 315 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 315 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 315 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 315 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 315 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 315 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 315 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 315 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 315 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_down
# 315 "data/maps/NorthCampus_LectureHall/scripts.pory"
	face_left
	step_end

# 324 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_WalkNextToTracie5_Movement_0:
# 324 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 324 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 324 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 324 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 324 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 324 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 324 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 324 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 324 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 324 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 324 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 324 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 324 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 324 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 324 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 324 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_down
# 324 "data/maps/NorthCampus_LectureHall/scripts.pory"
	face_left
	step_end

# 333 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_WalkNextToTracie6_Movement_0:
# 333 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 333 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 333 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 333 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 333 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 333 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 333 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 333 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 333 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 333 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 333 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 333 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 333 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 333 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 333 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 333 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 333 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_down
# 333 "data/maps/NorthCampus_LectureHall/scripts.pory"
	face_left
	step_end

# 342 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_WalkNextToTracieBeforeBattle1_Movement_0:
# 342 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 342 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 342 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 342 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 342 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 342 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 342 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 342 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 342 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 342 "data/maps/NorthCampus_LectureHall/scripts.pory"
	face_up
	step_end

# 350 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_WalkNextToTracieBeforeBattle2_Movement_0:
# 350 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 350 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 350 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 350 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 350 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 350 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 350 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 350 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 350 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 350 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 350 "data/maps/NorthCampus_LectureHall/scripts.pory"
	face_up
	step_end

# 358 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_WalkNextToTracieBeforeBattle3_Movement_0:
# 358 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 358 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 358 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 358 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 358 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 358 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 358 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 358 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 358 "data/maps/NorthCampus_LectureHall/scripts.pory"
	face_up
	step_end

# 366 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_WalkNextToTracieBeforeBattle4_Movement_0:
# 366 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 366 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 366 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 366 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 366 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 366 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 366 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 366 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 366 "data/maps/NorthCampus_LectureHall/scripts.pory"
	face_up
	step_end

# 374 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_WalkNextToTracieBeforeBattle5_Movement_0:
# 374 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 374 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 374 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 374 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 374 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 374 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 374 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 374 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 374 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 374 "data/maps/NorthCampus_LectureHall/scripts.pory"
	face_up
	step_end

# 382 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_WalkNextToTracieBeforeBattle6_Movement_0:
# 382 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 382 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 382 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 382 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 382 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 382 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 382 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 382 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 382 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 382 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 382 "data/maps/NorthCampus_LectureHall/scripts.pory"
	face_up
	step_end

# 417 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_MarioVSRotcart_Movement_0:
# 417 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 417 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 417 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 417 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 417 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 417 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 417 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 417 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
	step_end

# 424 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_MarioVSRotcart_Movement_1:
# 424 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 424 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 424 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
	step_end

# 451 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_MarioVSRotcart_Movement_2:
# 451 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_right
# 451 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_right
# 451 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_right
# 451 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_right
# 451 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_right
# 451 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_right
# 451 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_right
# 451 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_right
# 451 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_right
# 451 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_up
# 451 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_up
# 451 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_up
# 451 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_up
# 451 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_up
# 451 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_up
# 451 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_up
# 451 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_up
# 451 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_up
# 451 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_up
# 451 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_up
# 451 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_up
# 451 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_up
# 451 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_up
	step_end

# 452 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_MarioVSRotcart_Movement_3:
# 452 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_right
# 452 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_right
# 452 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_right
# 452 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_right
# 452 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_right
# 452 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_right
# 452 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_right
# 452 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_right
# 452 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_right
# 452 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_up
# 452 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_up
# 452 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_up
# 452 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_up
# 452 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_up
# 452 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_up
# 452 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_up
# 452 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_up
# 452 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_up
# 452 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_up
# 452 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_up
# 452 "data/maps/NorthCampus_LectureHall/scripts.pory"
	slide_up
	step_end

# 459 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_MarioVSRotcart_Movement_4:
# 459 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 459 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 459 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 459 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 459 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 459 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 459 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 459 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 459 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
	step_end

# 468 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_MarioVSRotcart_Movement_5:
# 468 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_down
# 468 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
	step_end

# 530 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_TalkToTracie_Movement_0:
# 530 "data/maps/NorthCampus_LectureHall/scripts.pory"
	face_up
# 530 "data/maps/NorthCampus_LectureHall/scripts.pory"
	emote_exclamation_mark
	step_end

# 554 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_TalkToTracie_Movement_1:
# 554 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 554 "data/maps/NorthCampus_LectureHall/scripts.pory"
	face_left
	step_end

# 556 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_TalkToTracie_Movement_2:
# 556 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 556 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 556 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 556 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 556 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 556 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 556 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 556 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 556 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 556 "data/maps/NorthCampus_LectureHall/scripts.pory"
	face_down
	step_end

# 585 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_TalkToTracie_Movement_3:
# 585 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_fast_down
# 585 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_fast_down
# 585 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_fast_down
# 585 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_fast_down
# 585 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_fast_down
# 585 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_fast_down
# 585 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_fast_down
	step_end

# 599 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_TalkToTracie_Movement_4:
# 599 "data/maps/NorthCampus_LectureHall/scripts.pory"
	face_right
# 599 "data/maps/NorthCampus_LectureHall/scripts.pory"
	emote_exclamation_mark
	step_end

# 651 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_TalkToTracie_Movement_5:
# 651 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 651 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 651 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 651 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 651 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 651 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 651 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 651 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 651 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 651 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 651 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 651 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 651 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 651 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 651 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 651 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 651 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 651 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 651 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 651 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
	step_end

# 652 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_TalkToTracie_Movement_6:
# 652 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 652 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 652 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 652 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 652 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 652 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 652 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 652 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 652 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 652 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 652 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 652 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 652 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 652 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 652 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 652 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 652 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 652 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
	step_end

# 653 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_TalkToTracie_Movement_7:
# 653 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 653 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 653 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 653 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 653 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 653 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 653 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 653 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 653 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 653 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 653 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 653 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 653 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 653 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 653 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 653 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 653 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
	step_end

# 654 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_TalkToTracie_Movement_8:
# 654 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 654 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 654 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 654 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 654 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 654 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 654 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 654 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 654 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 654 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 654 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 654 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 654 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 654 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 654 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 654 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 654 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 654 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 654 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 654 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 654 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 654 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 654 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
	step_end

# 658 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_TalkToTracie_Movement_9:
# 658 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 658 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 658 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 658 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 658 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 658 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 658 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 658 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 658 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 658 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 658 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 658 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 658 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 658 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 658 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 658 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 658 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 658 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 658 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 658 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_down
# 658 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_down
# 658 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 658 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 658 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 658 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 658 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 658 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 658 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 658 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 658 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 658 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
	step_end

# 659 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_TalkToTracie_Movement_10:
# 659 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 659 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 659 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 659 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 659 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 659 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 659 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 659 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 659 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 659 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 659 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 659 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 659 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 659 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 659 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 659 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 659 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 659 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 659 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
# 659 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 659 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_down
# 659 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_down
# 659 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 659 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 659 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 659 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 659 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 659 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 659 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 659 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 659 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_up
	step_end

# 671 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_TalkToTracie_Movement_11:
# 671 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 671 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 671 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 671 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 671 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 671 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 671 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
	step_end

# 672 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_TalkToTracie_Movement_12:
# 672 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 672 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 672 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 672 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 672 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 672 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 672 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
	step_end

# 696 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_TalkToTracie_Movement_13:
# 696 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 696 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 696 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 696 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 696 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 696 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 696 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
# 696 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_left
	step_end

# 714 "data/maps/NorthCampus_LectureHall/scripts.pory"
NorthCampus_LectureHall_TalkToTracie_Movement_14:
# 714 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 714 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 714 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 714 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 714 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 714 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 714 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 714 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 714 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
# 714 "data/maps/NorthCampus_LectureHall/scripts.pory"
	walk_right
	step_end

NorthCampus_LectureHall_Maple_Text_0:
# 43 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Don't underestimate President Mario!\n"
	.string "He's an {COLOR GREEN}Elite Four{COLOR DARK_GRAY} member for a reason!\p"
	.string "Give it your all in the battle!$"

NorthCampus_LectureHall_Maple_Text_1:
# 52 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "I've got faith in you two.\n"
	.string "Good luck!$"

NorthCampus_LectureHall_Mario_Text_0:
# 64 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Are you ready for our battle?$"

NorthCampus_LectureHall_Mario_Text_1:
# 72 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Great!\n"
	.string "Let's get into position!$"

NorthCampus_LectureHall_Mario_Text_2:
# 86 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Show me what a top student at\n"
	.string "{COLOR GREEN}Tractor University{COLOR DARK_GRAY} can do!$"

NorthCampus_LectureHall_Mario_Text_3:
# 89 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Well done!\n"
	.string "You truly are a remarkable Trainer!$"

NorthCampus_LectureHall_Mario_Text_4:
# 121 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Very impressive, {PLAYER}!\p"
	.string "You've proven to be more than\n"
	.string "ready for the {COLOR GREEN}Tractoria League{COLOR DARK_GRAY}!$"

NorthCampus_LectureHall_Mario_Text_5:
# 133 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Wow!\n"
	.string "That was amazing, {PLAYER}!\p"
	.string "You actually beat President Mario!\n"
	.string "Not even Rotcart could do that!\p"
	.string "I can't wait for the\n"
	.string "{COLOR GREEN}Tractoria League{COLOR DARK_GRAY} now!$"

NorthCampus_LectureHall_Mario_Text_6:
# 141 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Now, now, Tracie.\n"
	.string "Let's not get ahead of ourselves.\p"
	.string "{PLAYER} was very impressive,\n"
	.string "but President Mario was taking it easy.\p"
	.string "The real challenge lies ahead\n"
	.string "at the League.$"

NorthCampus_LectureHall_Mario_Text_7:
# 143 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "I wouldn't say I was taking it that\n"
	.string "easy.\p"
	.string "{PLAYER} really put me through the\n"
	.string "wringer!\p"
	.string "You really personify what it means to\n"
	.string "be a Trainer from {COLOR GREEN}Tractor University{COLOR DARK_GRAY}.\p"
	.string "Here, I'd like to give you this.$"

NorthCampus_LectureHall_Mario_Text_8:
# 146 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "This {COLOR GREEN}Exp. Share{COLOR DARK_GRAY} will equally divide up\n"
	.string "experience among all your Pokémon.\p"
	.string "I think it'll be very useful on your\n"
	.string "journey ahead!\p"
	.string "Just don't forget to turn it on!$"

NorthCampus_LectureHall_Mario_Text_9:
# 152 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Attention seniors.\p"
	.string "The boat has arrived at the\n"
	.string "{COLOR GREEN}Route 1{COLOR DARK_GRAY} dock.\p"
	.string "Please make your way there for\n"
	.string "boarding.$"

NorthCampus_LectureHall_Mario_Text_10:
# 154 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Oh, there's our ride!$"

NorthCampus_LectureHall_Mario_Text_11:
# 160 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Wait!\n"
	.string "We're taking a boat!?$"

NorthCampus_LectureHall_Mario_Text_12:
# 162 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Yes!\n"
	.string "It's a boat the University owns.\n"
	.string "The {COLOR GREEN}S.S. Tractoria{COLOR DARK_GRAY}!\p"
	.string "It'll take you directly across the sea\n"
	.string "and back.$"

NorthCampus_LectureHall_Mario_Text_13:
# 170 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Wow!\n"
	.string "I've never been on a boat before!$"

NorthCampus_LectureHall_Mario_Text_14:
# 176 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "{PLAYER}, what are we waiting for!?\n"
	.string "Let's go!$"

NorthCampus_LectureHall_Mario_Text_15:
# 187 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Well, someone certainly seems excited!$"

NorthCampus_LectureHall_Mario_Text_16:
# 190 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Best not to keep her waiting.\p"
	.string "Shall we, President Mario?$"

NorthCampus_LectureHall_Mario_Text_17:
# 193 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Of course, Professor Maple.\n"
	.string "After you.$"

NorthCampus_LectureHall_Mario_Text_18:
# 197 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "We'll meet you there, {PLAYER}!$"

NorthCampus_LectureHall_Mario_Text_19:
# 223 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "{COLOR BLUE}Next Stop: Adventure!{COLOR DARK_GRAY} has been added\n"
	.string "to your {COLOR BLUE}Quest Log{COLOR DARK_GRAY}.$"

NorthCampus_LectureHall_Mario_Text_20:
# 236 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Take your time.$"

NorthCampus_LectureHall_Mario_Text_21:
# 246 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Remembering the basics is important!\p"
	.string "Be sure to complete your review and\n"
	.string "come back.$"

NorthCampus_LectureHall_Tracie_Text_0:
# 279 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "A battle with the President!\n"
	.string "I can't wait!$"

NorthCampus_LectureHall_MarioVSRotcart_Text_0:
# 398 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "{PLAYER}…\n"
	.string "It's Rotcart…\p"
	.string "He challenged President Mario\n"
	.string "to a battle, and…\p"
	.string "He lost.\p"
	.string "Badly…$"

NorthCampus_LectureHall_MarioVSRotcart_Text_1:
# 407 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "What!?\n"
	.string "No… That's impossible!\p"
	.string "I had that!\n"
	.string "I HAD that!\p"
	.string "You just got lucky, that's all!$"

NorthCampus_LectureHall_MarioVSRotcart_Text_2:
# 409 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "No, Rotcart.\p"
	.string "This wasn't about luck…\n"
	.string "It was about how you battled.\p"
	.string "You fought with arrogance, treated\n"
	.string "your Pokémon poorly, and disrespected\l"
	.string "your opponents.\p"
	.string "The way you bark orders, how you blamed\n"
	.string "Gible when things went wrong.\p"
	.string "That's not strength,\n"
	.string "that's weakness and fear.$"

NorthCampus_LectureHall_MarioVSRotcart_Text_3:
# 411 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Tch!\n"
	.string "You don't know anything about me.$"

NorthCampus_LectureHall_MarioVSRotcart_Text_4:
# 413 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "I know enough.\n"
	.string "I've seen people just like you.\p"
	.string "If you keep this up, treat your Pokémon\n"
	.string "like tools, you won't make it far on your\l"
	.string "journey.\p"
	.string "I know you can be better than this,\n"
	.string "Rotcart.\n"
	.string "It's not too late to change your ways.$"

NorthCampus_LectureHall_MarioVSRotcart_Text_5:
# 415 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "… … …$"

NorthCampus_LectureHall_MarioVSRotcart_Text_6:
# 430 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "I hope that Rotcart takes your words\n"
	.string "to heart, President Mario.$"

NorthCampus_LectureHall_MarioVSRotcart_Text_7:
# 432 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "I do too, Professor Maple.$"

NorthCampus_LectureHall_MarioVSRotcart_Text_8:
# 438 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "It's okay, {PLAYER} and Tracie.\p"
	.string "You guys can come up.$"

NorthCampus_LectureHall_MarioVSRotcart_Text_9:
# 447 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Umm…\n"
	.string "Okay!$"

NorthCampus_LectureHall_MarioVSRotcart_Text_10:
# 466 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "I'm sorry you two had to witness that.\p"
	.string "As an educator, it's never easy having\n"
	.string "these conversations with students.\p"
	.string "I just hope Rotcart understands one\n"
	.string "day.$"

NorthCampus_LectureHall_MarioVSRotcart_Text_11:
# 471 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Let's focus on you two.\p"
	.string "We heard excellent things about the\n"
	.string "both of you today!\p"
	.string "You've completed each review with\n"
	.string "flying colors.$"

NorthCampus_LectureHall_MarioVSRotcart_Text_12:
# 473 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Thank you, Professor Maple!\n"
	.string "That's very nice of you to say.$"

NorthCampus_LectureHall_MarioVSRotcart_Text_13:
# 475 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "I never doubted you two for a second.\p"
	.string "And, actually…\p"
	.string "{PLAYER}, I've heard from your\n"
	.string "professors.\p"
	.string "You're among the most promising\n"
	.string "students in your class!\p"
	.string "I'd like to see your skills for myself!\p"
	.string "So, how about it?\n"
	.string "One friendly battle, just you and me.$"

NorthCampus_LectureHall_MarioVSRotcart_Text_14:
# 486 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Oh! Oh!\n"
	.string "{PLAYER}!\p"
	.string "You GOTTA do it!\n"
	.string "This is the President we're talking\l"
	.string "about!\p"
	.string "An {COLOR GREEN}Elite Four member{COLOR DARK_GRAY}!\n"
	.string "This is a HUGE honor!$"

NorthCampus_LectureHall_MarioVSRotcart_Text_15:
# 492 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Haha!\n"
	.string "Take some time to prepare.\p"
	.string "I'll be waiting right here when you're\n"
	.string "ready.$"

NorthCampus_LectureHall_MarioVSRotcart_Text_16:
# 511 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "{COLOR BLUE}The President's Test{COLOR DARK_GRAY} has been added to\n"
	.string "your {COLOR BLUE}Quest Log{COLOR DARK_GRAY}.$"

NorthCampus_LectureHall_TalkToTracie_Text_0:
# 528 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Looks like we got here just in time!\p"
	.string "Professor Maple is getting ready to\n"
	.string "speak.$"

NorthCampus_LectureHall_TalkToTracie_Text_1:
# 541 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Oh! It's starting!$"

NorthCampus_LectureHall_TalkToTracie_Text_2:
# 552 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Welcome back, students.\n"
	.string "And of course, congratulations!\p"
	.string "You’ve all made it to your fourth and\n"
	.string "final year here at {COLOR GREEN}Tractor University{COLOR DARK_GRAY}.\p"
	.string "You’ve all earned it,\n"
	.string "every one of you!\p"
	.string "Those sleepless nights, boring lectures\n"
	.string "for {COLOR RED}Rock-type {COLOR DARK_GRAY}Appreciation 101…\p"
	.string "All of it has led up to this final year\n"
	.string "where everything comes together!\p"
	.string "You’ve all grown in not only skill,\n"
	.string "but character as well.\p"
	.string "As head of the Pokémon Research\n"
	.string "department, I’m very proud of you all.\p"
	.string "With that being said, it’s time to go\n"
	.string "over your final, big assignment.\p"
	.string "To provide details, I’m happy to\n"
	.string "introduce to you our own {COLOR GREEN}President {COLOR DARK_GRAY}\l"
	.string "and {COLOR GREEN}Elite Four{COLOR DARK_GRAY} member, President Mario!$"

NorthCampus_LectureHall_TalkToTracie_Text_3:
# 559 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Wait, what!?\n"
	.string "President Mario is here!?$"

NorthCampus_LectureHall_TalkToTracie_Text_4:
# 563 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Nobody told me the President was\n"
	.string "coming!$"

NorthCampus_LectureHall_TalkToTracie_Text_5:
# 567 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Wow!\n"
	.string "This is such an honor!$"

NorthCampus_LectureHall_TalkToTracie_Text_6:
# 575 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Hi, everybody!\p"
	.string "Thank you all for joining us\n"
	.string "on this wonderful day!\p"
	.string "And of course, thank you to Professor\n"
	.string "Maple for arranging everything today!\p"
	.string "I am so happy to be here and be a part\n"
	.string "of your final year.\p"
	.string "To kick things off, this year is going to\n"
	.string "be an exciting one for you seniors.\p"
	.string "It’s time for you to take everything\n"
	.string "you’ve learned your first three years\l"
	.string "and put it to the test!$"

NorthCampus_LectureHall_TalkToTracie_Text_7:
# 581 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "The {COLOR GREEN}Tractoria League{COLOR DARK_GRAY}!\p"
	.string "You will travel the region, challenging\n"
	.string "the eight {COLOR GREEN}Gym Leaders{COLOR DARK_GRAY}, {COLOR GREEN}Elite Four{COLOR DARK_GRAY}, and\l"
	.string "{COLOR GREEN}Champion{COLOR DARK_GRAY} to show us just how much\l"
	.string "you've learned.$"

NorthCampus_LectureHall_TalkToTracie_Text_8:
# 594 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "The {COLOR GREEN}Tractoria Pokémon League\n"
	.string "Challenge{COLOR DARK_GRAY}!?\n"
	.string "Really?\p"
	.string "Oh gosh…\n"
	.string "I hope I’m ready.$"

NorthCampus_LectureHall_TalkToTracie_Text_9:
# 596 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Pft!$"

NorthCampus_LectureHall_TalkToTracie_Text_10:
# 613 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "That hardly sounds like a challenge.\p"
	.string "If they’re anything like this overrated\n"
	.string "loser up on stage, it’ll be a breeze.$"

NorthCampus_LectureHall_TalkToTracie_Text_11:
# 624 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "… … …\p"
	.string "Ahem!$"

NorthCampus_LectureHall_TalkToTracie_Text_12:
# 632 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Some of you may think that this\n"
	.string "challenge will be a walk in the park.\p"
	.string "But, I can assure you that this\n"
	.string "challenge will test the limits of what\l"
	.string "you can do as a Pokémon Trainer.\p"
	.string "To help prepare, we’ve arranged {COLOR GREEN}three\n"
	.string "review sessions {COLOR DARK_GRAY}for you to complete.\p"
	.string "These sessions will cover everything\n"
	.string "you’ve learned so far and help you get\l"
	.string "ready for what’s to come.\p"
	.string "But before we begin, please meet with\n"
	.string "Professor Maple to receive your very\l"
	.string "own {COLOR GREEN}PokéDex{COLOR DARK_GRAY}!$"

NorthCampus_LectureHall_TalkToTracie_Text_13:
# 636 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Anything you'd like to add, Professor\n"
	.string "Maple?$"

NorthCampus_LectureHall_TalkToTracie_Text_14:
# 638 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Thank you so much, Mario!\n"
	.string "I think that covers it!$"

NorthCampus_LectureHall_TalkToTracie_Text_15:
# 643 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Good luck, everybody!\n"
	.string "I’m sure you’ll all excel!\p"
	.string "Come see me to pick up your {COLOR GREEN}PokéDex{COLOR DARK_GRAY}!$"

NorthCampus_LectureHall_TalkToTracie_Text_16:
# 656 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Wow… That was… a lot to take in.\p"
	.string "But also kinda exciting, right?\p"
	.string "We get to challenge the {COLOR GREEN}Tractoria\n"
	.string "League{COLOR DARK_GRAY}!\p"
	.string "This is what we came to {COLOR GREEN}Tractor\n"
	.string "University {COLOR DARK_GRAY}for!\p"
	.string "C'mon, let's go see Professor Maple\n"
	.string "and get our {COLOR GREEN}PokéDex{COLOR DARK_GRAY}!$"

NorthCampus_LectureHall_TalkToTracie_Text_17:
# 662 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Ah, {PLAYER} and Tracie!\nHere you are!\pYou'll be needing these!$"

NorthCampus_LectureHall_TalkToTracie_Text_18:
# 665 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "{PLAYER} and Tracie received the\n{COLOR GREEN}PokéDex {COLOR DARK_GRAY}from Professor Maple!$"

NorthCampus_LectureHall_TalkToTracie_Text_19:
# 678 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Wow!\nThanks, Professor Maple!$"

NorthCampus_LectureHall_TalkToTracie_Text_20:
# 680 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Of course, Tracie!\p"
	.string "This {COLOR GREEN}PokéDex{COLOR DARK_GRAY} is a special edition,\n"
	.string "crafted here at the University.\p"
	.string "They'll help record data from every\n"
	.string "Pokémon you will encounter on your\l"
	.string "journey.\p"
	.string "But, remember, it's not just\n"
	.string "about filling it with information.\p"
	.string "It's about learning and understanding\n"
	.string "the bond between you and your Pokémon.$"

NorthCampus_LectureHall_TalkToTracie_Text_21:
# 682 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Eeee!\nIt feels so official now!$"

NorthCampus_LectureHall_TalkToTracie_Text_22:
# 686 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Don't get your hopes up.$"

NorthCampus_LectureHall_TalkToTracie_Text_23:
# 699 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "You don’t stand a chance out there.\p"
	.string "You won’t even make it to the first Gym.$"

NorthCampus_LectureHall_TalkToTracie_Text_24:
# 704 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Now, now, Rotcart.\p"
	.string "Competition is nice, but there's\n"
	.string "no need to belittle others.\p"
	.string "I think Tracie will do quite well!$"

NorthCampus_LectureHall_TalkToTracie_Text_25:
# 706 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Pfft!\n"
	.string "Yeah, yeah.\p"
	.string "Just give me my {COLOR GREEN}PokéDex{COLOR DARK_GRAY} so I can leave.$"

NorthCampus_LectureHall_TalkToTracie_Text_26:
# 709 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Rotcart received the {COLOR GREEN}PokéDex\n{COLOR DARK_GRAY}from Professor Maple!$"

NorthCampus_LectureHall_TalkToTracie_Text_27:
# 720 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Don’t listen to him, Tracie.\p"
	.string "Everybody has the potential to\n"
	.string "complete this challenge.\p"
	.string "I know you well enough to know\n"
	.string "you’ll do great!$"

NorthCampus_LectureHall_TalkToTracie_Text_28:
# 722 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "I…\p"
	.string "Thank you, Professor Maple…$"

NorthCampus_LectureHall_TalkToTracie_Text_29:
# 728 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Attention seniors.\p"
	.string "Please report to the {COLOR GREEN}Gymnasium{COLOR DARK_GRAY} for\n"
	.string "your review on Pokémon battles.$"

NorthCampus_LectureHall_TalkToTracie_Text_30:
# 731 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Hear that?\n"
	.string "Time for the first review!\p"
	.string "The {COLOR GREEN}Gymnasium{COLOR DARK_GRAY} is upstairs in case you\n"
	.string "forgot. Good luck!$"

NorthCampus_LectureHall_TalkToTracie_Text_31:
# 733 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Come back once you're all\n"
	.string "done with your reviews!$"

NorthCampus_LectureHall_TalkToTracie_Text_32:
# 735 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Will do!\n"
	.string "Thank you!$"

NorthCampus_LectureHall_TalkToTracie_Text_33:
# 739 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "Alright, {PLAYER}.\n"
	.string "I'll meet you at the {COLOR GREEN}Gymnasium{COLOR DARK_GRAY}!$"

NorthCampus_LectureHall_TalkToTracie_Text_34:
# 768 "data/maps/NorthCampus_LectureHall/scripts.pory"
	.string "{COLOR BLUE}Battling 101{COLOR DARK_GRAY} has been added to your\n"
	.string "{COLOR BLUE}Quest Log{COLOR DARK_GRAY}.$"
