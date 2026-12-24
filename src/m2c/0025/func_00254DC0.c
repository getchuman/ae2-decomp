#include "common.h"
#include "m2c_macros.h"

#include "handle.h"
#include "any_field.h"
Handle func_00228A40(s128);
s32 func_00222010(s32);
s32 func_002284D0(s32);
s32 func_003480D0(s128);
s32 func_00342F38(s128);
void func_00254F40(s32, s32, s32);
extern s128 D_0051B2C0;
extern s128 D_0051B2D0;
extern s128 D_0051B2E0;
typedef struct { u8 h[0x36350]; struct { s128 name; u8 h[0x21F0]; } at[4]; } World;

/* The game writes the second half of a handle first. */
#define copy_handle(to, from) { s64 a_ = ((s64 *) (from))[0]; s64 b_ = ((s64 *) (from))[1]; ((s64 *) (to))[1] = b_; ((s64 *) (to))[0] = a_; }
void func_00254DC0(World *arg0, s32 arg1, s32 arg2) {
    Handle h;
    s32 t;
    M2C_FIELD(arg1, s128 *, 0) = D_0051B2C0;
    M2C_FIELD(arg1, AnyField *, 0x2C).w = arg2;
    h = func_00228A40(arg0->at[arg2].name);
    copy_handle((Handle *) (arg1 + 0x10), &h);
    t = func_00222010(func_002284D0(arg1 + 0x10));
    M2C_FIELD(t, s32 *, 0x44) = func_003480D0(D_0051B2D0);
    M2C_FIELD(t, s32 *, 0x40) = func_00342F38(D_0051B2E0);
    M2C_FIELD(arg1, s32 *, 0x28) = 0;
    func_00254F40((s32) arg0, arg1, 0x99);
}
