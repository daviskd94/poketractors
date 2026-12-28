from pathlib import Path
import re
import shutil
import tempfile

names = [
    "src/swsh_party_menu.c",
    "src/swsh_storage_system.c",
    "src/swsh_summary_screen.c",
    "src/swsh_item_menu.c"
]

files = {name: Path(name).read_text() for name in names}

def replace_once(text, old, new):
    if text.count(old) != 1:
        raise SystemExit("Unexpected source: " + old[:80])
    return text.replace(old, new, 1)

def regex_replace(text, pattern, replacement, expected):
    result, count = re.subn(
        pattern, replacement, text, flags=re.M
    )
    if count != expected:
        raise SystemExit(
            f"Expected {expected} replacements, found {count}"
        )
    return result

party = files[names[0]]

# Remove the old conflicting IsMultiBattle definition.
party = replace_once(party, """bool8 IsMultiBattle(void)
{
    if (gBattleTypeFlags & BATTLE_TYPE_MULTI && IsDoubleBattle() && gMain.inBattle)
        return TRUE;
    else
        return FALSE;
}""", "")

# Update party menu types and function names.
party = party.replace("struct MoveSlot", "struct SwShMoveSlot")
party = party.replace(
    "gSelectedOrderFromParty[MAX_FRONTIER_PARTY_SIZE]",
    "gSelectedOrderFromParty[PARTY_SIZE]"
)
party = party.replace(
    "PARTY_MENU_TYPE_CHOOSE_HALF",
    "PARTY_MENU_TYPE_CHOOSE_NUMBER"
)
party = party.replace(
    "InitChooseHalfPartyForBattle",
    "InitChoosePartyForBattle"
)
party = party.replace(
    "PARTY_NOTHING_CHOSEN",
    "PARTY_SLOT_CANCEL"
)
party = party.replace(
    "GetPartyIdFromBattlePartyId",
    "GetBattleSlotFromBattlePartyId"
)

party = replace_once(
    party,
    "void SwitchPartyOrderLinkMulti(enum BattlerId battler, u8 slot, u8 slot2)",
    "void SwitchPartyOrderLinkMulti(enum BattlerId battler, enum PartySlot slot, enum PartyBattleOrder slot2)"
)
party = replace_once(
    party,
    "void SwitchPartyMonSlots(u8 slot, u8 slot2)",
    "void SwitchPartyMonSlots(enum PartyBattleOrder slot, enum PartyBattleOrder slot2)"
)
party = replace_once(
    party,
    "u8 GetBattleSlotFromBattlePartyId(u8 battlePartyId)",
    "enum PartyBattleOrder GetBattleSlotFromBattlePartyId(enum PartySlot battlePartyId)"
)

# Mark intentional party menu fallthroughs.
party = regex_replace(
    party,
    r"^([ \t]*)// fallthrough[ \t]*$",
    r"\1[[fallthrough]];",
    11
)
party = regex_replace(
    party,
    r"^([ \t]*)PlaySE\(SE_SELECT\);\n([ \t]*case 1:)",
    r"\1PlaySE(SE_SELECT);\n\1[[fallthrough]];\n\2",
    1
)
files[names[0]] = party

# Update the storage system.
storage = files[names[1]].replace(
    "PARTY_NOTHING_CHOSEN", "PARTY_SLOT_CANCEL"
)
storage = regex_replace(
    storage,
    r"^([ \t]*)// fallthrough[ \t]*$",
    r"\1[[fallthrough]];",
    2
)
storage = regex_replace(
    storage,
    r"^([ \t]*)(sprite->sState\+\+;|sStorage->scrollState\+\+;|sStorage->state\+\+;)\n([ \t]*case [12]:)",
    r"\1\2\n\1[[fallthrough]];\n\3",
    6
)
files[names[1]] = storage

# Avoid collisions with upstream summary sprite enums.
files[names[2]] = files[names[2]].replace(
    "SPRITE_ARR_ID_", "SWSH_SPRITE_ARR_ID_"
)

# Preserve original multi-battle behavior.
for name in [names[0], names[2], names[3]]:
    text = files[name]
    text = text.replace(
        "IsMultiBattle()", "SwSh_IsMultiBattle()"
    )
    text = text.replace(
        "AreMultiPartiesFullTeams()",
        "SwSh_AreMultiPartiesFullTeams()"
    )
    text = replace_once(
        text,
        '#include "party_menu.h"',
        '#include "party_menu.h"\n#include "swsh_menu_compat.h"'
    )
    files[name] = text

# Shared compatibility helpers for the custom menus.
header = Path("include/swsh_menu_compat.h")

if header.exists():
    raise SystemExit("Compatibility header already exists.")

header_text = """#ifndef GUARD_SWSH_MENU_COMPAT_H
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
"""

# Back up all originals before writing.
backup = Path(tempfile.mkdtemp(prefix="poketractors-swsh-"))

for name in names:
    shutil.copy2(name, backup / Path(name).name)

for name, text in files.items():
    Path(name).write_text(text)
    print("UPDATED:", name)

header.write_text(header_text)
print("CREATED:", header)
print("BACKUPS:", backup)