NorthCampus_MapScripts::
# 2 "data/maps/NorthCampus/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, NorthCampus_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

NorthCampus_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 3 "data/maps/NorthCampus/scripts.pory"
	compare VAR_NORTH_CAMPUS_STATE, NORTH_CAMPUS_STATE_MEET_TRACIE
	goto_if_eq NorthCampus_MapScripts_MAP_SCRIPT_ON_TRANSITION_2
# 6 "data/maps/NorthCampus/scripts.pory"
	setflag FLAG_NORTH_CAMPUS_TRACIE_1
NorthCampus_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 8 "data/maps/NorthCampus/scripts.pory"
	setflag FLAG_NORTH_CAMPUS_CATCHING_PROFESSOR
# 9 "data/maps/NorthCampus/scripts.pory"
	compare VAR_NORTH_CAMPUS_STATE, NORTH_CAMPUS_STATE_CATCHING_REVIEW
	goto_if_eq NorthCampus_MapScripts_MAP_SCRIPT_ON_TRANSITION_6
# 12 "data/maps/NorthCampus/scripts.pory"
	setflag FLAG_HIDE_TRACIE_CYRUS
NorthCampus_MapScripts_MAP_SCRIPT_ON_TRANSITION_5:
# 14 "data/maps/NorthCampus/scripts.pory"
	compare VAR_NORTH_CAMPUS_STATE, NORTH_CAMPUS_STATE_CAVERN_REVIEW
	goto_if_lt NorthCampus_MapScripts_MAP_SCRIPT_ON_TRANSITION_9
	return

NorthCampus_MapScripts_MAP_SCRIPT_ON_TRANSITION_2:
# 4 "data/maps/NorthCampus/scripts.pory"
	clearflag FLAG_NORTH_CAMPUS_TRACIE_1
	goto NorthCampus_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

NorthCampus_MapScripts_MAP_SCRIPT_ON_TRANSITION_6:
# 10 "data/maps/NorthCampus/scripts.pory"
	clearflag FLAG_HIDE_TRACIE_CYRUS
	goto NorthCampus_MapScripts_MAP_SCRIPT_ON_TRANSITION_5

NorthCampus_MapScripts_MAP_SCRIPT_ON_TRANSITION_9:
# 15 "data/maps/NorthCampus/scripts.pory"
	setflag FLAG_HIDE_PROFESSOR_HANZNEESTOZ
	return


NorthCampus_WalkNextToTracie1::
# 21 "data/maps/NorthCampus/scripts.pory"
	lockall
# 22 "data/maps/NorthCampus/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_WalkNextToTracie1_Movement_0
# 23 "data/maps/NorthCampus/scripts.pory"
	waitmovementall
# 24 "data/maps/NorthCampus/scripts.pory"
	call NorthCampus_TalkToTracie
	return


NorthCampus_WalkNextToTracie2::
# 28 "data/maps/NorthCampus/scripts.pory"
	lockall
# 29 "data/maps/NorthCampus/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_WalkNextToTracie2_Movement_0
# 30 "data/maps/NorthCampus/scripts.pory"
	waitmovementall
# 31 "data/maps/NorthCampus/scripts.pory"
	call NorthCampus_TalkToTracie
	return


NorthCampus_WalkNextToTracie3::
# 35 "data/maps/NorthCampus/scripts.pory"
	lockall
# 36 "data/maps/NorthCampus/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_WalkNextToTracie3_Movement_0
# 37 "data/maps/NorthCampus/scripts.pory"
	waitmovementall
# 38 "data/maps/NorthCampus/scripts.pory"
	call NorthCampus_TalkToTracie
	return


NorthCampus_WalkNextToTracie4::
# 42 "data/maps/NorthCampus/scripts.pory"
	lockall
# 43 "data/maps/NorthCampus/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_WalkNextToTracie4_Movement_0
# 44 "data/maps/NorthCampus/scripts.pory"
	waitmovementall
# 45 "data/maps/NorthCampus/scripts.pory"
	call NorthCampus_TalkToTracie
	return


NorthCampus_WalkNextToTracie5::
# 49 "data/maps/NorthCampus/scripts.pory"
	lockall
# 50 "data/maps/NorthCampus/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_WalkNextToTracie5_Movement_0
# 51 "data/maps/NorthCampus/scripts.pory"
	waitmovementall
# 52 "data/maps/NorthCampus/scripts.pory"
	call NorthCampus_TalkToTracie
	return


NorthCampus_WalkNextToTracie6::
# 56 "data/maps/NorthCampus/scripts.pory"
	lockall
# 57 "data/maps/NorthCampus/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_WalkNextToTracie6_Movement_0
# 58 "data/maps/NorthCampus/scripts.pory"
	waitmovementall
# 59 "data/maps/NorthCampus/scripts.pory"
	call NorthCampus_TalkToTracie
	return


NorthCampus_TalkToTracie::
# 63 "data/maps/NorthCampus/scripts.pory"
	keepobjectloaded LOCALID_TRACIE_ENTERING_MAIN_HALL
# 64 "data/maps/NorthCampus/scripts.pory"
	fadeoutbgm 0
# 65 "data/maps/NorthCampus/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 66 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_TalkToTracie_Text_0
# 67 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 68 "data/maps/NorthCampus/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_TalkToTracie_Movement_0
# 69 "data/maps/NorthCampus/scripts.pory"
	applymovement LOCALID_TRACIE_ENTERING_MAIN_HALL, NorthCampus_TalkToTracie_Movement_1
# 70 "data/maps/NorthCampus/scripts.pory"
	waitmovementall
# 71 "data/maps/NorthCampus/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 72 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_TalkToTracie_Text_1
# 73 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 74 "data/maps/NorthCampus/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_TalkToTracie_Movement_2
# 75 "data/maps/NorthCampus/scripts.pory"
	applymovement LOCALID_TRACIE_ENTERING_MAIN_HALL, NorthCampus_TalkToTracie_Movement_3
# 76 "data/maps/NorthCampus/scripts.pory"
	waitmovementall
# 77 "data/maps/NorthCampus/scripts.pory"
	opendoor 46, 16
# 78 "data/maps/NorthCampus/scripts.pory"
	waitdooranim
