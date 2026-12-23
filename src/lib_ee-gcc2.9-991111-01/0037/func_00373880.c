#include "common.h"
#include "m2c_macros.h"
void func_00370C10(s32, s32, s32);
void func_00370C48(s32, s32);
s32 func_00373668(s32);
s32 func_00374780(s32, s32);
void func_00374888(s32, s32);
void func_00374AC8(s32);
s32 func_00374B48(s32);

extern M2C_UNK D_00529B08[];
extern M2C_UNK D_00529B30[];

s32 func_00373880(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_s3;
    s32 temp_v0;
    s32 temp_v0_2;

    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    func_00374AC8(arg0);
    temp_v0 = func_00374780(arg0, 0x20);
    if ((u32) (temp_v0 - 0x101) >= 0xAFU) {
        func_00370C10(arg0, (s32) (void *)D_00529B08, temp_v0);
        return 2;
    }
    func_00374888(arg0, 0x20);
    temp_s3 = func_00374B48(arg0);
    temp_v0_2 = func_00373668(arg0);
    M2C_FIELD(arg3, s32 *, 0) = temp_v0_2;
    if (M2C_FIELD(arg0, s32 *, 0x11C) != 0) {
        func_00370C48(arg0, (s32) (void *)D_00529B30);
        return 1;
    }
    M2C_FIELD(arg2, s32 *, 0) = (s32) ((((((temp_s3 << 7) + (temp_v0 & 0xFF)) - 1) * M2C_FIELD(arg0, s32 *, 0x12C)) + temp_v0_2) - 1);
    M2C_FIELD(arg3, s32 *, 0) = 1;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 1;
    M2C_FIELD(arg4, s32 *, 0x14) = 0;
    M2C_FIELD(arg4, s32 *, 0x10) = 0;
    M2C_FIELD(arg4, s32 *, 4) = 0;
    M2C_FIELD(arg4, s32 *, 0) = 0;
    M2C_FIELD(arg4, s32 *, 0x1C) = 0;
    M2C_FIELD(arg4, s32 *, 0x18) = 0;
    M2C_FIELD(arg4, s32 *, 0xC) = 0;
    M2C_FIELD(arg4, s32 *, 8) = 0;
    return 0;
}
