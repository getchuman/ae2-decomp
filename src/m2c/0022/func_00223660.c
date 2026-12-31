#include "common.h"
#include "m2c_macros.h"

u32 func_00223630(s32);
void *func_00223810(s32);
extern u32 D_003B20E4[];

u32 func_00223660(s32 arg0) {
    u32 value3;
    u32 value2;
    u32 value4;
    s32 value1;

    value3 = func_00223630(arg0);
    if (0 != value3) {
        return 0;
    } else {
        if ((M2C_FIELD(func_00223810(arg0), u32 *, 0x10) != 1) || (M2C_FIELD(func_00223810(arg0), s32 *, 0x28) < 0x17)) {
            if (1 == M2C_FIELD(func_00223810(arg0), s32 *, 0x18)) {
                if (((M2C_FIELD(func_00223810(arg0), s32 *, 0x20))) >= 0x17) {
                    goto block_9;
                }
                /* Duplicate return node #16. Try simplifying control flow for better match */
                return 0;
            } else {
                return 0;
            }
        }
    }
block_9:
    if (!(0x17 > (M2C_FIELD(func_00223810(arg0), s32 *, 0x24)))) {
        if (!(M2C_FIELD(func_00223810(arg0), s32 *, 0x2C) < 0x17)) {
            M2C_FIELD(func_00223810(arg0), s32 *, 0xF4) = (*(s32 *)D_003B20E4);
            return 1;
        } else {
            return 0;
        }
    } else {
        return 0;
    }
}
