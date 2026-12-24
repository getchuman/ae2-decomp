#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00249F10(s32);
s32 func_0024B240(s32, s128, s32, s128);
extern s128 D_005182D0;
#include "handle.h"

/* The game writes the second half of a handle first. */
void func_0022CF40(Handle arg0, s128 arg1) {
    VecUnion v;
    v.v = arg1;
    func_00249F10((s32) &arg0);
    func_0024B240((s32) &arg0, D_005182D0, 6, arg1);
}
