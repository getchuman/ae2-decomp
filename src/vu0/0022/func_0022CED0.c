#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
#include "handle.h"
extern s128 D_005182C0[];
s32 func_00249F10(Handle *);
void func_0024B240(Handle *, s128, s32, s128);
void func_0022CED0(Handle *arg0, u16 arg1) {
    Handle c = *arg0;

    if (func_00249F10(&c) == 1) {
        func_0024B240(&c, D_005182C0[0], 6, vec_words(arg1, 0, 0, 0));
    }
}