# 79 "data/maps/NorthCampus/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_TalkToTracie_Movement_2
# 80 "data/maps/NorthCampus/scripts.pory"
	applymovement LOCALID_TRACIE_ENTERING_MAIN_HALL, NorthCampus_TalkToTracie_Movement_2
# 81 "data/maps/NorthCampus/scripts.pory"
	waitmovementall
# 82 "data/maps/NorthCampus/scripts.pory"
	hideobjectat OBJ_EVENT_ID_PLAYER, MAP_NORTH_CAMPUS
# 83 "data/maps/NorthCampus/scripts.pory"
	applymovement LOCALID_TRACIE_ENTERING_MAIN_HALL, NorthCampus_TalkToTracie_Movement_2
# 84 "data/maps/NorthCampus/scripts.pory"
	waitmovementall
# 85 "data/maps/NorthCampus/scripts.pory"
	hideobjectat LOCALID_TRACIE_ENTERING_MAIN_HALL, MAP_NORTH_CAMPUS
# 86 "data/maps/NorthCampus/scripts.pory"
	closedoor 46, 16
# 87 "data/maps/NorthCampus/scripts.pory"
	waitdooranim
# 88 "data/maps/NorthCampus/scripts.pory"
	specialvar VAR_RESULT, SpawnCameraObject
# 89 "data/maps/NorthCampus/scripts.pory"
	setobjectxy LOCALID_CAMERA, 46, 16
# 90 "data/maps/NorthCampus/scripts.pory"
	delay 60
# 91 "data/maps/NorthCampus/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq NorthCampus_TalkToTracie_2
NorthCampus_TalkToTracie_1:
# 94 "data/maps/NorthCampus/scripts.pory"
	waitmovementall
# 95 "data/maps/NorthCampus/scripts.pory"
	delay 120
# 96 "data/maps/NorthCampus/scripts.pory"
	setvar VAR_NORTH_CAMPUS_STATE, NORTH_CAMPUS_STATE_REGISTRATION
# 97 "data/maps/NorthCampus/scripts.pory"
	setflag FLAG_NORTH_CAMPUS_TRACIE_1
# 98 "data/maps/NorthCampus/scripts.pory"
	playbgm MUS_OCEANIC_MUSEUM, TRUE
# 99 "data/maps/NorthCampus/scripts.pory"
	special RemoveCameraObject
# 100 "data/maps/NorthCampus/scripts.pory"
	releaseobject LOCALID_TRACIE_ENTERING_MAIN_HALL
# 101 "data/maps/NorthCampus/scripts.pory"
	warp MAP_NORTH_CAMPUS_MAIN_HALL, 37, 34
# 102 "data/maps/NorthCampus/scripts.pory"
	waitstate
# 103 "data/maps/NorthCampus/scripts.pory"
	releaseall
	end

NorthCampus_TalkToTracie_2:
# 92 "data/maps/NorthCampus/scripts.pory"
	applymovement LOCALID_CAMERA, NorthCampus_TalkToTracie_Movement_4
	goto NorthCampus_TalkToTracie_1


NorthCampus_TestWarp::
# 108 "data/maps/NorthCampus/scripts.pory"
	warp MAP_NORTH_CAMPUS_MAIN_HALL, 37, 34
	return


NorthCampus_EnterWildArea::
# 112 "data/maps/NorthCampus/scripts.pory"
	lockall
# 113 "data/maps/NorthCampus/scripts.pory"
	keepobjectloaded LOCALID_CYRUS_NORTH_CAMPUS
# 114 "data/maps/NorthCampus/scripts.pory"
	keepobjectloaded LOCALID_TRACIE_CATCHING_TUTORIAL
# 115 "data/maps/NorthCampus/scripts.pory"
	keepobjectloaded LOCALID_PROFESSOR_ASPEN
# 116 "data/maps/NorthCampus/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_EnterWildArea_Movement_0
# 117 "data/maps/NorthCampus/scripts.pory"
	fadeoutbgm 0
# 118 "data/maps/NorthCampus/scripts.pory"
	waitmovementall
# 119 "data/maps/NorthCampus/scripts.pory"
	delay 20
# 120 "data/maps/NorthCampus/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 121 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_EnterWildArea_Text_0
# 122 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 123 "data/maps/NorthCampus/scripts.pory"
	delay 40
# 124 "data/maps/NorthCampus/scripts.pory"
	applymovement LOCALID_CYRUS_NORTH_CAMPUS, NorthCampus_EnterWildArea_Movement_1
# 125 "data/maps/NorthCampus/scripts.pory"
	delay 30
# 126 "data/maps/NorthCampus/scripts.pory"
	applymovement LOCALID_CYRUS_NORTH_CAMPUS, NorthCampus_EnterWildArea_Movement_2
# 127 "data/maps/NorthCampus/scripts.pory"
	waitmovementall
# 129 "data/maps/NorthCampus/scripts.pory"
	fadedefaultbgm
# 130 "data/maps/NorthCampus/scripts.pory"
	setspeaker SP_NAME_CYRUS
# 131 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_EnterWildArea_Text_1
# 132 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 133 "data/maps/NorthCampus/scripts.pory"
	setspeaker SP_NAME_CYRUS_1
# 134 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_EnterWildArea_Text_2
# 135 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 136 "data/maps/NorthCampus/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 137 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_EnterWildArea_Text_3
# 138 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 139 "data/maps/NorthCampus/scripts.pory"
	setspeaker SP_NAME_CYRUS_2
# 140 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_EnterWildArea_Text_4
# 141 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 142 "data/maps/NorthCampus/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 143 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_EnterWildArea_Text_5
# 144 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 145 "data/maps/NorthCampus/scripts.pory"
	setspeaker SP_NAME_CYRUS_3
# 146 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_EnterWildArea_Text_6
# 147 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 148 "data/maps/NorthCampus/scripts.pory"
	applymovement LOCALID_TRACIE_CATCHING_TUTORIAL, NorthCampus_EnterWildArea_Movement_3
# 149 "data/maps/NorthCampus/scripts.pory"
	playse SE_PIN
# 150 "data/maps/NorthCampus/scripts.pory"
	waitse
