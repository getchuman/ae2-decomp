#include "common.h"
#include "m2c_macros.h"

s32 func_002711F0(void);
s32 player_get(s32);

s32 player_can_change_gadget(s32 arg0) {
    s32 p = player_get(0);

    if (!(M2C_FIELD(p, s64 *, 0x370) & 0xFFFF00000000LL)) {
        if (func_002711F0() == 0) {
            if (M2C_FIELD(p, s32 *, 0x364) != 0x30) {
                if (M2C_FIELD(p, s32 *, 0xF98) == 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
