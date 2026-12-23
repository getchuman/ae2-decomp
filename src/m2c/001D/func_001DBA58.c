#include "common.h"
#include "m2c_macros.h"

void func_001D3118(s32, s128, s32, s32, s32);
void func_001DB1E8(s32, s32);
extern M2C_UNK D_00503330[];
extern M2C_UNK D_00503670[];
extern M2C_UNK D_00503CB0[];
extern M2C_UNK D_005046D0[];

void func_001DBA58(s32 arg0, s32 arg1, s32 arg2) {
    u8 sp[0x40];
    s8 *var_a0;
    s64 temp_a0;
    void *var_a2;
    var_a2 = arg0 + 0x30;
    if (M2C_FIELD(arg0, s32 *, 0x2C) != 1) {
        func_001DB1E8((s32) sp, arg0);
        var_a2 = sp;
    }
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x20);
    switch (temp_a0) {
    case 0:
        var_a0 = (void *)D_00503330;
        func_001D3118((s32) var_a0, 0, (s32) var_a2, arg1, arg2);
        return;
    case 1:
        var_a0 = (void *)D_00503670;
        func_001D3118((s32) var_a0, 0, (s32) var_a2, arg1, arg2);
        return;
    case 2:
        var_a0 = (void *)D_00503CB0;
        func_001D3118((s32) var_a0, 0, (s32) var_a2, arg1, arg2);
        return;
    case 3:
        func_001D3118((s32) (void *)D_005046D0, 0, (s32) var_a2, arg1, arg2);
        break;
    }
}
