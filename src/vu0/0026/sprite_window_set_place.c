#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 WinGetLocalMem(s32);
#include "handle.h"
void func_0026B408(s32, s128);

#ifdef VERSION_SCPS_15025
static inline void place_store(s32 sprite, f32 x, f32 y) {
    M2C_FIELD(sprite, s128 *, 0x10) = vec_set(x, y, 0.0f, 0.0f);
}
#endif

/* The game writes the second half of a handle first. */
void sprite_window_set_place(Handle arg0, s128 arg1) {
    s32 o = WinGetLocalMem((s32) &arg0);
    VecUnion v;
    v.v = arg1;
#ifdef VERSION_SCPS_15025
    place_store(M2C_FIELD(o, s32 *, 0), v.f[0], v.f[1]);
#endif
    M2C_FIELD(o, s128 *, 0x20) = arg1;
    func_0026B408((s32) &arg0, arg1);
}
