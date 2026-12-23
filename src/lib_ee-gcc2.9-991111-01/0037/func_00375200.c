#include "common.h"
#include "m2c_macros.h"

void func_00370C48(s32, s32);
void func_00374480(s32, s32);
void func_003744B0(s32);
s32 func_00374978(s32, s32);
extern M2C_UNK D_00529BF0[];
extern M2C_UNK D_00529C18[];

void func_00375200(s32 arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = func_00374978(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x840) = temp_v0;
    if (temp_v0 != 0) {
        func_003744B0(arg0);
        func_00374480(arg0, 0x50000000);
        func_003744B0(arg0);
    }
    temp_v0_2 = func_00374978(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x844) = temp_v0_2;
    if (temp_v0_2 != 0) {
        func_003744B0(arg0);
        func_00374480(arg0, 0x58000000);
        func_003744B0(arg0);
    }
    if (func_00374978(arg0, 1) != 0) {
        func_00370C48(arg0, (s32) (void *)D_00529BF0);
    }
    if (func_00374978(arg0, 1) != 0) {
        func_00370C48(arg0, (s32) (void *)D_00529C18);
    }
}
