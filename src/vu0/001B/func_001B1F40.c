#include "common.h"
#include "mmi.h"
#include "m2c_macros.h"

void func_001C9AB8(s32, s128, s128, s128);
s32 effect_set_matrix(s32, s32, f32);
s32 effect_move(s32, s128);
void func_00281910(s32, s128, s128, s32, s32);
extern M2C_UNK D_004FAEC0[];
extern M2C_UNK D_004FAED0[];

void func_001B1F40(s32 arg0) {
    u8 sp[0x40];
    s128 temp_a3;
    s32 temp_s1;

    temp_s1 = M2C_FIELD(arg0, s32 *, 0x6C);
    if (temp_s1 != 0) {
        temp_a3 = (s128) 0;
        func_001C9AB8((s32) sp, M2C_FIELD(arg0, s128 *, 0x10), M2C_FIELD(arg0, s128 *, 0x20), pcpyld(pcpyud(temp_a3, temp_a3), pextlw(1.0f, temp_a3)));
        effect_set_matrix(temp_s1, (s32) sp, 1.0f);
        effect_move(temp_s1, M2C_FIELD(arg0, s128 *, 0x10));
        func_00281910(temp_s1, M2C_FIELD((void *)D_004FAEC0, s128 *, 0), M2C_FIELD(arg0, s128 *, 0x20), 0, 1);
        func_00281910(temp_s1, M2C_FIELD((void *)D_004FAED0, s128 *, 0), M2C_FIELD(arg0, s128 *, 0x20), 0, 1);
    }
}
