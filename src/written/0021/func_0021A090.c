#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 dvt_send_read_value(s128, s128, s128);
s32 window_exists(s32);
void func_0026B408(s32, s128);

extern M2C_UNK D_003EE870[];
extern M2C_UNK D_00514D30[];
extern M2C_UNK D_00514D40[];

void func_0021A090(s32 arg0) {
    s32 one;
    VecUnion position;
    f32 height;
    f32 scale;
    s128 base;
    s128 offset;
    s32 cursor;
    s32 target;
    s32 index;

    height = 0x1.eb851ep-5f;
    if (M2C_FIELD(arg0, s32 *, 4) == 0x195) {
        height = 0.5f;
    }
    cursor = arg0 + 0x450;
    index = 0;

    one = 1;
    target = arg0 + 0x450;
    position.v = dvt_send_read_value(M2C_FIELD((void *)D_00514D30, s128 *, 0), M2C_FIELD((void *)D_00514D40, s128 *, 0), M2C_FIELD((void *)D_003EE870, s128 *, 0));
    do {
        if (window_exists(cursor) != 0) {
            base = vec_with_y(position.v, height);
            offset = vec_set(position.f[2] * (f32) index, 0.0f, 0.0f, 0.0f);
            scale = 0.5f;
            if (M2C_FIELD(arg0, u16 *, 0x4E8) != one) {
                scale = 1.0f;
            }
            func_0026B408(target, vec_add(base, vec_scale(offset, scale)));
        }
        index += 1;
        target += 0x10;
        cursor += 0x10;
    } while (index < 3);
}
