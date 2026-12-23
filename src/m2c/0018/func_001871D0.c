#include "common.h"
#include "m2c_macros.h"

s32 func_0036EB20(s32);
s32 func_00394048(s32, s32, s32, ...);
extern M2C_UNK D_004F7C60[];
extern M2C_UNK D_00534474;
extern M2C_UNK D_005369A0[];

s32 func_001871D0(void) {
    u8 sp[0x10];
    s32 temp_a7;

    func_0036EB20((s32) sp);
    temp_a7 = M2C_FIELD(&D_00534474, s32 *, 0) & 0xFF;
    M2C_FIELD(&D_00534474, s32 *, 0) = (s32) (M2C_FIELD(&D_00534474, s32 *, 0) + 1);
    func_00394048((s32) (void *)D_005369A0, (s32) (void *)D_004F7C60, (s32) M2C_FIELD(sp, u8 *, 6), M2C_FIELD(sp, u8 *, 5), M2C_FIELD(sp, u8 *, 3), M2C_FIELD(sp, u8 *, 2), M2C_FIELD(sp, u8 *, 1), temp_a7);
    return (s32) (void *)D_005369A0;
}
