#include "common.h"
#include "m2c_macros.h"

void func_00137CF8(s32, s128, s32, s32);
void func_00137D98(s32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
void func_00139980(s32);
void func_0017CA68(s32, s32);
s32 func_001B79C0(s32);

void func_00162A08(s32 arg0, s32 arg1) {
    s32 p = M2C_FIELD(arg1, s32 *, 0);

    switch (M2C_FIELD(arg1, s32 *, 8)) {
    case 0:
        func_00137D98(p);
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 1:
        if (func_00137DE8(p) == 0) {
            func_00137CF8(p, M2C_FIELD(arg1, s128 *, 0xC0), 1, 0xA);
            func_00139980(p);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 2:
        if (func_00137E30(p, 0x69)) {
            func_001B79C0(0x27C2);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 3:
        if (func_00137DE8(p) == 0) {
            func_0017CA68(arg1 + 4, 1);
        }
        break;
    }
}
