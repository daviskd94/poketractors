NorthCampus_PokemonCenter_1F_MapScripts::
# 2 "data/maps/NorthCampus_PokemonCenter_1F/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, NorthCampus_PokemonCenter_OnTransition
# 3 "data/maps/NorthCampus_PokemonCenter_1F/scripts.pory"
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0


NorthCampus_PokemonCenter_OnTransition::
# 7 "data/maps/NorthCampus_PokemonCenter_1F/scripts.pory"
	setrespawn HEAL_LOCATION_NORTH_CAMPUS
	end


NorthCampus_PokemonCenter_Gentleman::
# 12 "data/maps/NorthCampus_PokemonCenter_1F/scripts.pory"
	lock
# 13 "data/maps/NorthCampus_PokemonCenter_1F/scripts.pory"
	faceplayer
# 14 "data/maps/NorthCampus_PokemonCenter_1F/scripts.pory"
	msgbox NorthCampus_PokemonCenter_Gentleman_Text_0
# 15 "data/maps/NorthCampus_PokemonCenter_1F/scripts.pory"
	closemessage
# 16 "data/maps/NorthCampus_PokemonCenter_1F/scripts.pory"
	release
	end


NorthCampus_PokemonCenter_Juggler::
# 21 "data/maps/NorthCampus_PokemonCenter_1F/scripts.pory"
	lock
# 22 "data/maps/NorthCampus_PokemonCenter_1F/scripts.pory"
	faceplayer
# 23 "data/maps/NorthCampus_PokemonCenter_1F/scripts.pory"
	msgbox NorthCampus_PokemonCenter_Juggler_Text_0
# 24 "data/maps/NorthCampus_PokemonCenter_1F/scripts.pory"
	closemessage
# 25 "data/maps/NorthCampus_PokemonCenter_1F/scripts.pory"
	release
	end


NorthCampus_PokemonCenter_EventScript_NurseJoy::
# 30 "data/maps/NorthCampus_PokemonCenter_1F/scripts.pory"
	setvar VAR_0x800B, LOCALID_NORTH_CAMPUS_POKEMON_CENTER_NURSE
# 31 "data/maps/NorthCampus_PokemonCenter_1F/scripts.pory"
	call University_NurseGreeting
# 32 "data/maps/NorthCampus_PokemonCenter_1F/scripts.pory"
	waitmessage
# 33 "data/maps/NorthCampus_PokemonCenter_1F/scripts.pory"
	waitbuttonpress
# 34 "data/maps/NorthCampus_PokemonCenter_1F/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_FaceDown
# 35 "data/maps/NorthCampus_PokemonCenter_1F/scripts.pory"
	waitmovement 0
# 36 "data/maps/NorthCampus_PokemonCenter_1F/scripts.pory"
	release
	end


NorthCampus_PokemonCenter_Gentleman_Text_0:
# 14 "data/maps/NorthCampus_PokemonCenter_1F/scripts.pory"
	.string "Most {COLOR GREEN}Items{COLOR DARK_GRAY} you can only use once.\p"
	.string "However, {COLOR GREEN}Key Items{COLOR DARK_GRAY} can be used over and\n"
	.string "over again.$"

NorthCampus_PokemonCenter_Juggler_Text_0:
# 23 "data/maps/NorthCampus_PokemonCenter_1F/scripts.pory"
	.string "I don't get it!\p"
	.string "How come wild Pokémon keep busting\n"
	.string "my balls?\p"
	.string "…My Poké Balls, I mean.$"
