#include "common.h"
#include "m2c_macros.h"

void func_001B7AF0(s32);
void func_0032EEF0(s32, s32);
void func_0032EF30(s32);
void func_00345B60(s32);
extern M2C_UNK D_004D81A0[];

s128 func_0030BBD0(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a0;
    void *temp_v0;

    if (*(s32 *)((void *)D_004D81A0 + (M2C_FIELD(arg1, s32 *, 0x64) * 0x30)) == 1) {
        func_00345B60(M2C_FIELD(arg1, s32 *, 0x20));
    }
    if (M2C_FIELD(arg1, s32 *, 0x64) == 0xA) {
        temp_v0 = M2C_FIELD(arg1, void **, 0x8C);
        func_0032EEF0((s32) (temp_v0 + 0xEB0), M2C_FIELD(temp_v0, s32 *, 0xA68) + 1);
        func_0032EF30((s32) (M2C_FIELD(arg1, void **, 0x8C) + 0xEB0));
    }
    temp_a0 = M2C_FIELD(arg1, s32 *, 0x24);
    if (temp_a0 >= 0) {
        func_001B7AF0(temp_a0);
    }
    M2C_FIELD(arg1, s32 *, 0x80) = 1;
    return 0;
}
