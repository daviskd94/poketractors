NorthCampus_Library_MapScripts::
# 2 "data/maps/NorthCampus_Library/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, NorthCampus_Library_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

NorthCampus_Library_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 3 "data/maps/NorthCampus_Library/scripts.pory"
	compare VAR_NORTH_CAMPUS_STATE, NORTH_CAMPUS_STATE_CAVERN_REVIEW
	goto_if_lt NorthCampus_Library_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
# 6 "data/maps/NorthCampus_Library/scripts.pory"
	clearflag FLAG_HIDE_PROFESSOR_HANZNEESTOZ
	return

NorthCampus_Library_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 4 "data/maps/NorthCampus_Library/scripts.pory"
	setflag FLAG_HIDE_PROFESSOR_HANZNEESTOZ
	return


NorthCampus_Library_Book1::
# 12 "data/maps/NorthCampus_Library/scripts.pory"
	msgbox NorthCampus_Library_Book1_Text_0
# 13 "data/maps/NorthCampus_Library/scripts.pory"
	closemessage
	return


NorthCampus_Library_Book2::
# 17 "data/maps/NorthCampus_Library/scripts.pory"
	msgbox NorthCampus_Library_Book2_Text_0
# 18 "data/maps/NorthCampus_Library/scripts.pory"
	closemessage
	return


NorthCampus_Library_Book3::
# 22 "data/maps/NorthCampus_Library/scripts.pory"
	msgbox NorthCampus_Library_Book3_Text_0
# 23 "data/maps/NorthCampus_Library/scripts.pory"
	closemessage
	return


NorthCampus_Library_Book4::
# 27 "data/maps/NorthCampus_Library/scripts.pory"
	msgbox NorthCampus_Library_Book4_Text_0
# 28 "data/maps/NorthCampus_Library/scripts.pory"
	closemessage
	return


NorthCampus_Library_Book5::
# 32 "data/maps/NorthCampus_Library/scripts.pory"
	msgbox NorthCampus_Library_Book5_Text_0
# 33 "data/maps/NorthCampus_Library/scripts.pory"
	closemessage
	return


NorthCampus_Library_Book6::
# 37 "data/maps/NorthCampus_Library/scripts.pory"
	msgbox NorthCampus_Library_Book6_Text_0
# 38 "data/maps/NorthCampus_Library/scripts.pory"
	closemessage
	return


NorthCampus_Library_Book7::
# 42 "data/maps/NorthCampus_Library/scripts.pory"
	msgbox NorthCampus_Library_Book7_Text_0
# 43 "data/maps/NorthCampus_Library/scripts.pory"
	closemessage
	return


NorthCampus_Library_Book8::
# 47 "data/maps/NorthCampus_Library/scripts.pory"
	msgbox NorthCampus_Library_Book8_Text_0
# 48 "data/maps/NorthCampus_Library/scripts.pory"
	closemessage
	return


NorthCampus_Library_Book9::
# 52 "data/maps/NorthCampus_Library/scripts.pory"
	msgbox NorthCampus_Library_Book9_Text_0
# 53 "data/maps/NorthCampus_Library/scripts.pory"
	closemessage
	return


NorthCampus_Library_Book10::
# 57 "data/maps/NorthCampus_Library/scripts.pory"
	msgbox NorthCampus_Library_Book10_Text_0
# 58 "data/maps/NorthCampus_Library/scripts.pory"
	closemessage
	return


NorthCampus_Library_Book11::
# 62 "data/maps/NorthCampus_Library/scripts.pory"
	msgbox NorthCampus_Library_Book11_Text_0
# 63 "data/maps/NorthCampus_Library/scripts.pory"
	closemessage
	return


NorthCampus_Library_Book12::
# 67 "data/maps/NorthCampus_Library/scripts.pory"
	msgbox NorthCampus_Library_Book12_Text_0
# 68 "data/maps/NorthCampus_Library/scripts.pory"
	closemessage
	return


