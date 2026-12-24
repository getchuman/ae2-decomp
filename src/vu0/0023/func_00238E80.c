#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_00249F10(s32);
void func_00238310(s32);
s32 func_0024B240(s32, s128, s32, s128);
extern s128 D_005192B0;
#include "handle.h"

/* The game writes the second half of a handle first. */
void func_00238E80(Handle arg0, s32 arg1) {
    if (func_00249F10((s32) &arg0) == 1) {
        func_00238310((s32) &arg0);
        func_0024B240((s32) &arg0, D_005192B0, 6, vec_words(arg1, 0, 0, 0));
    }
}
