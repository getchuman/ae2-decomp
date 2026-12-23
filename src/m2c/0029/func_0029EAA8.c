#include "common.h"
#include "m2c_macros.h"

s32 func_0029BBC8(s32, s32);
extern M2C_UNK D_004D4220[];

s32 func_0029EAA8(u32 arg0, s128 arg1) {
    u32 temp_v0;

    temp_v0 = func_0029BBC8((s32) (void *)D_004D4220, 0xD);
    if (0 == temp_v0) {
        M2C_FIELD((void *)D_004D4220, s128 *, 0x8A0) = arg1;
        return temp_v0;
    }
    return 1;
}
