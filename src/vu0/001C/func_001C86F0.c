#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct { u8 p0[0x4]; s32 f4; u8 p1[0x4]; void *fC; } T00552868;
extern T00552868 D_00552868;

void func_001C86F0(s32 arg0) {
    M2C_FIELD(D_00552868.fC, s32 *, 4) = arg0;
    M2C_FIELD(D_00552868.fC, s32 *, 0) = 0x20000000;
    M2C_FIELD(arg0, VecUnion *, 0).v = 0x60000000;
    D_00552868.f4 = (s32) (arg0 + 0x10);
}
