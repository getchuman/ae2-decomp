#include "common.h"
#include "m2c_macros.h"

void func_002710C8(s32, s32, s128);
extern M2C_UNK D_004CBAF0[];
extern s32 D_004D08F4[];

void func_00271000(s32 arg0, s32 arg1, f32 fparg0) {
    void *temp_v1;

    temp_v1 = (void *)D_004CBAF0 + (D_004D08F4[0] * 0x270);
    if (arg1 > 0) {
        M2C_FIELD(temp_v1, s32 *, 0x240) = arg1;
        M2C_FIELD(temp_v1, f32 *, 0x244) = (f32) M2C_FIELD(temp_v1, f32 *, 0x214);
        M2C_FIELD(temp_v1, f32 *, 0x248) = (f32) M2C_FIELD(temp_v1, f32 *, 0x218);
        M2C_FIELD(temp_v1, f32 *, 0x24C) = (f32) 0.95f;
    } else {
        M2C_FIELD(temp_v1, f32 *, 0x24C) = 0;
        M2C_FIELD(temp_v1, s32 *, 0x240) = 1;
        M2C_FIELD(temp_v1, f32 *, 0x244) = (f32) M2C_FIELD(temp_v1, f32 *, 0x214);
        M2C_FIELD(temp_v1, f32 *, 0x248) = (f32) M2C_FIELD(temp_v1, f32 *, 0x218);
    }
    M2C_FIELD(temp_v1, s8 *, 0x23C) = (s8) arg0;
    M2C_FIELD(temp_v1, f32 *, 0x250) = fparg0;
    func_002710C8(M2C_FIELD(temp_v1, s32 *, 0x58), 0, 0);
}