# 151 "data/maps/NorthCampus/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 152 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_EnterWildArea_Text_7
# 153 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 154 "data/maps/NorthCampus/scripts.pory"
	setspeaker SP_NAME_CYRUS_3
# 155 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_EnterWildArea_Text_8
# 156 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 157 "data/maps/NorthCampus/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 158 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_EnterWildArea_Text_9
# 159 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 160 "data/maps/NorthCampus/scripts.pory"
	setspeaker SP_NAME_CYRUS
# 161 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_EnterWildArea_Text_10
# 162 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 163 "data/maps/NorthCampus/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 164 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_EnterWildArea_Text_11
# 165 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 166 "data/maps/NorthCampus/scripts.pory"
	setspeaker SP_NAME_CYRUS
# 167 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_EnterWildArea_Text_12
# 168 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 169 "data/maps/NorthCampus/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 170 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_EnterWildArea_Text_13
# 171 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 172 "data/maps/NorthCampus/scripts.pory"
	setspeaker SP_NAME_CYRUS
# 173 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_EnterWildArea_Text_14
# 174 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 175 "data/maps/NorthCampus/scripts.pory"
	applymovement LOCALID_CYRUS_NORTH_CAMPUS, NorthCampus_EnterWildArea_Movement_4
# 176 "data/maps/NorthCampus/scripts.pory"
	waitmovementall
# 177 "data/maps/NorthCampus/scripts.pory"
	playfanfare MUS_LEVEL_UP
# 178 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_EnterWildArea_Text_15
# 179 "data/maps/NorthCampus/scripts.pory"
	waitfanfare
# 180 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 181 "data/maps/NorthCampus/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 182 "data/maps/NorthCampus/scripts.pory"
	applymovement LOCALID_CYRUS_NORTH_CAMPUS, NorthCampus_EnterWildArea_Movement_5
# 183 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_EnterWildArea_Text_16
# 184 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 185 "data/maps/NorthCampus/scripts.pory"
	waitmovementall
# 186 "data/maps/NorthCampus/scripts.pory"
	setspeaker SP_NAME_CYRUS
# 187 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_EnterWildArea_Text_17
# 188 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 189 "data/maps/NorthCampus/scripts.pory"
	applymovement LOCALID_CYRUS_NORTH_CAMPUS, NorthCampus_EnterWildArea_Movement_6
# 190 "data/maps/NorthCampus/scripts.pory"
	delay 50
# 191 "data/maps/NorthCampus/scripts.pory"
	applymovement LOCALID_CYRUS_NORTH_CAMPUS, NorthCampus_TalkToTracie_Movement_0
# 192 "data/maps/NorthCampus/scripts.pory"
	delay 50
# 193 "data/maps/NorthCampus/scripts.pory"
	applymovement LOCALID_CYRUS_NORTH_CAMPUS, NorthCampus_TalkToTracie_Movement_1
# 194 "data/maps/NorthCampus/scripts.pory"
	delay 50
# 195 "data/maps/NorthCampus/scripts.pory"
	setspeaker SP_NAME_CYRUS
# 196 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_EnterWildArea_Text_18
# 197 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 198 "data/maps/NorthCampus/scripts.pory"
	special StartCyrusTutorialBattle
# 199 "data/maps/NorthCampus/scripts.pory"
	setspeaker SP_NAME_CYRUS
# 200 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_EnterWildArea_Text_19
# 201 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 202 "data/maps/NorthCampus/scripts.pory"
	applymovement LOCALID_CYRUS_NORTH_CAMPUS, NorthCampus_EnterWildArea_Movement_1
# 203 "data/maps/NorthCampus/scripts.pory"
	waitmovementall
# 204 "data/maps/NorthCampus/scripts.pory"
	delay 20
# 205 "data/maps/NorthCampus/scripts.pory"
	setspeaker SP_NAME_CYRUS
# 206 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_EnterWildArea_Text_20
# 207 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 208 "data/maps/NorthCampus/scripts.pory"
	delay 20
# 209 "data/maps/NorthCampus/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 210 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_EnterWildArea_Text_21
# 211 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 212 "data/maps/NorthCampus/scripts.pory"
	clearflag FLAG_NORTH_CAMPUS_CATCHING_PROFESSOR
# 213 "data/maps/NorthCampus/scripts.pory"
	addobject LOCALID_PROFESSOR_ASPEN
# 214 "data/maps/NorthCampus/scripts.pory"
	setspeaker SP_NAME_UNKNOWN
# 215 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_EnterWildArea_Text_22
# 216 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 217 "data/maps/NorthCampus/scripts.pory"
	applymovement LOCALID_CYRUS_NORTH_CAMPUS, NorthCampus_EnterWildArea_Movement_7
# 218 "data/maps/NorthCampus/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_EnterWildArea_Movement_8
# 219 "data/maps/NorthCampus/scripts.pory"
	applymovement LOCALID_TRACIE_CATCHING_TUTORIAL, NorthCampus_EnterWildArea_Movement_8
# 220 "data/maps/NorthCampus/scripts.pory"
	playse SE_PIN
# 221 "data/maps/NorthCampus/scripts.pory"
	waitse
# 222 "data/maps/NorthCampus/scripts.pory"
	applymovement LOCALID_PROFESSOR_ASPEN, NorthCampus_EnterWildArea_Movement_9
# 223 "data/maps/NorthCampus/scripts.pory"
	waitmovementall
# 224 "data/maps/NorthCampus/scripts.pory"
	delay 20
# 225 "data/maps/NorthCampus/scripts.pory"
	applymovement LOCALID_PROFESSOR_ASPEN, NorthCampus_EnterWildArea_Movement_3
# 226 "data/maps/NorthCampus/scripts.pory"
	playse SE_PIN
# 227 "data/maps/NorthCampus/scripts.pory"
	waitse
# 228 "data/maps/NorthCampus/scripts.pory"
	setspeaker SP_NAME_UNKNOWN
# 229 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_EnterWildArea_Text_23
# 230 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 231 "data/maps/NorthCampus/scripts.pory"
	playbgm MUS_HELP, FALSE
# 232 "data/maps/NorthCampus/scripts.pory"
	applymovement LOCALID_CYRUS_NORTH_CAMPUS, NorthCampus_EnterWildArea_Movement_10
