#include "common.h"
#include "m2c_macros.h"

s32 func_00345888(s128);
extern M2C_UNK D_005E12A0[];

s32 func_003458C8(s128 arg0, s32 arg1) {
    s32 temp_v0;
    void *temp_v1;

    temp_v0 = func_00345888(arg0);
    if (temp_v0 >= 0) {
        temp_v1 = (void *)D_005E12A0 + (temp_v0 * 0x90);
        M2C_FIELD(temp_v1, s64 *, 0x50) = (s64) M2C_FIELD(arg1, s64 *, 0);
        M2C_FIELD(temp_v1, s64 *, 0x58) = (s64) M2C_FIELD(arg1, s64 *, 8);
        M2C_FIELD(temp_v1, s64 *, 0x60) = (s64) M2C_FIELD(arg1, s64 *, 0x10);
        M2C_FIELD(temp_v1, s64 *, 0x68) = (s64) M2C_FIELD(arg1, s64 *, 0x18);
        M2C_FIELD(temp_v1, s64 *, 0x70) = (s64) M2C_FIELD(arg1, s64 *, 0x20);
        M2C_FIELD(temp_v1, s64 *, 0x78) = (s64) M2C_FIELD(arg1, s64 *, 0x28);
        M2C_FIELD(temp_v1, s64 *, 0x80) = (s64) M2C_FIELD(arg1, s64 *, 0x30);
        M2C_FIELD(temp_v1, s64 *, 0x88) = (s64) M2C_FIELD(arg1, s64 *, 0x38);
    }
    return temp_v0;
}
