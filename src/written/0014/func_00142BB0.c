#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "boss/boss_blue.h"
f32 boss_distance_to(s32, s128);
s32 func_001429B0(s32);
s32 func_001429D0(s128);
s32 func_00142AB0(s32);
s128 func_00142B30(s32);
s32 func_001435E0(s32, s32);

extern s32 D_003B23B0[][8];
extern s32 D_003B24B0[][8];
extern s32 D_003B25B0[][2];
extern s32 D_003B25F0[][2];

s32 func_00142BB0(BossBlue *self, s128 arg1, s32 *arg2, s32 *arg3, s32 arg4) {
    s32 actor = self->unk0;
    s32 current = func_00142AB0((s32) self);
    s32 index = func_001429B0((s32) self);
    s32 column = func_001429D0(arg1);
    s32 override;
    s32 result;
    s32 side;

    if (arg3 != NULL) {
        *arg3 = 0;
    }
    if (arg4 != 0 || current == -1) {
        side = D_003B23B0[index][column];
    } else {
        side = D_003B24B0[current][column];
    }
    override = self->unk3D4;
    if (override != -1 && side != 3) {
        side = override;
    }
    if (side != 2) {
        if (side == 3) {
            return -1;
        }
    } else {
        f32 first = boss_distance_to(actor, func_00142B30(D_003B25B0[index][0]));
        f32 second = boss_distance_to(actor, func_00142B30(D_003B25B0[index][1]));

        side = 0;
        if (!(first < second)) {
            side = 1;
            if (!(second < first)) {
                side = random_below(2);
            }
        }
    }
    if ((index & 1) == 0 && func_001435E0((s32) self, D_003B25F0[index][side]) != 0) {
        side ^= 1;
        if (arg3 != NULL) {
            *arg3 = 1;
        }
    }
    if (arg2 != NULL) {
        *arg2 = side;
    }
    if (current == -1) {
        result = D_003B25B0[index][side];
    } else {
        result = current + 1;
        if (result >= 8) {
            result = 0;
        }
        if (side == 0) {
            result = current - 1;
            if (result < 0) {
                result = 7;
            }
        }
    }
    return result;
}
