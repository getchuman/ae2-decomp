#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 camera_eye(s32);
s128 camera_look(s32);
s32 effect_make_turned(s128, s128, s128, f32);
extern M2C_UNK D_0051E010[];
typedef struct { s128 from; s128 to; } Line;

void func_00279C88(s128 arg0, s128 arg1) {
    Line l;
    s128 dir;
    s128 pos;

    l.from = camera_eye(-1);
    l.to = camera_look(-1);
    dir = vec_normalize(vec_sub(l.to, l.from));
    pos = vec_add_xyz(l.from, vec_scale(dir, 30.0f));
    effect_make_turned(M2C_FIELD((void *)D_0051E010, s128 *, 0), pos, vec_scale_xyz(dir, -1.0f), 1.0f);
    if (vec_is_nonzero(arg0)) {
        effect_make_turned(arg0, pos, 0, 1.0f);
    }
    if (vec_is_nonzero(arg1)) {
        effect_make_turned(arg1, pos, 0, 1.0f);
    }
}
