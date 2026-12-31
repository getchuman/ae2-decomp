#include "script_stack.h"
#include "m2c_macros.h"
#include "boss/boss_spector.h"

s32 func_001DABD0(s128, s128, s128, s128);
s128 boss_direction(s32);
s128 name_table_value(s32, s128);
s128 player_place(void);
s128 ground_below(s128);
extern s128 D_004F6890[];
extern s128 D_004F68A0[];
extern s128 D_004F68B0[];

typedef struct { void *actor; s128 value; } Params;

void func_00178920(BossSpector *actor) {
    Params params;
    s32 owner = actor->unk0;

    params.actor = actor;
    params.value = ground_below(player_place());
    script_begin();
    script_push(script_int((s32) &params));
    func_001DABD0(D_004F6890[0], D_004F68A0[0], name_table_value(owner, D_004F68B0[0]), boss_direction(owner));
    script_end();
}
