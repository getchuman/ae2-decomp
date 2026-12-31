#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 player_place(void);
s128 ground_below(s128);
s32 player_state(void);

void func_0013F348(s32 arg0) {
    s128 temp_v0;
    s128 var_a0;

    if (M2C_FIELD(arg0, s32 *, 0) == 4) {
        if ((player_state() == 0x19) || (player_state() == 0x1A)) {
            var_a0 = player_place();
        } else {
            var_a0 = ground_below(player_place());
        }
        temp_v0 = (s128) 0;
        M2C_FIELD(arg0, s128 *, 0x50) = vec_add(var_a0, vec_with_y(temp_v0, 10.0f));
    }
}
