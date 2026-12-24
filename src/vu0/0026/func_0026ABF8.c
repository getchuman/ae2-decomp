#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_0024B0B8(s32);
#include "handle.h"

/* The game writes the second half of a handle first. */
static inline void set_at(s32 p, s128 v) { M2C_FIELD(p, s128 *, 0x50) = v; }
static inline void set_v(s32 o, s128 v) { M2C_FIELD(M2C_FIELD(o, s32 *, 0), s128 *, 0x50) = v; }
void func_0026ABF8(Handle arg0, s128 arg1) {
    s32 o = func_0024B0B8((s32) &arg0);
    VecUnion v;
    s128 *p;
    v.v = arg1;
    p = &M2C_FIELD(M2C_FIELD(o, s32 *, 0), s128 *, 0x50);
    *p = vec_set(v.f[0], v.f[1], 0.0f, 0.0f);
}
