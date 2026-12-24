#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "any_field.h"
f32 func_001A2C40(f32);
void func_002E8D28(s32, s32);

extern f32 D_00532650;
extern s32 D_00535A28;

void func_002E53B0(s32 arg0, s32 arg1, f32 fparg0) {
    f32 temp_f20;
    void *temp_s0;

    temp_s0 = M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x44) * 0x12C0) + D_00535A28), void **, 0x31384);
    temp_f20 = -func_001A2C40(fparg0 - D_00532650);
    M2C_FIELD(arg1, s128 *, 0x60) = vec_set(temp_f20, 0.0f, func_001A2C40(fparg0), 1.0f);
    if ((M2C_FIELD(temp_s0, AnyField *, 0x10).w != 0) && !(M2C_FIELD(arg0, s32 *, 0x34) & 2)) {
        func_002E8D28(arg0, arg1);
    }
}
