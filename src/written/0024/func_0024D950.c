#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

extern s32 D_004CB494[];
extern s32 D_00535668;

f32 func_0024D950(s128 arg0) {
    VecUnion v;
    s32 id;
    f32 value;

    if (D_004CB494[0] == 0) {
        v.v = arg0;
        if (v.f[0] < 26.0f || !(v.f[0] < 184.0f)) {
            v.f[1] = 0.0f;
            D_00535668 = 0x4B0;
            goto done;
        }
        value = -30.0f;
        id = 0x4B2;
    } else if (D_004CB494[0] == 4) {
        value = -9.0f;
        id = 0x4B2;
    } else if ((u32) (D_004CB494[0] - 1) < 3) {
        value = -9.0f;
        id = 0x4B1;
    } else {
        value = -9.0f;
        id = 0x4B0;
    }
    D_00535668 = id;
    v.f[1] = value;
done:
    return v.f[1];
}
