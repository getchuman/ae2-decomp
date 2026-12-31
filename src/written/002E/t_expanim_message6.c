#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0033A018(s32, s32);

s128 t_expanim_message6(s32 arg0, s32 arg1, s128 arg2) {
    s32 i;
    s32 *p;

    if (func_0033A018(arg0, arg1)) {
        p = (s32 *)(arg1 + 0x470);
        for (i = 0; i < 4; ++i) {
            *p-- = 0;
        }
    }
    return 0;
}
