#include "matrix_store_rotation.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "screen_point.h"
#include "version.h"

void func_00227A98(void *);
void func_001B2B10(s128);
s128 func_001B28A8(s128, s128);

void point_update(void *self) {
    VecInts fixed, out;
    s32 clip;
    s128 up, direction;
    void *rotation;
    s128 a[4], b[4];
    s128 p = M2C_FIELD(self, s128 *, 0x20);

    out.v = vec_words(0, 0, 0, 0);
    vu0_save();
    screen_point_begin();
    SCREEN_POINT_LOAD(p);
    clip = screen_point_project(&fixed.v);
    if (!(clip & 0x3F)) {
        out.w[0] = (fixed.w[0] >> 4) + 0x100;
        out.w[1] = ((fixed.w[1] >> 4) + (SCREEN_HEIGHT / 2)) / 2;
    }
    vu0_restore();
    M2C_FIELD(self, s128 *, 0x60) = out.v;

    if (M2C_FIELD(self, u16 *, 0x70) == 1) {
        func_00227A98(self);
    }

    mat_mul(a, (s8 *) self + 0x100, (s8 *) self + 0xC0);
    mat_mul(b, (s8 *) self + 0x180, (s8 *) self + 0x140);
    mat_mul(b, b, a);

    mat_identity((s8 *) self + 0x80);
    up = vec_set(0.0f, 1.0f, 0.0f, 0.0f);
    direction = vec_normalize(M2C_FIELD(self, s128 *, 0x350));
    rotation = (s8 *) self + 0x80;
    func_001B2B10(func_001B28A8(up, direction));
    mat_store_rotation_at(rotation);
    M2C_FIELD(self, VecUnion *, 0xB0).v = M2C_FIELD(self, s128 *, 0x20);
    M2C_FIELD(self, VecUnion *, 0xB0).f[3] = 1.0f;
    mat_mul(rotation, rotation, b);
}
