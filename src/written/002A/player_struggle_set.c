#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "globals/D_004D4220.h"

s32 player_set_state(s32, s32);
s128 player_set_stand(s32, s32);

s32 player_struggle_set(s32 arg0, s32 arg1) {
    T004D4220 *obj = &D_004D4220;

    if (arg0 != 0) {
        if ((obj->unk370 & (0xFFFFULL << 24)) || obj->unk702 != 0) return 1;
        if (obj->unk364 == 0x30 || obj->unk364 == 0x28) return 1;
        if (obj->unk364 == 0x2C) return 1;
        if (obj->unk380 != 0) return 1;
        if (!player_set_state((s32) obj, 0x2C)) obj->unkAD0 = arg1;
        return 0;
    }
    player_set_stand((s32) obj, 6);
    return 0;
}
