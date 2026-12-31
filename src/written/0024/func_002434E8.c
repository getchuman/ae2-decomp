#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"

void func_002434E8(s32 arg0, void *arg1, s128 arg2) {
    s32 var_a1;

    if ((arg0 >= 0xE) && ((arg0 < 0x12) || (arg0 == 0x14))) {
        var_a1 = 0;
        if (arg0 != 0xE) {
            var_a1 = 1;
            if (arg0 != 0xF) {
                var_a1 = 2;
                if (arg0 != 0x10) {
                    if (arg0 != 0x11) {
                        var_a1 = ((arg0 ^ 0x14) != 0) ? 0 : 4;
                    } else {
                        var_a1 = 3;
                    }
                }
            }
        }
        M2C_FIELD(arg1, s128 *, 0x30) = vec_set(low_float(arg2) * 0.0625f, low_float(prot3w(arg2)) * (32.0f / SCREEN_HEIGHT), 0.0f, 0.0f);
        M2C_FIELD(arg1, s16 *, 0x80) = (s16) (var_a1 << 0xA);
        M2C_FIELD(arg1, s16 *, 0x82) = 0xC00;
        M2C_FIELD(arg1, s16 *, 0x84) = 0x400;
        M2C_FIELD(arg1, s16 *, 0x86) = 0x400;
        return;
    }
    M2C_FIELD(arg1, s128 *, 0x30) = vec_set(low_float(arg2) * 0.0625f, low_float(prot3w(arg2)) * (32.0f / SCREEN_HEIGHT), 0.0f, 0.0f);
}