# 233 "data/maps/NorthCampus/scripts.pory"
	waitmovementall
# 234 "data/maps/NorthCampus/scripts.pory"
	applymovement LOCALID_CYRUS_NORTH_CAMPUS, NorthCampus_EnterWildArea_Movement_11
# 235 "data/maps/NorthCampus/scripts.pory"
	playse SE_LEDGE
# 236 "data/maps/NorthCampus/scripts.pory"
	waitmovementall
# 237 "data/maps/NorthCampus/scripts.pory"
	applymovement LOCALID_CYRUS_NORTH_CAMPUS, NorthCampus_EnterWildArea_Movement_10
# 238 "data/maps/NorthCampus/scripts.pory"
	waitmovementall
# 239 "data/maps/NorthCampus/scripts.pory"
	savebgm MUS_DUMMY
# 240 "data/maps/NorthCampus/scripts.pory"
	fadedefaultbgm
# 241 "data/maps/NorthCampus/scripts.pory"
	setspeaker SP_NAME_UNKNOWN
# 242 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_EnterWildArea_Text_24
# 243 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 244 "data/maps/NorthCampus/scripts.pory"
	applymovement LOCALID_PROFESSOR_ASPEN, NorthCampus_TalkToTracie_Movement_0
# 245 "data/maps/NorthCampus/scripts.pory"
	waitmovementall
# 246 "data/maps/NorthCampus/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 247 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_EnterWildArea_Text_25
# 248 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 249 "data/maps/NorthCampus/scripts.pory"
	setspeaker SP_NAME_ASPEN
# 250 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_EnterWildArea_Text_26
# 251 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 252 "data/maps/NorthCampus/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 253 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_EnterWildArea_Text_27
# 254 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 255 "data/maps/NorthCampus/scripts.pory"
	setspeaker SP_NAME_ASPEN
# 256 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_EnterWildArea_Text_28
# 257 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 258 "data/maps/NorthCampus/scripts.pory"
	giveitem ITEM_POKE_BALL, 10
# 259 "data/maps/NorthCampus/scripts.pory"
	waitfanfare
# 260 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 261 "data/maps/NorthCampus/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 262 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_EnterWildArea_Text_29
# 263 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 264 "data/maps/NorthCampus/scripts.pory"
	setspeaker SP_NAME_ASPEN
# 265 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_EnterWildArea_Text_30
# 266 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 267 "data/maps/NorthCampus/scripts.pory"
	applymovement LOCALID_PROFESSOR_ASPEN, NorthCampus_EnterWildArea_Movement_12
# 268 "data/maps/NorthCampus/scripts.pory"
	waitmovementall
# 269 "data/maps/NorthCampus/scripts.pory"
	removeobject LOCALID_PROFESSOR_ASPEN
# 270 "data/maps/NorthCampus/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_TalkToTracie_Movement_0
# 271 "data/maps/NorthCampus/scripts.pory"
	waitmovementall
# 272 "data/maps/NorthCampus/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 273 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_EnterWildArea_Text_31
# 274 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 275 "data/maps/NorthCampus/scripts.pory"
	playse SE_DING_DONG
# 276 "data/maps/NorthCampus/scripts.pory"
	waitse
# 277 "data/maps/NorthCampus/scripts.pory"
	delay 40
# 278 "data/maps/NorthCampus/scripts.pory"
	setspeaker SP_NAME_INTERCOM
# 279 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_EnterWildArea_Text_32
# 280 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 282 "data/maps/NorthCampus/scripts.pory"
	setspeaker SP_NAME_TRACIE
# 283 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_EnterWildArea_Text_33
# 284 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 285 "data/maps/NorthCampus/scripts.pory"
	applymovement LOCALID_TRACIE_CATCHING_TUTORIAL, NorthCampus_EnterWildArea_Movement_13
# 286 "data/maps/NorthCampus/scripts.pory"
	waitmovementall
# 287 "data/maps/NorthCampus/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, NorthCampus_TalkToTracie_Movement_1
# 288 "data/maps/NorthCampus/scripts.pory"
	applymovement LOCALID_TRACIE_CATCHING_TUTORIAL, NorthCampus_EnterWildArea_Movement_12
# 289 "data/maps/NorthCampus/scripts.pory"
	waitmovementall
# 290 "data/maps/NorthCampus/scripts.pory"
	setflag FLAG_HIDE_TRACIE_CYRUS
# 291 "data/maps/NorthCampus/scripts.pory"
	removeobject LOCALID_CYRUS_NORTH_CAMPUS
# 292 "data/maps/NorthCampus/scripts.pory"
	removeobject LOCALID_TRACIE_CATCHING_TUTORIAL
# 293 "data/maps/NorthCampus/scripts.pory"
	setflag FLAG_NORTH_CAMPUS_CATCHING_PROFESSOR
# 294 "data/maps/NorthCampus/scripts.pory"
	setflag FLAG_POKEBALLS_UNLOCKED
# 295 "data/maps/NorthCampus/scripts.pory"
	clearflag FLAG_HIDE_PROFESSOR_HANZNEESTOZ
# 296 "data/maps/NorthCampus/scripts.pory"
	setvar VAR_NORTH_CAMPUS_STATE, NORTH_CAMPUS_STATE_CAVERN_REVIEW
# 297 "data/maps/NorthCampus/scripts.pory"
	releaseobject LOCALID_CYRUS_NORTH_CAMPUS
# 298 "data/maps/NorthCampus/scripts.pory"
	releaseobject LOCALID_TRACIE_CATCHING_TUTORIAL
# 299 "data/maps/NorthCampus/scripts.pory"
	releaseobject LOCALID_PROFESSOR_ASPEN
# 300 "data/maps/NorthCampus/scripts.pory"
	fadedefaultbgm
# 301 "data/maps/NorthCampus/scripts.pory"
	callnative UpdateFollowingPokemon
# 302 "data/maps/NorthCampus/scripts.pory"
	subquestmenu QUEST_MENU_COMPLETE_QUEST, QUEST_ORIENTATION, ORIENTATION_SUB_READY_SET_THROW
# 303 "data/maps/NorthCampus/scripts.pory"
	playse SE_DEX_SEARCH
