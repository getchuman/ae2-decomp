#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "screen_point.h"

s32 func_00249F10(s32);
s32 func_00249FA0(s32, s32, s32, s32);
#include "mmi.h"
#include "vu0.h"
typedef struct { s64 a, b; } Pair64;
typedef struct { u8 pad[0xC20]; s128 m[4]; VecInts point; } Thing;
extern M2C_UNK D_005172C8[], D_00517300[];

typedef union { s128 r[4]; f32 f[16]; s32 w[16]; } Mtx4;
s32 func_00225E60(void *arg0) {
    Pair64 h;
    s32 ok;
    Thing *r;
    h = *(Pair64 *) arg0;
    func_00249F10((s32) &h);
    r = (Thing *) func_00249FA0((s32) &h, (s32) D_005172C8, 0xC84, (s32) D_00517300);
    r->point.v = screen_point(mat_apply(r->m, vec_unit_w()));
    if (r->point.w[0] != 0 && r->point.w[1] != 0) return 1;
    return 0;
}