NorthCampus_Library_Book13::
# 72 "data/maps/NorthCampus_Library/scripts.pory"
	msgbox NorthCampus_Library_Book13_Text_0
# 73 "data/maps/NorthCampus_Library/scripts.pory"
	closemessage
	return


NorthCampus_Library_Book14::
# 77 "data/maps/NorthCampus_Library/scripts.pory"
	msgbox NorthCampus_Library_Book14_Text_0
# 78 "data/maps/NorthCampus_Library/scripts.pory"
	closemessage
	return


NorthCampus_Library_Book15::
# 82 "data/maps/NorthCampus_Library/scripts.pory"
	msgbox NorthCampus_Library_Book15_Text_0
# 83 "data/maps/NorthCampus_Library/scripts.pory"
	closemessage
	return


NorthCampus_Library_Book16::
# 87 "data/maps/NorthCampus_Library/scripts.pory"
	msgbox NorthCampus_Library_Book16_Text_0
# 88 "data/maps/NorthCampus_Library/scripts.pory"
	closemessage
	return


NorthCampus_Library_Librarian::
# 92 "data/maps/NorthCampus_Library/scripts.pory"
	msgbox NorthCampus_Library_Librarian_Text_0
# 93 "data/maps/NorthCampus_Library/scripts.pory"
	closemessage
	return


NorthCampus_Library_NPC1::
# 97 "data/maps/NorthCampus_Library/scripts.pory"
	faceplayer
# 98 "data/maps/NorthCampus_Library/scripts.pory"
	msgbox NorthCampus_Library_NPC1_Text_0
# 99 "data/maps/NorthCampus_Library/scripts.pory"
	release
# 100 "data/maps/NorthCampus_Library/scripts.pory"
	closemessage
	return


NorthCampus_Library_NPC2::
# 104 "data/maps/NorthCampus_Library/scripts.pory"
	msgbox NorthCampus_Library_NPC2_Text_0
# 105 "data/maps/NorthCampus_Library/scripts.pory"
	closemessage
	return


NorthCampus_Library_NPC3::
# 109 "data/maps/NorthCampus_Library/scripts.pory"
	lock
# 110 "data/maps/NorthCampus_Library/scripts.pory"
	faceplayer
# 111 "data/maps/NorthCampus_Library/scripts.pory"
	msgbox NorthCampus_Library_NPC3_Text_0, MSGBOX_YESNO
# 112 "data/maps/NorthCampus_Library/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq NorthCampus_Library_NPC3_2
# 115 "data/maps/NorthCampus_Library/scripts.pory"
	msgbox NorthCampus_Library_NPC3_Text_2
NorthCampus_Library_NPC3_1:
# 117 "data/maps/NorthCampus_Library/scripts.pory"
	release
# 118 "data/maps/NorthCampus_Library/scripts.pory"
	closemessage
	return

NorthCampus_Library_NPC3_2:
# 113 "data/maps/NorthCampus_Library/scripts.pory"
	msgbox NorthCampus_Library_NPC3_Text_1
	goto NorthCampus_Library_NPC3_1


NorthCampus_Library_NPC4::
# 122 "data/maps/NorthCampus_Library/scripts.pory"
	lock
# 123 "data/maps/NorthCampus_Library/scripts.pory"
	faceplayer
# 124 "data/maps/NorthCampus_Library/scripts.pory"
	msgbox NorthCampus_Library_NPC4_Text_0
# 125 "data/maps/NorthCampus_Library/scripts.pory"
	release
# 126 "data/maps/NorthCampus_Library/scripts.pory"
	closemessage
	return


NorthCampus_Library_NPC5::
# 130 "data/maps/NorthCampus_Library/scripts.pory"
	lock
# 131 "data/maps/NorthCampus_Library/scripts.pory"
	faceplayer
# 132 "data/maps/NorthCampus_Library/scripts.pory"
	msgbox NorthCampus_Library_NPC5_Text_0
