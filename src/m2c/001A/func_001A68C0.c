#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001A0558();
s32 func_001A42C0();
extern s32 D_00534840;
extern s32 D_00534844;
extern s32 D_005363F8;

void func_001A68C0(void) {
    if (func_001A42C0(-1) == 1) {
        func_001A0558(0);
    }
    D_00534840 = 1;
    D_005363F8 = 0;
    D_00534844 = 0;
}
