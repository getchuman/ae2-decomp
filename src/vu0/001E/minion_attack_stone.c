#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"

void func_001B2B10(s128);
s128 func_001B28A8(s128, s128);
s32 func_001F9FD0(s128, s128, s128, s128, s32, s64);
s128 player_center(void);
s32 minion_config(s32) __attribute__((pure));
s32 func_001E7280(s32);
s32 func_001E7330(s32) __attribute__((pure));
s32 func_002087A8(s32);
void object_delete(s32);

s32 minion_attack_stone(s32 arg0) {
    s32 a = minion_config(arg0);
    s32 b = func_001E7330(arg0);
    s64 c = func_001E7280((void *) arg0);
    s128 at = player_center();
    s32 y = low_word(prot3w(at));
    s128 p = mat_apply(func_002087A8(M2C_FIELD(b, s32 *, 8)), vec_unit_w());
    s128 from = p;
    s128 q, mid, dir, to;
    s128 m[4];
    f32 d;

    if (M2C_FIELD(b, s32 *, 0xC) != 0) {
        q = mat_apply(func_002087A8(M2C_FIELD(b, s32 *, 0xC)), vec_unit_w());
    } else {
        q = p;
    }
    mid = vec_scale(vec_add(from, q), 0.5f);
    dir = vec_normalize_xz(mat_apply(func_002087A8(M2C_FIELD(b, s32 *, 8)), pextuw_0b(vec_unit_w())));
    to = vec_normalize_xz(vec_sub(at, mid));
    matrix_push();
    matrix_identity();
    func_001B2B10(quat_limit(func_001B28A8(dir, to), 0.26179934f));
    mat_store_rotation(m);
    matrix_multiply(m);
    dir = mat_apply(matrix_top(), dir);
    matrix_pop();
    d = float_clamp(vec_x(vec_length(vec_drop_y(vec_sub(at, mid)))), 20.0f, M2C_FIELD(a, f32 *, 0x130));
    dir = vec_scale(dir, d);
    object_delete(func_001F9FD0((s128) 0, p, vec_with_word_y(vec_add(from, dir), y), M2C_FIELD(a, s128 *, 0x150), 0x17, c));
    if (M2C_FIELD(b, s32 *, 0xC) != 0) {
        object_delete(func_001F9FD0((s128) 0, q, vec_with_word_y(vec_add(q, dir), y), M2C_FIELD(a, s128 *, 0x150), 0x17, c));
    }
    return 0;
}
