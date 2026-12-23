#include "common.h"
#include "m2c_macros.h"

extern f32 D_005366DC;
extern s128 D_005DFC80[];

void func_002C0718(s32 arg0) {
    D_005DFC80[0] = M2C_FIELD(arg0, s128 *, 0xBB0);
    D_005366DC = 1.0f;
}