# 304 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_EnterWildArea_Text_34
# 305 "data/maps/NorthCampus/scripts.pory"
	waitse
# 306 "data/maps/NorthCampus/scripts.pory"
	openquestmenu_active
# 307 "data/maps/NorthCampus/scripts.pory"
	releaseall
	end


NorthCampus_TractorStatue::
# 312 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_TractorStatue_Text_0, MSGBOX_SIGN
# 313 "data/maps/NorthCampus/scripts.pory"
	closemessage
	return


NorthCampus_Cave_Guard::
# 316 "data/maps/NorthCampus/scripts.pory"
	lock
# 317 "data/maps/NorthCampus/scripts.pory"
	faceplayer
# 318 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_Cave_Guard_Text_0
# 319 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 320 "data/maps/NorthCampus/scripts.pory"
	release
	end


NorthCampus_NPC1::
# 324 "data/maps/NorthCampus/scripts.pory"
	lock
# 325 "data/maps/NorthCampus/scripts.pory"
	faceplayer
# 326 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_NPC1_Text_0
# 327 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 328 "data/maps/NorthCampus/scripts.pory"
	release
	end


NorthCampus_NPC2::
# 333 "data/maps/NorthCampus/scripts.pory"
	lock
# 334 "data/maps/NorthCampus/scripts.pory"
	faceplayer
# 335 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_NPC2_Text_0
# 336 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 337 "data/maps/NorthCampus/scripts.pory"
	release
	end


NorthCampus_NPC3::
# 342 "data/maps/NorthCampus/scripts.pory"
	lock
# 343 "data/maps/NorthCampus/scripts.pory"
	faceplayer
# 344 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_NPC3_Text_0
# 345 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 346 "data/maps/NorthCampus/scripts.pory"
	release
	end


NorthCampus_NPC4::
# 351 "data/maps/NorthCampus/scripts.pory"
	lock
# 352 "data/maps/NorthCampus/scripts.pory"
	faceplayer
# 353 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_NPC4_Text_0
# 354 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 355 "data/maps/NorthCampus/scripts.pory"
	release
	end


NorthCampus_NPC5::
# 360 "data/maps/NorthCampus/scripts.pory"
	lock
# 361 "data/maps/NorthCampus/scripts.pory"
	faceplayer
# 362 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_NPC5_Text_0
# 363 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 364 "data/maps/NorthCampus/scripts.pory"
	release
	end


NorthCampus_NPC6::
# 369 "data/maps/NorthCampus/scripts.pory"
	lock
# 370 "data/maps/NorthCampus/scripts.pory"
	faceplayer
# 371 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_NPC6_Text_0
# 372 "data/maps/NorthCampus/scripts.pory"
	closemessage
# 373 "data/maps/NorthCampus/scripts.pory"
	release
	end


NorthCampus_MahindraLibrarySign::
# 378 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_MahindraLibrarySign_Text_0, MSGBOX_SIGN
# 379 "data/maps/NorthCampus/scripts.pory"
	closemessage
	return


NorthCampus_PokemonResearchLabSign::
# 383 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_PokemonResearchLabSign_Text_0, MSGBOX_SIGN
# 384 "data/maps/NorthCampus/scripts.pory"
	closemessage
	return


NorthCampus_FossilResearchLabSign::
# 388 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_FossilResearchLabSign_Text_0, MSGBOX_SIGN
# 389 "data/maps/NorthCampus/scripts.pory"
	closemessage
	return


NorthCampus_PokeballResearchLab::
# 393 "data/maps/NorthCampus/scripts.pory"
	msgbox NorthCampus_PokeballResearchLab_Text_0, MSGBOX_SIGN
# 394 "data/maps/NorthCampus/scripts.pory"
	closemessage
	return


# 22 "data/maps/NorthCampus/scripts.pory"
NorthCampus_WalkNextToTracie1_Movement_0:
# 22 "data/maps/NorthCampus/scripts.pory"
	walk_down
# 22 "data/maps/NorthCampus/scripts.pory"
	walk_right
# 22 "data/maps/NorthCampus/scripts.pory"
	walk_right
# 22 "data/maps/NorthCampus/scripts.pory"
	walk_up
	step_end

# 29 "data/maps/NorthCampus/scripts.pory"
NorthCampus_WalkNextToTracie2_Movement_0:
# 29 "data/maps/NorthCampus/scripts.pory"
	walk_right
# 29 "data/maps/NorthCampus/scripts.pory"
	walk_right
# 29 "data/maps/NorthCampus/scripts.pory"
	walk_up
	step_end

# 36 "data/maps/NorthCampus/scripts.pory"
NorthCampus_WalkNextToTracie3_Movement_0:
# 36 "data/maps/NorthCampus/scripts.pory"
	walk_up
# 36 "data/maps/NorthCampus/scripts.pory"
	walk_right
# 36 "data/maps/NorthCampus/scripts.pory"
	walk_right
# 36 "data/maps/NorthCampus/scripts.pory"
	walk_up
	step_end

# 43 "data/maps/NorthCampus/scripts.pory"
NorthCampus_WalkNextToTracie4_Movement_0:
# 43 "data/maps/NorthCampus/scripts.pory"
	walk_left
# 43 "data/maps/NorthCampus/scripts.pory"
	face_up
	step_end

# 50 "data/maps/NorthCampus/scripts.pory"
NorthCampus_WalkNextToTracie5_Movement_0:
# 50 "data/maps/NorthCampus/scripts.pory"
	walk_left
# 50 "data/maps/NorthCampus/scripts.pory"
	walk_up
	step_end

# 57 "data/maps/NorthCampus/scripts.pory"
NorthCampus_WalkNextToTracie6_Movement_0:
# 57 "data/maps/NorthCampus/scripts.pory"
	walk_left
# 57 "data/maps/NorthCampus/scripts.pory"
	walk_up
# 57 "data/maps/NorthCampus/scripts.pory"
	walk_up
	step_end

# 68 "data/maps/NorthCampus/scripts.pory"
NorthCampus_TalkToTracie_Movement_0:
# 68 "data/maps/NorthCampus/scripts.pory"
	face_left
	step_end

