#include "common.h"
#include "m2c_macros.h"

void func_00187B68(s32, s32);
void func_00188498(s32, s32, s32, s32);
s16 func_001892B8(void);
s32 func_00191338(s128);
void func_001913A8(void);
s32 func_001A2128(s32);
s32 func_001A3868(s32, s32, s32);
extern M2C_UNK D_00534600[];
extern s32 D_00534618;
extern M2C_UNK D_00538650[];

void func_001913F0(s128 arg0) {
    s32 value1;
    u8 sp[0x30];
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;

    temp_s0 = func_00191338(arg0);
    func_001892B8();
    value1 = M2C_FIELD(temp_s0, s32 *, 0x10);
    temp_v0 = func_001A2128(value1);
    func_00187B68((s32) sp, temp_v0);
    temp_v0_2 = func_001A3868(((u32) (M2C_FIELD(sp, u32 *, 0x4) + 0x7FF) >> 0xB) << 0xB, (s32) (void *)D_00534600, D_00534618);
    M2C_FIELD((void *)D_00538650, s32 *, 0) = 1;
    M2C_FIELD((void *)D_00538650, s128 *, 0x10) = arg0;
    M2C_FIELD((void *)D_00538650, s32 *, 4) = temp_v0_2;
    func_00188498(temp_v0, temp_v0_2, (s32) func_001913A8, 0);
}
