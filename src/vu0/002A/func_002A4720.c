#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

M2C_UNK func_00192E70();
s32 func_001BCD30();
M2C_UNK func_001C9D38();
void func_00270608(s32, s32, f32);
M2C_UNK func_002C3A20();
s32 func_0032EC10();
extern f32 D_00536674;

void func_002A4720(void *arg0) {
    s128 temp_a0;
    s128 temp_v0;
    s128 temp_v0_2;

    if ((M2C_MEMBER(arg0, s32 *, 0x364) == 0x2E) && (M2C_MEMBER(arg0, s8 *, 0x371) != 0) && ((M2C_MEMBER(&D_003B20A0, s32 *, 0x78) != 1) || (func_0032EC10(1) != 0)) && (func_001BCD30() == 0)) {
        M2C_MEMBER(&D_003B20A0, s32 *, 0x64) = (s32) (M2C_MEMBER(&D_003B20A0, s32 *, 0x64) | 0x20);
        func_002C3A20(1);
        M2C_MEMBER(arg0, s32 *, 0x10C8) = 0x96;
        temp_v0 = (s128) 0;
        temp_a0 = pcpyud(temp_v0, temp_v0);
        M2C_MEMBER(arg0, s32 *, 0x10CC) = 0xD2;
        temp_v0_2 = pextlw(10.0f, temp_v0);
        M2C_MEMBER(arg0, s8 *, 0x371) = 0;
        M2C_MEMBER(arg0, s128 *, 0x8A0) = vec_add(M2C_MEMBER(arg0, s128 *, 0x8A0), pcpyld(temp_a0, temp_v0_2));
        D_00536674 = M2C_MEMBER(arg0, f32 *, 0x8A4);
        func_00192E70(0x1C, 0xD2);
        func_001C9D38(1, 0x20, vec_words(0, 0, 0, 0));
        func_00270608(-2, 0, 0.0f);
    }
}
