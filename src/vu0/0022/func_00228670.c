#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 window_exists(s32);
s32 WinGetLocalMem(s32);
#include "handle.h"

/* The game writes the second half of a handle first. */
void func_00228670(Handle arg0, f32 fparg0) {
    s32 o;
    window_exists((s32) &arg0);
    o = WinGetLocalMem((s32) &arg0);
    mat_set_scale((void *) (o + 0x280), fparg0);
    M2C_FIELD(o, s128 *, 0x2B0) = vec_set(0.0f, 0.0f, 0.0f, 1.0f);
}
