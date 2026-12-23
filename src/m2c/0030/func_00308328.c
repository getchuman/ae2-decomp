#include "common.h"
#include "m2c_macros.h"

void func_00305188(void);
s32 func_003084B8(s32, s32);
s32 func_00308560(s32, s32);
void func_003085C0(s32, s32);
void func_00337BE0(s128, s32);
void func_00338F00(s32, s32);
extern s128 D_005235F0[];

void func_00308328(s32 arg0, s32 arg1) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg1, s32 *, 0xAB4);
    switch (temp_v1) {
    case 1:
        M2C_FIELD(arg1, s32 *, 0xAB4) = 2;
        return;
    case 2:
        if (func_003084B8(M2C_FIELD(arg1, s32 *, 0xAB0), arg1) != 0) {
            M2C_FIELD(arg1, s32 *, 0xAB4) = 3;
            return;
        }
        return;
    case 3:
        if (func_00308560(M2C_FIELD(arg1, s32 *, 0xAB0), arg1) == -1) {
            M2C_FIELD(arg1, s32 *, 0xAB4) = 4;
            return;
        }
        break;
    case 4:
        func_00305188();
        func_003085C0(M2C_FIELD(arg1, s32 *, 0xAB0), arg1);
        func_00338F00(arg0, arg1);
        M2C_FIELD(arg1, s32 *, 0xAB4) = 0;
        if (M2C_FIELD(arg1, s32 *, 0xAC0) != 0) {
            func_00337BE0(D_005235F0[0], 1);
        }
        break;
    }
}
