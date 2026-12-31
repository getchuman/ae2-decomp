#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 player_place(void);
s128 ground_below(s128);
s32 player_state(void);

void func_0013BB50(s32 arg0, s128 arg1) {
    s128 temp_v0;
    s128 temp_v1_2;
    s128 var_s0;
    s32 var_s1;
    u32 temp_v1;

    var_s1 = arg0;
    temp_v1 = M2C_FIELD(var_s1, u32 *, 0);
    switch (temp_v1) {
    case 0:
    case 4:
    case 6:
    case 7:
        if ((player_state() == 0x19) || (player_state() == 0x1A) || (player_state() == 0x2A)) {
            var_s0 = player_place();
        } else {
            var_s0 = ground_below(player_place());
            var_s0 = vec_add(var_s0, vec_scale(vec_sub(player_place(), var_s0), 0.6f));
            M2C_FIELD(var_s1, s32 *, 0x74) = 1;
        }
        var_s0 = vec_add(vec_add(var_s0, vec_with_y((s128) 0, 10.0f)), M2C_FIELD(var_s1, s128 *, 0x30));
        M2C_FIELD(var_s1, s128 *, 0x50) = var_s0;
        break;
    case 1:
        var_s0 = vec_add(vec_add(player_place(), vec_with_y((s128) 0, 10.0f)), M2C_FIELD(var_s1, s128 *, 0x30));
        M2C_FIELD(var_s1, s128 *, 0x50) = var_s0;
        break;
    case 3:
        var_s0 = vec_add(arg1, M2C_FIELD(var_s1, s128 *, 0x30));
        M2C_FIELD(var_s1, s128 *, 0x50) = var_s0;
        break;
    }
}
