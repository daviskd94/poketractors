SouthCampus_PokemonCenter_1F_MapScripts::
# 2 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, SouthCampus_PokemonCenter_1F_OnTransition
# 3 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0


SouthCampus_PokemonCenter_1F_OnTransition::
# 7 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	setrespawn HEAL_LOCATION_SOUTH_CAMPUS
	end


SouthCampus_PokemonCenter_1F_EventScript_NurseJoy::
# 16 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	setvar VAR_0x800B, LOCALID_SOUTH_CAMPUS_POKEMON_CENTER_1F_NURSE
# 17 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	call SouthCampus_PokemonCenter_1F_NurseGreeting
# 18 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	waitmessage
# 19 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	waitbuttonpress
# 20 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_FaceDown
# 21 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	waitmovement 0
# 22 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	release
	end


SouthCampus_PokemonCenter_1F_NurseGreeting::
# 28 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	call University_NurseGreeting
	return


University_NurseGreeting::
# 33 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	lock
# 34 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	faceplayer
# 35 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	setvar VAR_0x8004, 0
# 36 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	specialvar VAR_RESULT, CountPlayerTrainerStars
# 37 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	setspeaker SP_NAME_NURSE_JOY
# 38 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	compare VAR_RESULT, 4
	goto_if_eq University_NurseGreeting_2
# 42 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	gettimeofday
# 43 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	compare VAR_0x8000, TIME_NIGHT
	goto_if_eq University_NurseGreeting_6
# 47 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	compare VAR_0x8000, TIME_MORNING
	goto_if_eq University_NurseGreeting_12
# 51 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	msgbox University_NurseGreeting_Text_2, MSGBOX_YESNO
University_NurseGreeting_5:
# 54 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq University_NurseGreeting_9
# 58 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	call EventScript_PkmnCenterNurse_Goodbye
University_NurseGreeting_1:
	return

University_NurseGreeting_2:
# 39 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	call EventScript_PkmnCenterNurse_GoldCard
	goto University_NurseGreeting_1

University_NurseGreeting_6:
# 44 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	msgbox University_NurseGreeting_Text_0, MSGBOX_YESNO
	goto University_NurseGreeting_5

University_NurseGreeting_9:
# 55 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	call EventScript_PkmnCenterNurse_HealPkmn
	goto University_NurseGreeting_1

University_NurseGreeting_12:
# 48 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	msgbox University_NurseGreeting_Text_1, MSGBOX_YESNO
	goto University_NurseGreeting_5


SouthCampus_PokemonCenter_1F_NPC1::
# 65 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	lock
# 66 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	faceplayer
# 67 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	msgbox SouthCampus_PokemonCenter_1F_NPC1_Text_0
# 68 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	closemessage
# 69 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	release
	end


SouthCampus_PokemonCenter_1F_NPC2::
# 74 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	lock
# 75 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	faceplayer
# 76 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	msgbox SouthCampus_PokemonCenter_1F_NPC2_Text_0
# 77 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	closemessage
# 78 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	release
	end


University_NurseGreeting_Text_0:
# 44 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	.string "Welcome to the Pokémon Center.\n"
	.string "You're up late!\p"
	.string "Would you like to rest your Pokémon?$"

University_NurseGreeting_Text_1:
# 48 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	.string "Good morning! Welcome to\n"
	.string "the Pokémon Center.\p"
	.string "Would you like to rest your Pokémon?$"

University_NurseGreeting_Text_2:
# 51 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	.string "Welcome to the Pokémon Center.\p"
	.string "Would you like to rest your Pokémon?$"

SouthCampus_PokemonCenter_1F_NPC1_Text_0:
# 67 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	.string "This is a great place to relax in\n"
	.string "between classes!$"

SouthCampus_PokemonCenter_1F_NPC2_Text_0:
# 76 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	.string "Talk to Nurse Joy if your Pokémon are\n"
	.string "injured.\p"
	.string "She'll heal them up free of charge!$"

SouthCampus_PokemonCenter_1F_Joy::
# 11 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	.string "Nurse Joy$"
