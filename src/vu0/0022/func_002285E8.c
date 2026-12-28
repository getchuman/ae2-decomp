#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_00249F10(s32);
s32 WinGetLocalMem(s32);
#include "handle.h"

/* The game writes the second half of a handle first. */
void func_002285E8(Handle arg0, f32 fparg0) {
    s32 o;
    func_00249F10((s32) &arg0);
    o = WinGetLocalMem((s32) &arg0);
    mat_set_scale((void *) (o + 0x240), fparg0);
    M2C_FIELD(o, s128 *, 0x270) = vec_set(0.0f, 0.0f, 0.0f, 1.0f);
}
