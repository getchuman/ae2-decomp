#include "common.h"
#include "m2c_macros.h"
#include "version.h"

extern M2C_UNK D_005D6AD0[];

f32 func_00281BC8(s32 arg0, s32 arg1, f32 fparg0) {
    s128 value2;
    s128 value1;
    void *temp_v0;

    temp_v0 = (arg0 * 0x90) + (void *)D_005D6AD0;
    M2C_FIELD(temp_v0, s32 *, 0) = arg1;
    M2C_FIELD(temp_v0, f32 *, 0x10) = (f32) ((f32) FRAMES(60) * fparg0);
    M2C_FIELD(temp_v0, s128 *, 0x60) = (s128) ((M2C_FIELD(temp_v0, s128 *, 0x50)));
    M2C_FIELD(temp_v0, s32 *, 0xC) = 0;
    M2C_FIELD(temp_v0, s128 *, 0x80) = (s128) M2C_FIELD(temp_v0, s128 *, 0x70);
}
