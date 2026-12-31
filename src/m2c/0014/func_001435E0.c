#include "common.h"
#include "m2c_macros.h"

s32 func_001429D0(s128);
s128 player_place(void);

s32 func_001435E0(void *arg0, s32 arg1) {
    s32 temp_v1;
    s32 var_v0;

    var_v0 = 0;
    if (arg1 == -1) {
        return var_v0;
    }
    func_001429D0(player_place());
    temp_v1 = M2C_FIELD(((arg1 * 4) + arg0), s32 *, 0x42C);
    var_v0 = 1;
    if (2 == temp_v1) {
        return var_v0;
    }
    var_v0 = temp_v1 == 1;
    return var_v0;
}
