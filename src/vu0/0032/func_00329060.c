#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"

extern s32 D_00536710;
s128 func_001C9B90(s128, s128, s128);
s128 func_00200518(s32);
s128 func_00200588(s32);
s128 func_002005E8(s32);
s32 player_first(void);
void move_path_set_param(s32, f32);

void func_00329060(s32 arg0, void *arg1) {
    s128 dir, at, from, to;
    void *p;
    f32 t;

    if (M2C_FIELD(arg1, s32 *, 0x3F0) != D_00536710) {
        return;
    }
    dir = vec_sub(M2C_FIELD(arg1, s128 *, 0x450), M2C_FIELD(arg1, s128 *, 0x440));
    p = player_first();
    at = func_001C9B90(M2C_FIELD(arg1, s128 *, 0x440), M2C_FIELD(arg1, s128 *, 0x450), M2C_FIELD(p, s128 *, 0x10));
    from = M2C_FIELD(arg1, s128 *, 0x440);
    if (vec_x(vec_dot(vec_sub(from, at), dir)) > 0.0f) {
        at = from;
    }
    to = M2C_FIELD(arg1, s128 *, 0x450);
    if (vec_x(vec_dot(vec_sub(to, at), dir)) < 0.0f) {
        at = to;
    }
    if (M2C_FIELD(arg1, s32 *, 0x2BC) & 0x20) {
        t = vec_x(vec_distance(from, at)) / vec_x(vec_length(dir));
        t = float_clamp(t + M2C_FIELD(arg1, f32 *, 0x3EC), 0.0f, 1.0f);
        M2C_FIELD(arg1, f32 *, 0x3E8) += (t - M2C_FIELD(arg1, f32 *, 0x3E8)) * (1.0f - M2C_FIELD(arg1, f32 *, 0x3C8));
        M2C_FIELD(arg1, f32 *, 0x3C8) = M2C_FIELD(arg1, f32 *, 0x3CC);
        move_path_set_param(M2C_FIELD(arg1, s32 *, 0xBC), t * M2C_FIELD(arg1, f32 *, 0xD4));
        M2C_FIELD(arg1, s128 *, 0) = func_00200518(M2C_FIELD(arg1, s32 *, 0xBC));
        M2C_FIELD(arg1, s128 *, 0x10) = func_002005E8(M2C_FIELD(arg1, s32 *, 0xBC));
    }
    if (M2C_FIELD(arg1, s32 *, 0x2BC) & 0x40) {
        t = vec_x(vec_distance(M2C_FIELD(arg1, s128 *, 0x440), at)) / vec_x(vec_length(dir));
        move_path_set_param(M2C_FIELD(arg1, s32 *, 0xBC), t * M2C_FIELD(arg1, f32 *, 0xD4));
        dir = vec_with_length(func_00200588(M2C_FIELD(arg1, s32 *, 0xBC)), M2C_FIELD(arg1, f32 *, 0x3EC) * 900.0f);
        at = vec_add(at, dir);
        M2C_FIELD(arg1, s128 *, 0) = at;
        M2C_FIELD(arg1, s128 *, 0x10) = (s128) 0;
    }
}
