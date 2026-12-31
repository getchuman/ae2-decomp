#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "player.h"
#include "game.h"

s32 player_vehicle_check(Player *self) {
    s32 result;
    s32 kind;

    kind = (self->state);
    result = 0;
    if (kind == 0x27) {
        return result;
    }
    if (kind == 0x30) {
        return result;
    } else {
        if (M2C_FIELD((s32) self, u32 *, 0x97C) == 0) {
            goto reject;
        } else {
            result = 0;
        }
        if (self->jump_speed.f[1] > 0.0f) {
            return result;
        }
        if (0xC != self->unk980) {
            goto check_kind;
        }
        if ((u32) D_003B20A0.map == 0x21) {
            goto check_kind;
        }
        if (0x2F == (u32) D_003B20A0.map) {
            goto check_kind;
        }
        if (0x22 == (u32) D_003B20A0.map) {
            goto check_kind;
        } else {
            if ((u32) D_003B20A0.map == 0x45) {
                goto check_kind;
            } else {
                if ((u32) D_003B20A0.map == 0x38) {
                    goto check_kind;
                }
            }
        }
    }
reject:
    return 0;
check_kind:
    result = 0;
    if (self->unkF9C != 0) {
        return result;
    } else {
        s32 v = (kind - 0x11) < 2U;
        if (v) {
            return 0;
        }
        return 1;
    }
}