# 133 "data/maps/NorthCampus_Library/scripts.pory"
	release
# 134 "data/maps/NorthCampus_Library/scripts.pory"
	closemessage
	return


NorthCampus_Library_ProfessorHanzneestoz::
# 138 "data/maps/NorthCampus_Library/scripts.pory"
	lock
# 139 "data/maps/NorthCampus_Library/scripts.pory"
	faceplayer
# 140 "data/maps/NorthCampus_Library/scripts.pory"
	setspeaker SP_NAME_HANZNEESTOZ
# 142 "data/maps/NorthCampus_Library/scripts.pory"
	goto_if_set FLAG_FIELDSTONE_CAVERN_ENTER, NorthCampus_Library_ProfessorHanzneestoz_2
NorthCampus_Library_ProfessorHanzneestoz_1:
# 146 "data/maps/NorthCampus_Library/scripts.pory"
	goto_if_set FLAG_POST_PROFESSOR_HANZNEESTOZ, NorthCampus_Library_ProfessorHanzneestoz_5
# 146 "data/maps/NorthCampus_Library/scripts.pory"
	compare VAR_NORTH_CAMPUS_STATE, NORTH_CAMPUS_STATE_CAVERN_REVIEW
	goto_if_gt NorthCampus_Library_ProfessorHanzneestoz_5
# 157 "data/maps/NorthCampus_Library/scripts.pory"
	checkitem ITEM_ESCAPE_ROPE
# 158 "data/maps/NorthCampus_Library/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq NorthCampus_Library_ProfessorHanzneestoz_13
NorthCampus_Library_ProfessorHanzneestoz_12:
# 185 "data/maps/NorthCampus_Library/scripts.pory"
	goto_if_set FLAG_FIELDSTONE_CAVERN_ENTER, NorthCampus_Library_ProfessorHanzneestoz_10
# 197 "data/maps/NorthCampus_Library/scripts.pory"
	setspeaker SP_NAME_HANZNEESTOZ
# 198 "data/maps/NorthCampus_Library/scripts.pory"
	checkplayergender
# 199 "data/maps/NorthCampus_Library/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq NorthCampus_Library_ProfessorHanzneestoz_29
# 202 "data/maps/NorthCampus_Library/scripts.pory"
	msgbox NorthCampus_Library_ProfessorHanzneestoz_Text_10
NorthCampus_Library_ProfessorHanzneestoz_28:
# 204 "data/maps/NorthCampus_Library/scripts.pory"
	closemessage
# 206 "data/maps/NorthCampus_Library/scripts.pory"
	subquestmenu QUEST_MENU_COMPLETE_QUEST, QUEST_ORIENTATION, ORIENTATION_SUB_READY_SET_THROW
# 207 "data/maps/NorthCampus_Library/scripts.pory"
	subquestmenu QUEST_MENU_COMPLETE_QUEST, QUEST_ORIENTATION, ORIENTATION_SUB_LIBRARY
# 208 "data/maps/NorthCampus_Library/scripts.pory"
	setflag FLAG_FIELDSTONE_CAVERN_ENTER
# 209 "data/maps/NorthCampus_Library/scripts.pory"
	playse SE_DEX_SEARCH
# 210 "data/maps/NorthCampus_Library/scripts.pory"
	msgbox NorthCampus_Library_ProfessorHanzneestoz_Text_11
# 211 "data/maps/NorthCampus_Library/scripts.pory"
	waitse
# 212 "data/maps/NorthCampus_Library/scripts.pory"
	openquestmenu_active
# 213 "data/maps/NorthCampus_Library/scripts.pory"
	release
# 214 "data/maps/NorthCampus_Library/scripts.pory"
	closemessage
	return

NorthCampus_Library_ProfessorHanzneestoz_2:
# 143 "data/maps/NorthCampus_Library/scripts.pory"
	subquestmenu QUEST_MENU_COMPLETE_QUEST, QUEST_ORIENTATION, ORIENTATION_SUB_READY_SET_THROW
