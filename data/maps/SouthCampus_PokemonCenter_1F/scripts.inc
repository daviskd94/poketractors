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
	lock
# 29 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	faceplayer
# 30 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	setvar VAR_0x8004, 0
# 31 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	specialvar VAR_RESULT, CountPlayerTrainerStars
# 32 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	setspeaker SP_NAME_NURSE_JOY
# 33 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	compare VAR_RESULT, 4
	goto_if_eq SouthCampus_PokemonCenter_1F_NurseGreeting_2
# 37 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	gettimeofday
# 38 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	compare VAR_0x8000, TIME_NIGHT
	goto_if_eq SouthCampus_PokemonCenter_1F_NurseGreeting_6
# 42 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	compare VAR_0x8000, TIME_MORNING
	goto_if_eq SouthCampus_PokemonCenter_1F_NurseGreeting_12
# 46 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	msgbox SouthCampus_PokemonCenter_1F_NurseGreeting_Text_2, MSGBOX_YESNO
SouthCampus_PokemonCenter_1F_NurseGreeting_5:
# 49 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq SouthCampus_PokemonCenter_1F_NurseGreeting_9
# 53 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	call EventScript_PkmnCenterNurse_Goodbye
SouthCampus_PokemonCenter_1F_NurseGreeting_1:
	return

SouthCampus_PokemonCenter_1F_NurseGreeting_2:
# 34 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	call EventScript_PkmnCenterNurse_GoldCard
	goto SouthCampus_PokemonCenter_1F_NurseGreeting_1

SouthCampus_PokemonCenter_1F_NurseGreeting_6:
# 39 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	msgbox SouthCampus_PokemonCenter_1F_NurseGreeting_Text_0, MSGBOX_YESNO
	goto SouthCampus_PokemonCenter_1F_NurseGreeting_5

SouthCampus_PokemonCenter_1F_NurseGreeting_9:
# 50 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	call EventScript_PkmnCenterNurse_HealPkmn
	goto SouthCampus_PokemonCenter_1F_NurseGreeting_1

SouthCampus_PokemonCenter_1F_NurseGreeting_12:
# 43 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	msgbox SouthCampus_PokemonCenter_1F_NurseGreeting_Text_1, MSGBOX_YESNO
	goto SouthCampus_PokemonCenter_1F_NurseGreeting_5


SouthCampus_PokemonCenter_1F_NPC1::
# 60 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	lock
# 61 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	faceplayer
# 62 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	msgbox SouthCampus_PokemonCenter_1F_NPC1_Text_0
# 63 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	closemessage
# 64 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	release
	end


SouthCampus_PokemonCenter_1F_NPC2::
# 69 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	lock
# 70 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	faceplayer
# 71 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	msgbox SouthCampus_PokemonCenter_1F_NPC2_Text_0
# 72 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	closemessage
# 73 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	release
	end


SouthCampus_PokemonCenter_1F_NurseGreeting_Text_0:
# 39 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	.string "Welcome to the Pokémon Center.\n"
	.string "You're up late!\p"
	.string "Would you like to rest your Pokémon?$"

SouthCampus_PokemonCenter_1F_NurseGreeting_Text_1:
# 43 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	.string "Good morning! Welcome to\n"
	.string "the Pokémon Center.\p"
	.string "Would you like to rest your Pokémon?$"

SouthCampus_PokemonCenter_1F_NurseGreeting_Text_2:
# 46 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	.string "Welcome to the Pokémon Center.\p"
	.string "Would you like to rest your Pokémon?$"

SouthCampus_PokemonCenter_1F_NPC1_Text_0:
# 62 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	.string "This is a great place to relax in\n"
	.string "between classes!$"

SouthCampus_PokemonCenter_1F_NPC2_Text_0:
# 71 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	.string "Talk to Nurse Joy if your Pokémon are\n"
	.string "injured.\p"
	.string "She'll heal them up free of charge!$"

SouthCampus_PokemonCenter_1F_Joy::
# 11 "data/maps/SouthCampus_PokemonCenter_1F/scripts.pory"
	.string "Nurse Joy$"
