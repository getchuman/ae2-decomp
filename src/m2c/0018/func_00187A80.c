#include "common.h"
#include "m2c_macros.h"

s32 func_001A3868(s32, s32, s32);
s32 func_0036D940(s32, s32);
s32 func_0036DE48(s32);
s32 func_0036E668(s32, s32, s32, s32);
void func_0039CDA0(s32);
extern M2C_UNK D_004F7CC0[];
extern s32 D_00534460;
extern M2C_UNK D_00534470;
extern M2C_UNK D_005344A0[];
extern s32 D_0053479C;

void func_00187A80(void) {
    u8 sp[0x30];
    u32 temp_s0;

    do {

    } while (func_0036D940((s32) sp, (s32) (void *)D_004F7CC0) == 0);
    temp_s0 = (u32) (M2C_FIELD(sp, s32 *, 0x4) + 0x7FF) >> 0xB;
    D_00534460 = func_001A3868(temp_s0 << 0xB, (s32) (void *)D_005344A0, D_0053479C);
    func_0039CDA0(0);
    do {

    } while (func_0036E668(M2C_FIELD(sp, s32 *, 0x0), (s32) temp_s0, D_00534460, (s32) &D_00534470) == 0);
    func_0036DE48(0);
}