# 144 "data/maps/NorthCampus_Library/scripts.pory"
	subquestmenu QUEST_MENU_COMPLETE_QUEST, QUEST_ORIENTATION, ORIENTATION_SUB_LIBRARY
	goto NorthCampus_Library_ProfessorHanzneestoz_1

NorthCampus_Library_ProfessorHanzneestoz_5:
# 147 "data/maps/NorthCampus_Library/scripts.pory"
	checkplayergender
# 148 "data/maps/NorthCampus_Library/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq NorthCampus_Library_ProfessorHanzneestoz_17
# 151 "data/maps/NorthCampus_Library/scripts.pory"
	msgbox NorthCampus_Library_ProfessorHanzneestoz_Text_1
NorthCampus_Library_ProfessorHanzneestoz_16:
# 153 "data/maps/NorthCampus_Library/scripts.pory"
	closemessage
# 154 "data/maps/NorthCampus_Library/scripts.pory"
	release
	end

NorthCampus_Library_ProfessorHanzneestoz_9:
# 159 "data/maps/NorthCampus_Library/scripts.pory"
	checkplayergender
# 160 "data/maps/NorthCampus_Library/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq NorthCampus_Library_ProfessorHanzneestoz_21
# 163 "data/maps/NorthCampus_Library/scripts.pory"
	msgbox NorthCampus_Library_ProfessorHanzneestoz_Text_3
NorthCampus_Library_ProfessorHanzneestoz_20:
# 165 "data/maps/NorthCampus_Library/scripts.pory"
	closemessage
# 166 "data/maps/NorthCampus_Library/scripts.pory"
	call NorthCampus_Library_Intercom
# 167 "data/maps/NorthCampus_Library/scripts.pory"
	setspeaker SP_NAME_HANZNEESTOZ
# 168 "data/maps/NorthCampus_Library/scripts.pory"
	checkplayergender
# 169 "data/maps/NorthCampus_Library/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq NorthCampus_Library_ProfessorHanzneestoz_33
# 172 "data/maps/NorthCampus_Library/scripts.pory"
	msgbox NorthCampus_Library_ProfessorHanzneestoz_Text_5
NorthCampus_Library_ProfessorHanzneestoz_32:
# 174 "data/maps/NorthCampus_Library/scripts.pory"
	closemessage
# 175 "data/maps/NorthCampus_Library/scripts.pory"
	subquestmenu QUEST_MENU_COMPLETE_QUEST, QUEST_ORIENTATION, ORIENTATION_SUB_SUBTERRANEAN_HUNT
# 176 "data/maps/NorthCampus_Library/scripts.pory"
	playse SE_DEX_SEARCH
# 177 "data/maps/NorthCampus_Library/scripts.pory"
	msgbox NorthCampus_Library_ProfessorHanzneestoz_Text_6
# 178 "data/maps/NorthCampus_Library/scripts.pory"
	waitse
# 179 "data/maps/NorthCampus_Library/scripts.pory"
	openquestmenu_active
# 180 "data/maps/NorthCampus_Library/scripts.pory"
	setflag FLAG_POST_PROFESSOR_HANZNEESTOZ
# 181 "data/maps/NorthCampus_Library/scripts.pory"
	setvar VAR_NORTH_CAMPUS_STATE, NORTH_CAMPUS_STATE_RETURN_TO_LECTURE_HALL
# 182 "data/maps/NorthCampus_Library/scripts.pory"
	release
	end

NorthCampus_Library_ProfessorHanzneestoz_10:
# 186 "data/maps/NorthCampus_Library/scripts.pory"
	checkplayergender
# 187 "data/maps/NorthCampus_Library/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq NorthCampus_Library_ProfessorHanzneestoz_25
# 190 "data/maps/NorthCampus_Library/scripts.pory"
	msgbox NorthCampus_Library_ProfessorHanzneestoz_Text_8
