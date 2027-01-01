SouthCampus_PokemonMart_MapScripts::
	.byte 0


SouthCampus_PokemonMart_Clerk::
# 7 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	goto University_PokemonMart_Clerk
	return


University_PokemonMart_Clerk::
# 11 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	lock
# 12 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	faceplayer
# 14 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	msgbox University_PokemonMart_Clerk_Text_0
# 15 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	waitmessage
# 16 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	goto_if_set FLAG_POKEBALLS_UNLOCKED, University_PokemonMart_Clerk_2
# 20 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	pokemart SouthCampus_PokemonMart_BasicItems
University_PokemonMart_Clerk_1:
# 23 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	msgbox University_PokemonMart_Clerk_Text_1
# 24 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	release
	end

University_PokemonMart_Clerk_2:
# 17 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	pokemart SouthCampus_PokemonMart_ExpandedItems
	goto University_PokemonMart_Clerk_1


SouthCampus_PokemonMart_NPC1::
# 29 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	lock
# 30 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	faceplayer
# 31 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	msgbox SouthCampus_PokemonMart_NPC1_Text_0
# 32 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	closemessage
# 33 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	release
	end


	.align 2
# 37 "data/maps/SouthCampus_PokemonMart/scripts.pory"
SouthCampus_PokemonMart_BasicItems:
# 38 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	.2byte ITEM_POTION
# 39 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	.2byte ITEM_ANTIDOTE
# 40 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	.2byte ITEM_PARALYZE_HEAL
# 41 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	.2byte ITEM_AWAKENING
	.2byte ITEM_NONE

	.align 2
# 44 "data/maps/SouthCampus_PokemonMart/scripts.pory"
SouthCampus_PokemonMart_ExpandedItems:
# 45 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	.2byte ITEM_POKE_BALL
# 46 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	.2byte ITEM_POTION
# 47 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	.2byte ITEM_ANTIDOTE
# 48 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	.2byte ITEM_PARALYZE_HEAL
# 49 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	.2byte ITEM_AWAKENING
	.2byte ITEM_NONE

University_PokemonMart_Clerk_Text_0:
# 14 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	.string "Welcome!\nHow may I serve you?$"

University_PokemonMart_Clerk_Text_1:
# 23 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	.string "Please come again.$"

SouthCampus_PokemonMart_NPC1_Text_0:
# 31 "data/maps/SouthCampus_PokemonMart/scripts.pory"
	.string "So many useful items for sale!$"
