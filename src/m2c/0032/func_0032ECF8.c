#include "common.h"
#include "m2c_macros.h"

s32 func_002491A0(s32);
void func_003332F0(s32, s32, f32, f32);
extern f32 D_00533734;
extern M2C_UNK D_005E0E40[];

s32 func_0032ECF8(void) {
    func_003332F0(3, 0x28, 0.75f, D_00533734);
    return func_002491A0((s32) (void *)D_005E0E40);
}
