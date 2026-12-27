#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "packed_halves.h"
#include "float_minmax.h"

void func_0024F908(s32, s32);
s32 func_0025E5F8(void);

void func_0024F918(s32 arg0) {
    s32 self = M2C_FIELD(arg0, s32 *, 0xC);
    s32 other;
    f32 x, end, far;

    if (M2C_FIELD(self, s32 *, 0) != 0x6F && M2C_FIELD(self, s32 *, 0) != 0x71) {
        return;
    }
    other = (s32) M2C_FIELD(self, void **, 0x54);
    if (M2C_FIELD(other, s32 *, 0) != 0x70) {
        return;
    }
    x = low_float(M2C_FIELD(self, VecUnion *, 0x10).v);
    end = low_float(M2C_FIELD(other, VecUnion *, 0x10).v);
    far = x - end;
    far = float_abs(far);
    M2C_FIELD(arg0, s32 *, 4)++;
    switch (M2C_FIELD(arg0, s32 *, 0)) {
    case 0:
        if (far < 1.3f) {
            s32 left;
            /* Matching device: vec_with_x writes its packed result back to v0. */
            register s128 pos __asm__("$2");
            s128 high;

            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, s32 *, 0xC), s32 *, 0xA8), s32 *, 0x1D98) = func_0025E5F8();
            pos = M2C_FIELD(self, VecUnion *, 0x10).v;
            high = pcpyud(pos, pos);
            pos = prot3w(pextlw((end - x) * 2.1f + x, pos));
            packed_join_to(pos, high, pos);
            M2C_FIELD(self, VecUnion *, 0x10).v = pos;
            left = 1;
            if (!(M2C_FIELD(self, f32 *, 0x10) < M2C_FIELD((s32) M2C_FIELD(self, void **, 0x54), f32 *, 0x10))) {
                left = 0;
            }
            M2C_FIELD(arg0, s32 *, 8) = left;
            func_0024F908(arg0, 1);
        }
        return;
    case 1:
        if (M2C_FIELD(arg0, s32 *, 8) != 0) {
            M2C_FIELD(self, f32 *, 0x10) = float_min(M2C_FIELD(self, f32 *, 0x10), M2C_FIELD(other, f32 *, 0x10) - 1.3f);
        } else {
            M2C_FIELD(self, f32 *, 0x10) = float_max(M2C_FIELD(self, f32 *, 0x10), M2C_FIELD(other, f32 *, 0x10) + 1.3f);
        }
        if (far > 4.0f || M2C_FIELD(arg0, s32 *, 4) > 0x3C) {
            func_0024F908(arg0, 0);
        }
        return;
    }
}
