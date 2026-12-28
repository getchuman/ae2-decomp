#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_0024DEA8(void *arg0, s128 arg1) {
    VecUnion offset;
    s32 i;
    void *out;
    void *base;
    void *height;

    offset.v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    i = 0;
    if (M2C_FIELD(arg0, s32 *, 0x1A18) > 0) {
        base = arg0 + 0x10;
        height = arg0 + 0x1810;
        out = base;
        for (; i < M2C_FIELD(arg0, s32 *, 0x1A18); i += 1) {
            M2C_FIELD(out, VecUnion *, 0).v = vec_add(arg1, offset.v);
            offset.v = vec_add(offset.v, vec_set(0.0f, 2.0f * -M2C_FIELD(height, f32 *, 0), 0.0f, 0.0f));
            height += 4;
            out += 0x10;
        }
    } else {
        base = arg0 + 0x10;
    }
    for (i = 0; i < 128; i++) {
        M2C_FIELD(((s32) (base) + i * 0x10), VecUnion *, 0x800).v = (s128) ((s128 *) base)[i];
        M2C_FIELD(((s32) (base) + i * 0x10), VecUnion *, 0x1000).v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    }
}