# 69 "data/maps/NorthCampus/scripts.pory"
NorthCampus_TalkToTracie_Movement_1:
# 69 "data/maps/NorthCampus/scripts.pory"
	face_right
	step_end

# 74 "data/maps/NorthCampus/scripts.pory"
NorthCampus_TalkToTracie_Movement_2:
# 74 "data/maps/NorthCampus/scripts.pory"
	walk_up
	step_end

# 75 "data/maps/NorthCampus/scripts.pory"
NorthCampus_TalkToTracie_Movement_3:
# 75 "data/maps/NorthCampus/scripts.pory"
	walk_right
	step_end

# 92 "data/maps/NorthCampus/scripts.pory"
NorthCampus_TalkToTracie_Movement_4:
# 92 "data/maps/NorthCampus/scripts.pory"
	walk_slow_up
# 92 "data/maps/NorthCampus/scripts.pory"
	walk_slow_up
# 92 "data/maps/NorthCampus/scripts.pory"
	walk_slow_up
# 92 "data/maps/NorthCampus/scripts.pory"
	walk_slow_up
# 92 "data/maps/NorthCampus/scripts.pory"
	walk_slow_up
# 92 "data/maps/NorthCampus/scripts.pory"
	walk_slow_up
	step_end

# 116 "data/maps/NorthCampus/scripts.pory"
NorthCampus_EnterWildArea_Movement_0:
# 116 "data/maps/NorthCampus/scripts.pory"
	walk_left
# 116 "data/maps/NorthCampus/scripts.pory"
	walk_left
# 116 "data/maps/NorthCampus/scripts.pory"
	walk_left
# 116 "data/maps/NorthCampus/scripts.pory"
	walk_left
# 116 "data/maps/NorthCampus/scripts.pory"
	face_up
	step_end

# 124 "data/maps/NorthCampus/scripts.pory"
NorthCampus_EnterWildArea_Movement_1:
# 124 "data/maps/NorthCampus/scripts.pory"
	face_down
	step_end

# 126 "data/maps/NorthCampus/scripts.pory"
NorthCampus_EnterWildArea_Movement_2:
# 126 "data/maps/NorthCampus/scripts.pory"
	walk_down
	step_end

# 148 "data/maps/NorthCampus/scripts.pory"
NorthCampus_EnterWildArea_Movement_3:
# 148 "data/maps/NorthCampus/scripts.pory"
	emote_exclamation_mark
	step_end

# 175 "data/maps/NorthCampus/scripts.pory"
NorthCampus_EnterWildArea_Movement_4:
# 175 "data/maps/NorthCampus/scripts.pory"
	walk_left
# 175 "data/maps/NorthCampus/scripts.pory"
	walk_down
	step_end

# 182 "data/maps/NorthCampus/scripts.pory"
NorthCampus_EnterWildArea_Movement_5:
# 182 "data/maps/NorthCampus/scripts.pory"
	walk_up
# 182 "data/maps/NorthCampus/scripts.pory"
	walk_right
# 182 "data/maps/NorthCampus/scripts.pory"
	face_down
	step_end

# 189 "data/maps/NorthCampus/scripts.pory"
NorthCampus_EnterWildArea_Movement_6:
# 189 "data/maps/NorthCampus/scripts.pory"
	walk_up
# 189 "data/maps/NorthCampus/scripts.pory"
	face_left
	step_end

# 217 "data/maps/NorthCampus/scripts.pory"
NorthCampus_EnterWildArea_Movement_7:
# 217 "data/maps/NorthCampus/scripts.pory"
	face_down
# 217 "data/maps/NorthCampus/scripts.pory"
	emote_exclamation_mark
	step_end

# 218 "data/maps/NorthCampus/scripts.pory"
NorthCampus_EnterWildArea_Movement_8:
# 218 "data/maps/NorthCampus/scripts.pory"
	face_right
# 218 "data/maps/NorthCampus/scripts.pory"
	emote_exclamation_mark
	step_end

# 222 "data/maps/NorthCampus/scripts.pory"
NorthCampus_EnterWildArea_Movement_9:
# 222 "data/maps/NorthCampus/scripts.pory"
	walk_left
# 222 "data/maps/NorthCampus/scripts.pory"
	walk_left
# 222 "data/maps/NorthCampus/scripts.pory"
	walk_left
# 222 "data/maps/NorthCampus/scripts.pory"
	walk_left
# 222 "data/maps/NorthCampus/scripts.pory"
	walk_left
# 222 "data/maps/NorthCampus/scripts.pory"
	walk_left
# 222 "data/maps/NorthCampus/scripts.pory"
	walk_left
# 222 "data/maps/NorthCampus/scripts.pory"
	walk_left
# 222 "data/maps/NorthCampus/scripts.pory"
	face_up
	step_end

# 232 "data/maps/NorthCampus/scripts.pory"
NorthCampus_EnterWildArea_Movement_10:
# 232 "data/maps/NorthCampus/scripts.pory"
	walk_fast_right
# 232 "data/maps/NorthCampus/scripts.pory"
	walk_fast_right
# 232 "data/maps/NorthCampus/scripts.pory"
	walk_fast_right
	step_end

# 234 "data/maps/NorthCampus/scripts.pory"
NorthCampus_EnterWildArea_Movement_11:
# 234 "data/maps/NorthCampus/scripts.pory"
	jump_2_right
	step_end

# 267 "data/maps/NorthCampus/scripts.pory"
NorthCampus_EnterWildArea_Movement_12:
# 267 "data/maps/NorthCampus/scripts.pory"
	walk_right
# 267 "data/maps/NorthCampus/scripts.pory"
	walk_right
# 267 "data/maps/NorthCampus/scripts.pory"
	walk_right
# 267 "data/maps/NorthCampus/scripts.pory"
	walk_right
# 267 "data/maps/NorthCampus/scripts.pory"
	walk_right
# 267 "data/maps/NorthCampus/scripts.pory"
	walk_right
# 267 "data/maps/NorthCampus/scripts.pory"
	walk_right
# 267 "data/maps/NorthCampus/scripts.pory"
	walk_right
	step_end

# 285 "data/maps/NorthCampus/scripts.pory"
NorthCampus_EnterWildArea_Movement_13:
# 285 "data/maps/NorthCampus/scripts.pory"
	walk_up