NorthCampus_Library_ProfessorHanzneestoz_24:
# 192 "data/maps/NorthCampus_Library/scripts.pory"
	closemessage
# 193 "data/maps/NorthCampus_Library/scripts.pory"
	release
	end

NorthCampus_Library_ProfessorHanzneestoz_13:
# 158 "data/maps/NorthCampus_Library/scripts.pory"
	goto_if_set FLAG_FIELDSTONE_CAVERN_ENTER, NorthCampus_Library_ProfessorHanzneestoz_9
	goto NorthCampus_Library_ProfessorHanzneestoz_12

NorthCampus_Library_ProfessorHanzneestoz_17:
# 149 "data/maps/NorthCampus_Library/scripts.pory"
	msgbox NorthCampus_Library_ProfessorHanzneestoz_Text_0
	goto NorthCampus_Library_ProfessorHanzneestoz_16

NorthCampus_Library_ProfessorHanzneestoz_21:
# 161 "data/maps/NorthCampus_Library/scripts.pory"
	msgbox NorthCampus_Library_ProfessorHanzneestoz_Text_2
	goto NorthCampus_Library_ProfessorHanzneestoz_20

NorthCampus_Library_ProfessorHanzneestoz_25:
# 188 "data/maps/NorthCampus_Library/scripts.pory"
	msgbox NorthCampus_Library_ProfessorHanzneestoz_Text_7
	goto NorthCampus_Library_ProfessorHanzneestoz_24

NorthCampus_Library_ProfessorHanzneestoz_29:
# 200 "data/maps/NorthCampus_Library/scripts.pory"
	msgbox NorthCampus_Library_ProfessorHanzneestoz_Text_9
	goto NorthCampus_Library_ProfessorHanzneestoz_28

NorthCampus_Library_ProfessorHanzneestoz_33:
# 170 "data/maps/NorthCampus_Library/scripts.pory"
	msgbox NorthCampus_Library_ProfessorHanzneestoz_Text_4
	goto NorthCampus_Library_ProfessorHanzneestoz_32


NorthCampus_Library_Intercom::
# 219 "data/maps/NorthCampus_Library/scripts.pory"
	playse SE_DING_DONG
# 220 "data/maps/NorthCampus_Library/scripts.pory"
	waitse
# 221 "data/maps/NorthCampus_Library/scripts.pory"
	setspeaker SP_NAME_INTERCOM
# 222 "data/maps/NorthCampus_Library/scripts.pory"
	msgbox NorthCampus_Library_Intercom_Text_0
# 223 "data/maps/NorthCampus_Library/scripts.pory"
	closemessage
	return


NorthCampus_Library_Book1_Text_0:
# 12 "data/maps/NorthCampus_Library/scripts.pory"
	.string "“The History of Tractor University:\p"
	.string "Founded in 1910, Tractor University has\n"
	.string "a long and proud tradition of academic\l"
	.string "excellence, research, and farm\l"
	.string "handling.”$"

NorthCampus_Library_Book2_Text_0:
# 17 "data/maps/NorthCampus_Library/scripts.pory"
	.string "The Fault in our Tractors$"

NorthCampus_Library_Book3_Text_0:
# 22 "data/maps/NorthCampus_Library/scripts.pory"
	.string "A Tale of Two Tractors$"

NorthCampus_Library_Book4_Text_0:
# 27 "data/maps/NorthCampus_Library/scripts.pory"
	.string "Charlotte's Tractor$"

NorthCampus_Library_Book5_Text_0:
# 32 "data/maps/NorthCampus_Library/scripts.pory"
	.string "The Tractor in the Rye$"

NorthCampus_Library_Book6_Text_0:
# 37 "data/maps/NorthCampus_Library/scripts.pory"
	.string "Gone with the Exhaust$"

