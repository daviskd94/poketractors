SouthCampus_PokemonMart_MapScripts::
	.byte 0


SouthCampus_PokemonMart_Clerk::
# 7 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	lock
# 8 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	faceplayer
# 10 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	msgbox SouthCampus_PokemonMart_Clerk_Text_0
# 11 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	waitmessage
# 12 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	goto_if_set FLAG_POKEBALLS_UNLOCKED, SouthCampus_PokemonMart_Clerk_2
# 16 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	pokemart SouthCampus_PokemonMart_BasicItems
SouthCampus_PokemonMart_Clerk_1:
# 19 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	msgbox SouthCampus_PokemonMart_Clerk_Text_1
# 20 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	release
	end

SouthCampus_PokemonMart_Clerk_2:
# 13 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	pokemart SouthCampus_PokemonMart_ExpandedItems
	goto SouthCampus_PokemonMart_Clerk_1


SouthCampus_PokemonMart_NPC1::
# 25 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	lock
# 26 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	faceplayer
# 27 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	msgbox SouthCampus_PokemonMart_NPC1_Text_0
# 28 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	closemessage
# 29 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	release
	end


	.align 2
# 33 "data/maps/SouthCampus_PokemonMart/scripts.pory"
SouthCampus_PokemonMart_BasicItems:
# 34 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	.2byte ITEM_POTION
# 35 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	.2byte ITEM_ANTIDOTE
# 36 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	.2byte ITEM_PARALYZE_HEAL
# 37 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	.2byte ITEM_AWAKENING
	.2byte ITEM_NONE

	.align 2
# 40 "data/maps/SouthCampus_PokemonMart/scripts.pory"
SouthCampus_PokemonMart_ExpandedItems:
# 41 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	.2byte ITEM_POKE_BALL
# 42 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	.2byte ITEM_POTION
# 43 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	.2byte ITEM_ANTIDOTE
# 44 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	.2byte ITEM_PARALYZE_HEAL
# 45 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	.2byte ITEM_AWAKENING
	.2byte ITEM_NONE

SouthCampus_PokemonMart_Clerk_Text_0:
# 10 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	.string "Welcome!\nHow may I serve you?$"

SouthCampus_PokemonMart_Clerk_Text_1:
# 19 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	.string "Please come again.$"

SouthCampus_PokemonMart_NPC1_Text_0:
# 27 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	.string "So many useful items for sale!$"
