#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"

extern s128 D_0051E8A0[], D_0051E8B0[];
s128 func_001DA878(s32);
void func_001DABA8(s32);

s32 func_001B79C0(s32);
s32 func_00281290(s128, s128);
s32 func_002C3208(void);
void func_0028F990(s32, s32);

s32 func_00291208(s32 arg0, s32 arg1) {
    s32 who;
    /* Matching device: keep the fallback result in v0 across both tests. */
    register s32 result __asm__("$2");

    if (M2C_FIELD(arg1, s32 *, 0x60) < 20) {
        return 1;
    }
    who = low_word(script_arg(1));
    if (who == func_002C3208()) {
        return M2C_FIELD(arg1, s32 *, 0x60) < 40;
    }
    result = 0;
    if (M2C_FIELD(who, s32 *, 0x38) == (s32) func_001DABA8) {
        s128 name = func_001DA878(M2C_FIELD(who, s32 *, 0x34));
        s32 same = vec_equal(name, D_0051E8A0[0]);
        result = 0;
        if (same) {
            func_00281290(D_0051E8B0[0], vec_add(M2C_FIELD(arg1, s128 *, 0x20), vec_only_y(2.9999998f)));
            func_001B79C0(0x14);
            SCRIPT_RECEIVER(who)(who, 0x37, (s128) 0);
            func_0028F990(arg0, arg1);
            return 1;
        }
    }
    return result;
}
