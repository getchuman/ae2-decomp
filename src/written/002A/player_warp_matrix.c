#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

void mat_face(void *, s128);

extern f32 D_00536674;

void player_warp_matrix(s32 self, void *dest) {
    f32 width;
    f32 t;
    f32 height;

    t = (f32) M2C_MEMBER(self, s32 *, 0x10C8) * (1.0f / FRAMES(20));
    height = (t * 3.5f) + 0.9f;
    width = ((1.0f - t) * 0.6f) + 0.1f;
    mat_identity((void *)0x70003290);
    M2C_MEMBER((void *)0x70003000, f32 *, 0x290) = width;
    M2C_MEMBER((void *)0x70003000, f32 *, 0x2B8) = width;
    M2C_MEMBER((void *)0x70003000, f32 *, 0x2A4) = height;
    M2C_MEMBER((void *)0x70003000, s128 *, 0x2C0) = (s128) M2C_MEMBER(self, VecUnion *, 0x8A0).v;
    M2C_MEMBER((void *)0x70003000, f32 *, 0x2C4) = (f32) ((D_00536674 + 10.0f) - (height * 10.0f));
    mat_set_scale((void *)0x70003250, 1.25f);
    mat_face((void *)0x70003210, M2C_MEMBER(self, s128 *, 0x8E0));
    mat_mul((void *)0x70003210, (void *)0x70003210, (void *)0x70003250);
    mat_mul((void *)0x70003210, (void *)0x70003290, (void *)0x70003210);
    mat_copy(dest, (void *)0x70003210);
}