NorthCampus_Library_Book7_Text_0:
# 42 "data/maps/NorthCampus_Library/scripts.pory"
	.string "The Diary of John Deere$"

NorthCampus_Library_Book8_Text_0:
# 47 "data/maps/NorthCampus_Library/scripts.pory"
	.string "And Then There Were Tractors$"

NorthCampus_Library_Book9_Text_0:
# 52 "data/maps/NorthCampus_Library/scripts.pory"
	.string "Dream of the Red Tractor$"

NorthCampus_Library_Book10_Text_0:
# 57 "data/maps/NorthCampus_Library/scripts.pory"
	.string "Much Ado About Tractors$"

NorthCampus_Library_Book11_Text_0:
# 62 "data/maps/NorthCampus_Library/scripts.pory"
	.string "A Song of Oil and Gears$"

NorthCampus_Library_Book12_Text_0:
# 67 "data/maps/NorthCampus_Library/scripts.pory"
	.string "So Long and Thanks for all the Tractors$"

NorthCampus_Library_Book13_Text_0:
# 72 "data/maps/NorthCampus_Library/scripts.pory"
	.string "Tractors for Idiots$"

NorthCampus_Library_Book14_Text_0:
# 77 "data/maps/NorthCampus_Library/scripts.pory"
	.string "Saying Your Tractors Backwards$"

NorthCampus_Library_Book15_Text_0:
# 82 "data/maps/NorthCampus_Library/scripts.pory"
	.string "Eat, Pray, Farm$"

NorthCampus_Library_Book16_Text_0:
# 87 "data/maps/NorthCampus_Library/scripts.pory"
	.string "The Girl on the Tractor$"

NorthCampus_Library_Librarian_Text_0:
# 92 "data/maps/NorthCampus_Library/scripts.pory"
	.string "Welcome to Mahindra Library!\p"
	.string "Feel free to browse our extensive\n"
	.string "collection of books while you study.$"

NorthCampus_Library_NPC1_Text_0:
# 98 "data/maps/NorthCampus_Library/scripts.pory"
	.string "I love studying here at\n"
	.string "Mahindra Library.\p"
	.string "It's so quiet and peaceful!$"

NorthCampus_Library_NPC2_Text_0:
# 104 "data/maps/NorthCampus_Library/scripts.pory"
	.string "Uh oh…\n"
	.string "I think they don't have my textbook…$"

NorthCampus_Library_NPC3_Text_0:
# 111 "data/maps/NorthCampus_Library/scripts.pory"
	.string "Would you like to hear about\nthe book I'm reading?$"

NorthCampus_Library_NPC3_Text_1:
# 113 "data/maps/NorthCampus_Library/scripts.pory"
	.string "It's called “Twilight Tractors”.\p"
	.string "It's about these two tractors who fall\n"
	.string "in love…\p"
	.string "Except, one of them is a vampire\n"
	.string "tractor who wants to drink the other's\l"
	.string "oil!\p"
	.string "They spend all this time trying to\n"
	.string "figure out how to make their\l"
	.string "relationship work.\p"
	.string "There's also all these other evil\n"
	.string "vampire tractors who want to keep them\l"
	.string "apart.\p"
	.string "All they want is to plow fields together\n"
	.string "forever!\p"
	.string "Also, the vampire tractor is afraid to\n"
	.string "turn the other tractor into a vampire\l"
	.string "because she might regret becoming a\l"
	.string "super-powered undead tractor who will\l"
	.string "never rust.\p"
	.string "At the end, she nearly dies giving birth\n"
	.string "to his baby tractor, and he has to turn\l"
	.string "her into a vampire tractor to save her\l"
	.string "life…\p"
	.string "It's really quite the love story!$"

NorthCampus_Library_NPC3_Text_2:
# 115 "data/maps/NorthCampus_Library/scripts.pory"
	.string "Oh, okay. Maybe next time!$"

