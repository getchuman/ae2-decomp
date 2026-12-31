#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"
#include "version.h"

void item_remove(s32, s32);
s128 func_0028F9B0(s32);
void chip_combo_apply(s32);
s32 player_first(void);

void item_step(s32 arg0, s32 arg1) {
    s128 pos;

    if (M2C_FIELD(arg1, s8 *, 8) == 0) {
        return;
    }
    if (M2C_FIELD(arg1, s32 *, 0x64) > 0 && D_003B20A0.pause == 0) {
        if (--M2C_FIELD(arg1, s32 *, 0x64) <= 0) {
            item_remove(arg0, arg1);
            return;
        }
    }
    pos = M2C_FIELD(arg1, s128 *, 0x20);
    M2C_FIELD(arg1, s128 *, 0x30) = pos;
    if (M2C_FIELD(arg1, s8 *, 8) == 1) {
        pos = func_0028F9B0(arg1);
    } else {
        pos = vec_add_xyz(pos, M2C_FIELD(arg1, s128 *, 0x40));
    }
    M2C_FIELD(arg1, f32 *, 0x70) = float_mod(M2C_FIELD(arg1, f32 *, 0x70) + PER_FRAME(M2C_FIELD(arg1, f32 *, 0x74)), 6.2831851f);
    if (M2C_FIELD(arg1, s8 *, 0xE) == 0 && M2C_FIELD(arg1, s8 *, 0xF) != 2) {
        M2C_FIELD(arg1, s8 *, 0xF) = 0;
    }
    if (M2C_FIELD(arg1, s8 *, 0xF) == 2) {
        s128 to = vec_add(M2C_FIELD(player_first(), s128 *, 0x10), vec_set(0.0f, 8.1249991f, 0.0f, 0.0f));
        M2C_FIELD(arg1, s128 *, 0x40) = vec_add(M2C_FIELD(arg1, s128 *, 0x40), vec_scale(vec_normalize(vec_sub(to, M2C_FIELD(arg1, s128 *, 0x20))), PER_FRAME(0.8f)));
        if (vec_x(vec_length(M2C_FIELD(arg1, s128 *, 0x40))) > 5.9999996f) {
            M2C_FIELD(arg1, s128 *, 0x40) = vec_scale(vec_normalize(M2C_FIELD(arg1, s128 *, 0x40)), 5.9999996f);
        }
    } else if (M2C_FIELD(arg1, s8 *, 0xF) == 1) {
        M2C_FIELD(arg1, f32 *, 0x70) = float_mod(M2C_FIELD(arg1, f32 *, 0x70) + PER_FRAME(M2C_FIELD(arg1, f32 *, 0x74)), 6.2831851f);
    }
    M2C_FIELD(arg1, s128 *, 0x20) = pos;
    M2C_FIELD(arg1, s32 *, 0x60)++;
    chip_combo_apply(arg1);
    M2C_FIELD(arg1, s8 *, 0xE) = 0;
}
