#include "common.h"
#include "m2c_macros.h"

s32 func_00378AC8(void);

void func_0037ADB0(s32 arg0) {
    void *temp_v0;

    if (M2C_FIELD(arg0, s32 *, 0) & 2) {
        temp_v0 = func_00378AC8();
        M2C_FIELD(((M2C_FIELD(arg0, u16 *, 0x4E) * 0x10) + M2C_FIELD(temp_v0, s32 *, 8)), u8 *, 0x12) = (u8) M2C_FIELD(M2C_FIELD(temp_v0, void **, 0x10), u8 *, 1);
        M2C_FIELD(((M2C_FIELD(arg0, u16 *, 0x4E) * 0x10) + M2C_FIELD(temp_v0, s32 *, 8)), s8 *, 0x1A) = 0x40;
        M2C_FIELD(((M2C_FIELD(arg0, u16 *, 0x4E) * 0x10) + M2C_FIELD(temp_v0, s32 *, 8)), s8 *, 0x1B) = 0x40;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 2);
}
