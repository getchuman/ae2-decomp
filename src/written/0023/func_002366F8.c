#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"
#include "matrix_stack.h"

s128 func_0024C608(void *);
Sprite *func_0024C958(void *, void *);

extern M2C_UNK D_0048BD90[];

void func_002366F8(void *arg0, void *arg1) {
    s32 x0, y0, x1, y1;
    VecUnion color;
    VecUnion position;
    f32 intensity;
    s128 base;
    void *handle;
    Sprite *sprite;

    handle = arg0 + 0x10;
    sprite = func_0024C958(handle, M2C_FIELD(arg1, void **, 0));
    base = func_0024C608(handle);
    position.v = base;
    position.v = vec_add(base, M2C_FIELD((void *)D_0048BD90, s128 *, 0));
    intensity = float_min(128.0f, M2C_FIELD(arg0, f32 *, 0x50) * 3.0f);
    color.v = color_set(intensity, intensity, intensity, intensity * M2C_FIELD(arg0, f32 *, 0x9C));
    sprite->unk10 = color_set(position.f[0], position.f[1], 0.0f, 0.0f);
    set_colors(sprite, color.v);
    x0 = M2C_FIELD(arg1, u16 *, 4) * 16 + 8;
    y0 = M2C_FIELD(arg1, u16 *, 6) * 16 + 8;
    x1 = M2C_FIELD(arg1, u16 *, 8) * 16 - 8;
    y1 = M2C_FIELD(arg1, u16 *, 10) * 16 - 8;
    sprite->unk80 = x0;
    sprite->unk82 = y0;
    sprite->unk84 = x1;
    sprite->unk86 = y1;
}
