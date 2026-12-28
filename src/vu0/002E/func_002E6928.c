#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"

s32 func_00317E98(void);
extern M2C_UNK D_004D64E0[];
extern M2C_UNK D_004D9EC8[];

void func_002E6928(s32 arg0, s32 arg1) {
    s32 t0;
    s128 var_s2;
    s32 temp_s1;

    temp_s1 = M2C_FIELD(arg0, s32 *, 8) * 0x10;
    var_s2 = M2C_FIELD(M2C_FIELD(M2C_FIELD((void *) D_004D9EC8, void **, 0), void **, 0x84), VecUnion *, 0xB0).v;
    M2C_FIELD(arg1, VecUnion *, 0x10).v = (s128) M2C_FIELD(temp_s1 + ((void *) D_004D64E0), VecUnion *, 0).v;
    if (func_00317E98() != 0) {
        t0 = 0x20;
        M2C_FIELD(arg1, VecUnion *, 0x10).v = (s128) M2C_FIELD(temp_s1 + ((void *) D_004D64E0), VecUnion *, t0).v;
        var_s2 = M2C_FIELD(M2C_FIELD((void *) D_004D9EC8, void **, 0), VecUnion *, 0x1A0).v;
    }
    M2C_FIELD(arg1, f32 *, 0x18) = (f32) (float_clamp(low_float(pcpyud_a0(var_s2)) * 0.04f, -1.0f, 1.0f) * 25.0f);
}
