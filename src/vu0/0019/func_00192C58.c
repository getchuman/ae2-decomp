#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "any_field.h"
s32 func_001927B0(s128, s32);
void func_001A3BC0(s32, s32);
void func_0039CDA0(s32);

extern s32 D_00536378;

void func_00192C58(s128 arg0) {
    s32 r;
    VecUnion v;

    v.v = arg0;
    r = func_001927B0(v.v, 0);
    D_00536378 = r;
    if ((r != 0) && (M2C_FIELD(r, s8 *, 0x50) != 0)) {
        func_001A3BC0(M2C_FIELD(r, s32 *, 0x5C), M2C_FIELD(r, s32 *, 0x60));
        M2C_FIELD(D_00536378, AnyField *, 0x5C).w = 0;
        M2C_FIELD(D_00536378, s8 *, 0x50) = 0;
        func_0039CDA0(0);
    }
}
