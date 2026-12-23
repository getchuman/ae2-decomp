#include "common.h"
#include "m2c_macros.h"

u32 func_0035DBF0(s32);
extern M2C_UNK D_005E12B8[];

s32 func_003452B8(s32 arg0) {
    if (!(arg0 >= 0)) {
        return 0;
    }
    return func_0035DBF0(*(s32 *)((0x90 * arg0) + (void *)D_005E12B8));
}
