#include "common.h"
#include "mmi.h"
#include "vu0.h"

s128 player_place(void);
s32 map_blocks_line(s128, s128);
s32 func_0017F560(s128);

s32 func_00148D80(s128 arg0) {
    s128 temp_s0;
    s128 temp_v1;
    u32 temp_s1;
    s32 temp_v1_2;
    s64 var_v0;
    temp_s1 = func_0017F560(arg0);
    temp_s0 = player_place();
    var_v0 = 1;
    temp_v1_2 = map_blocks_line(temp_s0, vec_add(player_place(), vec_with_y(((s128) 0), -1.0f)));
    if (!((temp_s1 != 0) || (temp_v1_2 == 0))) {
        return var_v0;
    }
    return 0;
}
