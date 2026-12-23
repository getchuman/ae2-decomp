#include "common.h"
#include "m2c_macros.h"

void func_001B7AF0(void *);
void func_00280FD8(void *);
void func_002B3FC8(s32, s32);
void func_002BFE10(u32);
extern s32 D_00535A00;
extern s32 D_005366D8;

void func_002BFE40(s32 arg0) {
    s32 value1;
    if (D_00535A00 != 0) {
        func_00280FD8(D_00535A00);
        D_00535A00 = 0;
    }
    value1 = M2C_FIELD(arg0, s32 *, 0x1074);
    D_005366D8 = 0;
    func_001B7AF0(value1);
    M2C_FIELD(arg0, s32 *, 0x1074) = -1;
    func_001B7AF0(M2C_FIELD(arg0, s32 *, 0x1078));
    M2C_FIELD(arg0, s32 *, 0x1078) = -1;
    M2C_FIELD(arg0, f32 *, 0xEBC) = 1.0f;
    func_002B3FC8(arg0, 7);
    func_002BFE10(arg0);
}
