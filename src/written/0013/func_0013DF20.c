#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "game.h"
s128 ground_below(s128);
s128 values_name_if_set(s32, s128);
void script_set_global(s32, s128, s128);
s32 effect_make(s128, s128);
s32 item_drop(s128, s128, s32, s32, f32);
s32 items_drop(s128, s128, s32, s32);
s32 player_health(void);

extern s32 D_003E0668[];
extern M2C_UNK D_004ED7D0[];
extern M2C_UNK D_004ED7E0[];
extern M2C_UNK D_004ED7F0[];
extern M2C_UNK D_004ED800[];
extern M2C_UNK D_004ED810[];

/* Matching device: preserve the saved registers across both random rolls. */
s32 func_0013DF20(s32 arg0, s128 arg1, s32 arg2) {
    s128 var_s1;
    s32 var_s0;
    s32 var_s4;
    s32 var_s5;
    s32 var_s6;

    var_s1 = arg1;
    var_s4 = 0;
    var_s5 = arg0;
    var_s6 = arg2;
    var_s0 = 5 - (player_health() / 10);
    var_s0 = (var_s0 < 0) ? 0 : var_s0;
    var_s0 = (var_s0 >= 5) ? 4 : var_s0;
    if (vec_is_zero(values_name_if_set(D_003B20A0.stage_values, M2C_MEMBER((void *)D_004ED7D0, s128 *, 0))) && D_003E0668[0] <= 0 &&
        random_below(100) <= ((s32 *) var_s5)[var_s0 + 5]) {
        items_drop((s128) 0, var_s1, 1, 0xA);
        var_s4 = 1;
        effect_make(M2C_MEMBER((void *)D_004ED7E0, s128 *, 0), var_s1);
        script_set_global(D_003B20A0.stage_values, M2C_MEMBER((void *)D_004ED7F0, s128 *, 0), M2C_MEMBER((void *)D_004ED800, s128 *, 0));
    } else {
        if (random_below(100) <= M2C_MEMBER(var_s5 + (var_s0 << 2), s32 *, 0)) {
            if (var_s6 != 0) {
                item_drop((s128) 0, var_s1, 3, 0, low_float(prot3w(ground_below(var_s1))));
            } else {
                items_drop((s128) 0, var_s1, 1, 3);
            }
            var_s4 = 1;
            effect_make(M2C_MEMBER((void *)D_004ED810, s128 *, 0), var_s1);
        }
    }
    return var_s4;
}
