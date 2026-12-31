#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "screen_point.h"
#include "pair64.h"
#include "version.h"

s32 window_exists(s32);
s32 win_memory_checked(s32, s32, s32, s32);
typedef struct { u8 pad[0xC20]; s128 m[4]; VecInts point; } Thing;
extern M2C_UNK D_005172C8[], D_00517300[];

typedef union { s128 r[4]; f32 f[16]; s32 w[16]; } Mtx4;
s32 AutoModel_IsClipIn(void *arg0) {
    Pair64 h;
    Thing *r;
    h = *(Pair64 *) arg0;
    window_exists((s32) &h);
    r = (Thing *) win_memory_checked((s32) &h, (s32) D_005172C8, EUROPE(BY_VERSION(0xC84, 0xBE1), 0xC8A), (s32) D_00517300);
    r->point.v = screen_point(mat_apply(r->m, vec_unit_w()));
    if (r->point.w[0] != 0 && r->point.w[1] != 0) return 1;
    return 0;
}
