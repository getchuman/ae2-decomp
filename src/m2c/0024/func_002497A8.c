#include "common.h"
#include "m2c_macros.h"

s32 func_00249F10(s32);
s32 func_0024B0B8(s32);
s32 func_0024B240(s32, s128, s32, s128);
extern s128 D_0051A660;
extern s128 D_0051A670;
#include "handle.h"

/* The game writes the second half of a handle first. */
void func_002497A8(Handle arg0, u16 arg1) {
    if (func_00249F10((s32) &arg0) == 1) {
        s32 o = func_0024B0B8((s32) &arg0);
        M2C_FIELD(o, s16 *, 0x484) = arg1;
        if (arg1 == 0) func_0024B240(o + 0x20, D_0051A660, 6, 0);
        else func_0024B240(o + 0x20, D_0051A670, 6, 0);
    }
}
