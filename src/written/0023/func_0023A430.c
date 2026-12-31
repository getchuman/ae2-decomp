#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "handle.h"

s128 WinGetSize(HandleWide *);
s32 window_exists(HandleWide *);
void func_0026B760(void *, s32, s128);
s128 func_0023A6A0(u8);
s128 pixels_to_window(s32, s32);

void func_0023A430(s32 self) {
    VecUnion total;
    VecUnion size;
    HandleWide item;
    s128 unit;
    s32 first;
    s32 count;
    s32 i, j;

    i = 0;
    first = 0;
    unit = vec_unit_w();
    count = M2C_FIELD(self, s32 *, 0x260);
    total.v = unit;
    for (; i < count; i++) {
        s8 ch = M2C_FIELD(i + self, s8 *, 0x40F0);
        if (ch == 10 || i == count - 1) {
            f32 offset;

            size.v = WinGetSize((HandleWide *)(self + 0x10));
            offset = (size.f[0] - total.f[0]) * 0.5f;
            for (j = first; j <= i; j++) {
                item = ((HandleWide *)(self + 0x270))[j];
                if (window_exists(&item)) {
                    func_0026B760(&item, 1, vec_set(offset, 0.0f, 0.0f, 0.0f));
                }
            }
            total.v = vec_unit_w();
            first = i + 1;
        } else {
            s128 glyph = func_0023A6A0((u8)ch);
            f32 scale = M2C_FIELD(self, f32 *, 0x1A0) * low_float(M2C_FIELD(self, s128 *, 0x5490));
            size.v = vec_scale(glyph, scale);
            total.v = vec_add(total.v, pixels_to_window((s32)size.f[1], 0));
        }
        count = M2C_FIELD(self, s32 *, 0x260);
    }
}
