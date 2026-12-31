#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 WinGetLocalMem(s32);
#include "handle.h"
void func_0026B408(s32, s128);

/* The game writes the second half of a handle first. */
void sprite_window_set_place(Handle arg0, s128 arg1) {
    s32 o = WinGetLocalMem((s32) &arg0);
    VecUnion v;
    v.v = arg1;
    M2C_FIELD(o, s128 *, 0x20) = arg1;
    func_0026B408((s32) &arg0, arg1);
}
