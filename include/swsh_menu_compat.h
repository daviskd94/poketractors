#ifndef GUARD_SWSH_MENU_COMPAT_H
#define GUARD_SWSH_MENU_COMPAT_H

#include "battle.h"
#include "battle_util.h"
#include "main.h"
#include "event_data.h"

static inline bool32 SwSh_IsMultiBattle(void)
{
    return IsMultiBattle() && IsDoubleBattle() && gMain.inBattle;
}

static inline bool32 SwSh_AreMultiPartiesFullTeams(void)
{
    bool32 fullTeam = !AreMultiPartiesHalfTeams();
    gSpecialVar_Result = fullTeam;
    return fullTeam;
}

#endif
