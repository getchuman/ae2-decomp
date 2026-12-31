#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

s128 dvt_send_read_value(s128, s128, s128);
s32 window_exists(s32);
void func_0026B408(s32, s128);

extern M2C_UNK D_003EE870[];
extern M2C_UNK D_00514D30[];
extern M2C_UNK D_00514D40[];

#ifdef VERSION_SCPS_15025
#define POSITION (*(VecUnion *) D_003EE870)
#else
#define POSITION position
#endif

void func_0021A090(s32 arg0) {
#ifndef VERSION_SCPS_15025
    VecUnion position;
#endif
    f32 height;
    f32 scale;
    s128 base;
    s128 offset;
    s32 index;

    height = 0x1.eb851ep-5f;
    if (M2C_FIELD(arg0, s32 *, 4) == 0x195) {
        height = 0.5f;
    }
#ifndef VERSION_SCPS_15025
    position.v = dvt_send_read_value(M2C_FIELD((void *)D_00514D30, s128 *, 0), M2C_FIELD((void *)D_00514D40, s128 *, 0), M2C_FIELD((void *)D_003EE870, s128 *, 0));
#endif
    for (index = 0; index < 3; index++) {
        if (window_exists(arg0 + 0x450 + index * 0x10) != 0) {
            base = vec_with_y(POSITION.v, height);
            offset = vec_set(POSITION.f[2] * (f32) index, 0.0f, 0.0f, 0.0f);
            scale = 0.5f;
            if (M2C_FIELD(arg0, u16 *, BY_VERSION(0x4E8, 0x4D8)) != 1) {
                scale = 1.0f;
            }
            func_0026B408(arg0 + 0x450 + index * 0x10, vec_add(base, vec_scale(offset, scale)));
        }
    }
}