# 285 "data/maps/NorthCampus/scripts.pory"
	walk_right
# 285 "data/maps/NorthCampus/scripts.pory"
	walk_right
# 285 "data/maps/NorthCampus/scripts.pory"
	walk_down
	step_end

NorthCampus_TalkToTracie_Text_0:
# 66 "data/maps/NorthCampus/scripts.pory"
	.string "…\p"
	.string "Take a good look, {PLAYER}…\p"
	.string "Main Hall sure does hit different when\n"
	.string "you know it's your final year.\p"
	.string "We've had a lot of great memories in\n"
	.string "here.\p"
	.string "And… okay, maybe a few\n"
	.string "catastrophes too.\p"
	.string "We never did find out what happened to\n"
	.string "the guy with the Mareep and the lotion…$"

NorthCampus_TalkToTracie_Text_1:
# 72 "data/maps/NorthCampus/scripts.pory"
	.string "But, enough about that.\n"
	.string "C'mon, {PLAYER}.\p"
	.string "Let's head inside before I start\n"
	.string "getting all mushy.$"

NorthCampus_EnterWildArea_Text_0:
# 121 "data/maps/NorthCampus/scripts.pory"
	.string "I'm… not sure I've met this man.\n"
	.string "Is he a new professor here?\p"
	.string "I didn't hear anything about new staff.\p"
	.string "Something's off…$"

NorthCampus_EnterWildArea_Text_1:
# 131 "data/maps/NorthCampus/scripts.pory"
	.string "Greetings, students!\n"
	.string "My name is Cyrus.$"

NorthCampus_EnterWildArea_Text_2:
# 134 "data/maps/NorthCampus/scripts.pory"
	.string "But you may call me Professor Cyrus.$"

NorthCampus_EnterWildArea_Text_3:
# 137 "data/maps/NorthCampus/scripts.pory"
	.string "Nice to meet you, Professor Cyrus!$"

NorthCampus_EnterWildArea_Text_4:
# 140 "data/maps/NorthCampus/scripts.pory"
	.string "That's DOCTOR Professor Cyrus,\n"
	.string "actually.$"

NorthCampus_EnterWildArea_Text_5:
# 143 "data/maps/NorthCampus/scripts.pory"
	.string "Oh! Uhh… I'm sorry, Doctor Professor\n"
	.string "Cyru-$"

NorthCampus_EnterWildArea_Text_6:
# 146 "data/maps/NorthCampus/scripts.pory"
	.string "MISTER DOCTOR PROFESSOR CYRUS!$"

NorthCampus_EnterWildArea_Text_7:
# 152 "data/maps/NorthCampus/scripts.pory"
	.string "Eek!$"

NorthCampus_EnterWildArea_Text_8:
# 155 "data/maps/NorthCampus/scripts.pory"
	.string "Splendid!\n"
	.string "Pleasure to meet you all!\p"
	.string "I'm here to teach you all about\n"
	.string "catching Pokémon.\p"
	.string "First, to catch a Pokémon, you use\n"
	.string "what's called a {COLOR GREEN}Poké Ball{COLOR DARK_GRAY}.\p"
	.string "Once you find a wild Pokémon, you throw\n"
	.string "the Poké Ball at it to capture it!\p"
	.string "It's really quite simple!$"

NorthCampus_EnterWildArea_Text_9:
# 158 "data/maps/NorthCampus/scripts.pory"
	.string "But um… Mister Doctor Professor Cyrus…$"

NorthCampus_EnterWildArea_Text_10:
# 161 "data/maps/NorthCampus/scripts.pory"
	.string "No need to be so formal,\n"
	.string "call me Cyrus!$"

NorthCampus_EnterWildArea_Text_11:
# 164 "data/maps/NorthCampus/scripts.pory"
	.string "… … …\p"
	.string "Right… Cyrus.\p"
	.string "You have to weaken a Pokémon first\n"
	.string "before you can catch it.\p"
	.string "You can't just throw a {COLOR GREEN}Poké Ball{COLOR DARK_GRAY} at a\n"
	.string "wild Pokémon out of nowhere!\p"
	.string "That's… not how it works.$"

NorthCampus_EnterWildArea_Text_12:
# 167 "data/maps/NorthCampus/scripts.pory"
	.string "That's a great point!\n"
	.string "I like your style.\p"
	.string "What's your name?$"

NorthCampus_EnterWildArea_Text_13:
# 170 "data/maps/NorthCampus/scripts.pory"
	.string "Oh, umm… Thank you?\n"
	.string "I'm Tracie.$"

NorthCampus_EnterWildArea_Text_14:
# 173 "data/maps/NorthCampus/scripts.pory"
	.string "A pleasure to meet you, Trucie.\n"
	.string "Here's ¥5!$"

NorthCampus_EnterWildArea_Text_15:
# 178 "data/maps/NorthCampus/scripts.pory"
	.string "Trucie received ¥5 from Cyrus!$"

NorthCampus_EnterWildArea_Text_16:
# 183 "data/maps/NorthCampus/scripts.pory"
	.string "I'm so… confused.$"

NorthCampus_EnterWildArea_Text_17:
# 187 "data/maps/NorthCampus/scripts.pory"
	.string "Now, I believe it's time for\n"
	.string "a demonstration!\p"
	.string "Watch carefully, Trucie!$"

NorthCampus_EnterWildArea_Text_18:
# 196 "data/maps/NorthCampus/scripts.pory"
	.string "Woah!$"

NorthCampus_EnterWildArea_Text_19:
# 200 "data/maps/NorthCampus/scripts.pory"
	.string "Not another one…\p"
	.string "These poor miscolored Pokémon…\n"
	.string "They're so sick.$"

NorthCampus_EnterWildArea_Text_20:
# 206 "data/maps/NorthCampus/scripts.pory"
	.string "It rests upon my shoulders\n"
	.string "to save them all!$"

NorthCampus_EnterWildArea_Text_21:
# 210 "data/maps/NorthCampus/scripts.pory"
	.string "Umm…\n"
	.string "Cyrus?\p"
	.string "That Pokémon isn't sick, it's…$"

