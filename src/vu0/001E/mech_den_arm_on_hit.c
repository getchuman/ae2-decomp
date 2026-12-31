#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

s32 player_attack_number(void);

s32 mech_den_arm_on_hit(s32 arg0, s32 arg1) {
    s32 m = low_word(script_arg(2));

    if ((u32) (m - 0x16) < 2) {
        return 0;
    }
    if (m == 1 || m == 0xB) {
        s32 n = player_attack_number();
        if (M2C_FIELD(arg1, s32 *, 0x18) == n) {
            return 0;
        }
        M2C_FIELD(arg1, s32 *, 0x18) = n;
    }
    return 1;
}
