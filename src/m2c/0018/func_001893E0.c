#include "common.h"
#include "m2c_macros.h"

s32 func_00187510(s32, s32, s32, s32, s32, s32);
s32 func_00188F60(void);
s32 func_001A39B8(s32, s32, s32);
s32 func_001A3CF0(s32);
s32 func_00394048(s32, s32, s32, ...);
extern M2C_UNK D_004F7D38[];
extern s32 D_00534460;
extern s32 D_005344DC;
extern s32 D_00536324;
extern s32 D_0053632C;
extern s32 D_00536334;

s32 func_001893E0(s32 arg0) {
    u8 sp[0x80];
    s32 temp_s0;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_v0;
    u32 temp_s0_5;
    void *temp_s2;
    s32 temp_s1x;

    temp_s2 = D_00534460 + (M2C_FIELD(arg0, s32 *, 0) * 0x54);
    temp_s1 = M2C_FIELD(temp_s2, s32 *, 0x44);
    temp_s1_2 = temp_s1 << 0xB;
    temp_s0 = D_0053632C - (func_00188F60() - temp_s1_2);
    if (temp_s0 >= temp_s1_2) {
        temp_s0 = temp_s1_2;
    } else {
        temp_s0 = temp_s0;
    }
    temp_v0 = (func_001A3CF0(D_005344DC) >> 0xB) << 0xB;
    temp_s0_3 = ((u32) (temp_s0 + 0x7FF) >> 0xB) << 0xB;
    temp_s0_4 = (temp_v0 >= temp_s0_3) ? temp_s0_3 : temp_v0;
    temp_s0_5 = (u32) temp_s0_4 >> 0xB;
    temp_s1x = func_001A39B8(temp_s0_4, (s32) temp_s2, D_005344DC);
    func_00394048((s32) sp, (s32) (void *)D_004F7D38, (s32) temp_s2);
    M2C_FIELD(func_00187510((s32) sp, temp_s1x, 0, (s32) temp_s0_5, 0, 0), s32 *, 0x110) = 0;
    D_00536334 = arg0;
    D_00536324 = 2;
    M2C_FIELD(arg0, u32 *, 0x10) = temp_s0_5;
    M2C_FIELD(arg0, s32 *, 4) = temp_s1x;
    M2C_FIELD(arg0, s32 *, 8) = 2;
    return 1;
}