NorthCampus_EnterWildArea_Text_22:
# 215 "data/maps/NorthCampus/scripts.pory"
	.string "Sorry I'm late!$"

NorthCampus_EnterWildArea_Text_23:
# 229 "data/maps/NorthCampus/scripts.pory"
	.string "Hey!\n"
	.string "Who the hell are you!?$"

NorthCampus_EnterWildArea_Text_24:
# 242 "data/maps/NorthCampus/scripts.pory"
	.string "Sigh… guess I'm calling security.$"

NorthCampus_EnterWildArea_Text_25:
# 247 "data/maps/NorthCampus/scripts.pory"
	.string "Professor Aspen!\p"
	.string "Were you supposed to be giving this\n"
	.string "lesson?$"

NorthCampus_EnterWildArea_Text_26:
# 250 "data/maps/NorthCampus/scripts.pory"
	.string "Hey there, Tracie.\n"
	.string "Yes, I was.\p"
	.string "Apologies for my tardiness.\p"
	.string "Though, it looks like whoever you had\n"
	.string "already covered the basics?$"

NorthCampus_EnterWildArea_Text_27:
# 253 "data/maps/NorthCampus/scripts.pory"
	.string "Uhh… yeah.\n"
	.string "I think I got the gist of it.\p"
	.string "Cyrus was… interesting.$"

NorthCampus_EnterWildArea_Text_28:
# 256 "data/maps/NorthCampus/scripts.pory"
	.string "Cyrus was his name?\p"
	.string "I think I've heard that name before.\p"
	.string "Well, in any case, I'm glad you\n"
	.string "were able to learn something today.\p"
	.string "I've brought some Poké Balls for the\n"
	.string "two of you to use.\p"
	.string "The PokéMart is also now fully stocked,\n"
	.string "so feel free to buy more if you'd like.$"

NorthCampus_EnterWildArea_Text_29:
# 262 "data/maps/NorthCampus/scripts.pory"
	.string "Thank you, Professor Aspen!\p"
	.string "I'll be sure to put these to good use!$"

NorthCampus_EnterWildArea_Text_30:
# 265 "data/maps/NorthCampus/scripts.pory"
	.string "You're welcome, Tracie.\p"
	.string "Now, if you'll excuse me, I have to go\n"
	.string "file a police report.$"

NorthCampus_EnterWildArea_Text_31:
# 273 "data/maps/NorthCampus/scripts.pory"
	.string "Well, that was… something.$"

NorthCampus_EnterWildArea_Text_32:
# 279 "data/maps/NorthCampus/scripts.pory"
	.string "Attention seniors.\p"
	.string "Please report to {COLOR GREEN}Mahindra Library{COLOR DARK_GRAY} for\n"
	.string "your next assignment.$"

NorthCampus_EnterWildArea_Text_33:
# 283 "data/maps/NorthCampus/scripts.pory"
	.string "There's our cue!\p"
	.string "I'll meet up with you later, {PLAYER}.\p"
	.string "I've got Pokémon to catch!$"

NorthCampus_EnterWildArea_Text_34:
# 304 "data/maps/NorthCampus/scripts.pory"
	.string "{COLOR BLUE}Orientation{COLOR DARK_GRAY} updated!\p"
	.string "{COLOR BLUE}To the Library!{COLOR DARK_GRAY} is now active.$"

NorthCampus_TractorStatue_Text_0:
# 312 "data/maps/NorthCampus/scripts.pory"
	.string "Tractor University\n“Your Tractor in Your Field”$"

NorthCampus_Cave_Guard_Text_0:
# 318 "data/maps/NorthCampus/scripts.pory"
	.string "{COLOR GREEN}Fieldstone Cavern{COLOR DARK_GRAY} is currently off\n"
	.string "limits during orientation.\p"
	.string "Please come back later.$"

NorthCampus_NPC1_Text_0:
# 326 "data/maps/NorthCampus/scripts.pory"
	.string "I love Dunsparce!\n"
	.string "Though, I wish it had an evolution…$"

NorthCampus_NPC2_Text_0:
# 335 "data/maps/NorthCampus/scripts.pory"
	.string "My dad carved the tractor statue.\p"
	.string "What an incredible display of both\n"
	.string "architecture and agriculture!$"

NorthCampus_NPC3_Text_0:
# 344 "data/maps/NorthCampus/scripts.pory"
	.string "Hey, {PLAYER}.\n"
	.string "Rotcart came through not that long\l"
	.string "ago.\p"
	.string "Is it me, or is he even more of an\n"
	.string "intolerable asshole this year?$"

NorthCampus_NPC4_Text_0:
# 353 "data/maps/NorthCampus/scripts.pory"
	.string "Your Eevee is soooo cute!\p"
	.string "Have you decided which evolution\n"
	.string "you'll choose?\p"
	.string "My favorite Eeveelution is Espeon!$"

NorthCampus_NPC5_Text_0:
# 362 "data/maps/NorthCampus/scripts.pory"
	.string "I read that {COLOR GREEN}Main Hall{COLOR DARK_GRAY} was built almost a\n"
	.string "century ago!\p"
	.string "It's amazing that it's still standing\n"
	.string "strong.\p"
	.string "I hope it lasts for another hundred\n"
	.string "years!$"

NorthCampus_NPC6_Text_0:
# 371 "data/maps/NorthCampus/scripts.pory"
	.string "Watch out for the Wattrel that hangs\n"
	.string "out by the statue.\p"
	.string "They've gotten bold.\n"
	.string "Like, “steal your lunch” bold.$"

NorthCampus_MahindraLibrarySign_Text_0:
# 378 "data/maps/NorthCampus/scripts.pory"
	.string "Mahindra Library$"

NorthCampus_PokemonResearchLabSign_Text_0:
# 383 "data/maps/NorthCampus/scripts.pory"
	.string "John Deere Pokémon Research Lab$"

NorthCampus_FossilResearchLabSign_Text_0:
# 388 "data/maps/NorthCampus/scripts.pory"
	.string "Ford Fossil Research Lab$"

NorthCampus_PokeballResearchLab_Text_0:
# 393 "data/maps/NorthCampus/scripts.pory"
	.string "Kubota Poké Ball Research Lab$"
