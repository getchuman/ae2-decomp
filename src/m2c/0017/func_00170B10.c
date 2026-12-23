#include "common.h"
#include "m2c_macros.h"

void func_00137808(s32, s128, s128);
s64 func_0013F0A0(s32, s128, s128);
s32 func_0016FB80(s32, s32);
extern M2C_UNK D_003B3520[];
extern M2C_UNK D_003B3570[];
extern M2C_UNK D_003B35C0[];
extern s128 D_004F54B0[];
extern s128 D_004F54C0[];
extern s128 D_004F54D0[];
extern s128 D_004F54E0[];
extern s128 D_004F54F0[];

s128 func_00170B10(void *arg0, u32 arg1) {
    u32 value1;
    s32 value2;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a1;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x149C) + arg1;
    temp_v0_2 = (temp_v0 < 0) ? 0 : temp_v0;
    M2C_FIELD(arg0, s32 *, 0x149C) = temp_v0_2;
    var_a1 = temp_v0_2;
    temp_s2 = M2C_FIELD(arg0, s32 *, 0);
    if (var_a1 >= 5) {
        M2C_FIELD(arg0, s32 *, 0x149C) = 4;
        var_a1 = 4;
    }
    if (0 == M2C_FIELD(arg0, s32 *, 0x5C0)) {
        func_00137808(temp_s2, D_004F54B0[0], *(s128 *)((void *)D_003B3520 + (var_a1 * 0x10)));
        return;
    }
    func_00137808(temp_s2, D_004F54C0[0], *(s128 *)((var_a1 * 0x10) + (void *)D_003B3570));
    func_00137808(temp_s2, D_004F54D0[0], *(s128 *)((void *)D_003B35C0 + (M2C_FIELD(arg0, s32 *, 0x149C) * 0x10)));
    value2 = func_0016FB80((s32) arg0, 0);
    func_0013F0A0(value2, D_004F54E0[0], *(s128 *)((M2C_FIELD(arg0, s32 *, 0x149C) * 0x10) + (void *)D_003B3570));
    value1 = func_0016FB80((s32) arg0, 1);
    func_0013F0A0(value1, D_004F54F0[0], *(s128 *)((M2C_FIELD(arg0, s32 *, 0x149C) * 0x10) + (void *)D_003B3570));
}
