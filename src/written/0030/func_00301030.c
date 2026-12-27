#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_0020BE98(s128, s128, s128);
extern s128 D_005229B0[];
extern s128 D_005229C0[];

void func_00301030(void *obj) {
    s128 pos = func_0020BE98(D_005229B0[0], D_005229C0[0], vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    f32 scale = M2C_FIELD(obj, f32 *, 0x744);
    M2C_FIELD(obj, f32 *, 0x740) = low_float(prot3w(pos)) + (1.0f - scale) * 0.25f;
    if (M2C_FIELD(obj, int *, 0x2E4) == 9) {
        M2C_FIELD(obj, f32 *, 0x744) = scale * 0.85f;
    } else {
        f32 next = scale + (1.0f - scale) * 0.15000004f;
        M2C_FIELD(obj, f32 *, 0x744) = next;
        if (0.995f < next)
            M2C_FIELD(obj, int *, 0x748) = 0;
    }
}