NorthCampus_Library_NPC4_Text_0:
# 124 "data/maps/NorthCampus_Library/scripts.pory"
	.string "I've finished Chapter 1 of\n"
	.string "Tractors for Idiots.\p"
	.string "It's really helping me understand how\n"
	.string "to operate my tractor better!$"

NorthCampus_Library_NPC5_Text_0:
# 132 "data/maps/NorthCampus_Library/scripts.pory"
	.string "Did you know that the first gasoline\n"
	.string "tractor was invented in 1892 by John\l"
	.string "Froelich?\p"
	.string "Previously, they were steam powered\n"
	.string "but were prone to exploding!\p"
	.string "Tractors became so revolutionary that\n"
	.string "just a couple decades later, we have a\l"
	.string "school named after them!$"

NorthCampus_Library_ProfessorHanzneestoz_Text_0:
# 149 "data/maps/NorthCampus_Library/scripts.pory"
	.string "Ah, Herr {PLAYER}!\p"
	.string "I trust your explorations are going\n"
	.string "vell, ja?\p"
	.string "Remember, science is all about curiosity\n"
	.string "und discovery!\p"
	.string "Vunderbar!$"

NorthCampus_Library_ProfessorHanzneestoz_Text_1:
# 151 "data/maps/NorthCampus_Library/scripts.pory"
	.string "Ah, Frau {PLAYER}!\p"
	.string "I trust your explorations are going\n"
	.string "vell, ja?\p"
	.string "Remember, science is all about curiosity\n"
	.string "und discovery!\p"
	.string "Vunderbar!$"

NorthCampus_Library_ProfessorHanzneestoz_Text_2:
# 161 "data/maps/NorthCampus_Library/scripts.pory"
	.string "Ah, Herr {PLAYER}!\p"
	.string "I see you found the {COLOR GREEN}Escape Rope!\p"
	.string "{COLOR DARK_GRAY}Vunderbar!\n"
	.string "Excellent work!\p"
	.string "That rope ist very essential for cave\n"
	.string "exploration und research.\p"
	.string "That ist yours to keep now!\n"
	.string "Use it visely!$"

NorthCampus_Library_ProfessorHanzneestoz_Text_3:
# 163 "data/maps/NorthCampus_Library/scripts.pory"
	.string "Ah, Frau {PLAYER}!\p"
	.string "I see you found the {COLOR GREEN}Escape Rope!\p"
	.string "{COLOR DARK_GRAY}Vunderbar!\n"
	.string "Excellent work!\p"
	.string "That rope ist very essential for cave\n"
	.string "exploration und research.\p"
	.string "That ist yours to keep now!\n"
	.string "Use it visely!$"

NorthCampus_Library_ProfessorHanzneestoz_Text_4:
# 170 "data/maps/NorthCampus_Library/scripts.pory"
	.string "Now, off you go, Herr {PLAYER}!\p"
	.string "I vill see you around, ja?\n"
	.string "Good luck on your journey!$"

NorthCampus_Library_ProfessorHanzneestoz_Text_5:
# 172 "data/maps/NorthCampus_Library/scripts.pory"
	.string "Now, off you go, Frau {PLAYER}!\p"
	.string "I vill see you around, ja?\n"
	.string "Good luck on your journey!$"

NorthCampus_Library_ProfessorHanzneestoz_Text_6:
# 177 "data/maps/NorthCampus_Library/scripts.pory"
	.string "{COLOR BLUE}Orientation{COLOR DARK_GRAY} updated!\p"
	.string "{COLOR BLUE}Back to the Lab, Again{COLOR DARK_GRAY} is now active.$"

NorthCampus_Library_ProfessorHanzneestoz_Text_7:
# 188 "data/maps/NorthCampus_Library/scripts.pory"
	.string "Herr {PLAYER}, have you found ze rope I\n"
	.string "asked for?\p"
	.string "Nein!?\p"
	.string "You must go to Fieldstone Cavern und\n"
	.string "retrieve it, vith haste!$"

