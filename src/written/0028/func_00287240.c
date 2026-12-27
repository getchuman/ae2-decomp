#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_001D3118(s32, s128, s32, s32, s64);

extern M2C_UNK D_00503330[];

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_00287240(s32 self) {
    s128 position;
    s32 mode;

    if (M2C_MEMBER(self, s8 *, 0x218) == 0) {
        goto done;
    }
    mode = M2C_MEMBER(self, s32 *, 0x210);
    position = M2C_MEMBER(self, Vector *, 0x330).q;
    M2C_MEMBER(self, Vector *, 0x10).q = vec_with_w(position, 1.0f);
    if (mode == 6) {
        goto draw;
    }
    M2C_MEMBER(self, Vector *, 0x20).q = vec_normalize(M2C_MEMBER(self, Vector *, 0x3F0).q);
    /* The original tests the same mode again after normalization. */
    if (mode != 6) {
        goto done;
    }

draw:
    mat_set_scale((void *)0x70003210, 2.9999998f);
    M2C_MEMBER((void *)0x70003000, Vector *, 0x240).q = (s128) M2C_MEMBER(self, Vector *, 0x330).q;
    func_001D3118((s32)D_00503330, 0, 0x70003210, 0x20, (u32)self);

done:
    return;
}