NorthCampus_Library_ProfessorHanzneestoz_Text_8:
# 190 "data/maps/NorthCampus_Library/scripts.pory"
	.string "Frau {PLAYER}, have you found ze rope I\n"
	.string "asked for?\p"
	.string "Nein!?\p"
	.string "You must go to Fieldstone Cavern und\n"
	.string "retrieve it, vith haste!$"

NorthCampus_Library_ProfessorHanzneestoz_Text_9:
# 200 "data/maps/NorthCampus_Library/scripts.pory"
	.string "Ahh, guten tag, Herr {PLAYER}!\p"
	.string "You are here for the review, ja?\p"
	.string "Vunderbar!\p"
	.string "Now, as you know, I am Professor\n"
	.string "Hanzneestoz.\p"
	.string "I am specialist in subterranenan\n"
	.string "studies, expert in fossil research, and\l"
	.string "part-time enthusiast of yelling\l"
	.string "“AH-HAH!” vhen I make a discovery!\p"
	.string "Zis ist completely normal scientific\n"
	.string "behavior, ja?\p"
	.string "Now, today's review ist simple.\p"
	.string "You vill be exploring der little cave to\n"
	.string "the vest of Main Hall.\p"
	.string "Inside, you vill retrieve a rope I have\n"
	.string "hidden!\p"
	.string "Now, be very, very careful, Herr\n"
	.string "{PLAYER}, as falling into holes ist NOT\l"
	.string "on ze syllabus!\p"
	.string "Ve had an incident last year zat\n"
	.string "resulted in a student losing his\l"
	.string "eyebrows!\p"
	.string "Your mission ist to retrieve ze rope and\n"
	.string "show me here in ze Library!\p"
	.string "Got it?\n"
	.string "Vunderbar!\p"
	.string "Now, off you go!$"

NorthCampus_Library_ProfessorHanzneestoz_Text_10:
# 202 "data/maps/NorthCampus_Library/scripts.pory"
	.string "Ahh, guten tag, Frau {PLAYER}!\p"
	.string "You are here for the review, ja?\p"
	.string "Vunderbar!\p"
	.string "Now, as you know, I am Professor\n"
	.string "Hanzneestoz.\p"
	.string "I am specialist in subterranenan\n"
	.string "studies, expert in fossil research, and\l"
	.string "part-time enthusiast of yelling\l"
	.string "“AH-HAH!” vhen I make a discovery!\p"
	.string "Zis ist completely normal scientific\n"
	.string "behavior, ja?\p"
	.string "Now, today's review ist simple.\p"
	.string "You vill be exploring der little cave to\n"
	.string "the vest of Main Hall.\p"
	.string "Inside, you vill retrieve a rope I have\n"
	.string "hidden!\p"
	.string "Now, be very, very careful, Frau\n"
	.string "{PLAYER}, as falling into holes ist NOT\l"
	.string "on ze syllabus!\p"
	.string "Ve had an incident last year zat\n"
	.string "resulted in a student losing his\l"
	.string "eyebrows!\p"
	.string "Your mission ist to retrieve ze rope and\n"
	.string "show me here in ze Library!\p"
	.string "Got it?\n"
	.string "Vunderbar!\p"
	.string "Now, off you go!$"

NorthCampus_Library_ProfessorHanzneestoz_Text_11:
# 210 "data/maps/NorthCampus_Library/scripts.pory"
	.string "{COLOR BLUE}Orientation{COLOR DARK_GRAY} updated!\p"
	.string "{COLOR BLUE}Subterranean Hunt{COLOR DARK_GRAY} is now active.$"

NorthCampus_Library_Intercom_Text_0:
# 222 "data/maps/NorthCampus_Library/scripts.pory"
	.string "Attention seniors.\p"
	.string "Please report back to {COLOR GREEN}Main Hall{COLOR DARK_GRAY} to\n"
	.string "complete your review.$"
