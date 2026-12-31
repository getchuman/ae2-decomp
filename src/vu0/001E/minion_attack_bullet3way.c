#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"

s32 func_001E7288(s32);
void func_001B2B10(s128);
s128 func_001B28A8(s128, s128);
s128 player_center(void);
s32 minion_config(s32);
s32 func_001E7280(s32);
s32 func_001E7330(s32) __attribute__((pure));
s32 func_001F7578(s128, s128, s128, s128, s32, s64, s32);
s32 func_002087A8(s32);
void object_delete(s32);

s32 minion_attack_bullet3way(s32 arg0) {
    s32 a = minion_config(arg0);
    s32 b = func_001E7330(arg0);
    s64 c = func_001E7280((void *) arg0);
    s32 d = func_001E7288(arg0);
    s128 p = mat_apply(func_002087A8(M2C_FIELD(b, s32 *, 8)), vec_unit_w());
    s128 mid = p;
    s128 dir, to;
    s128 m[4];

    dir = vec_normalize(mat_apply(func_002087A8(M2C_FIELD(b, s32 *, 8)), pextuw_0b(vec_unit_w())));
    to = vec_normalize(vec_sub(player_center(), mid));
    matrix_push();
    matrix_identity();
    func_001B2B10(quat_limit(func_001B28A8(dir, to), 0.26179934f));
    mat_store_rotation(m);
    matrix_multiply(m);
    dir = mat_apply(matrix_top(), dir);
    object_delete(func_001F7578((s128) 0, p, dir, M2C_FIELD(a, s128 *, 0x150), 0x17, c, d));
    matrix_identity();
    matrix_rotate_y(-0.26179934f);
    object_delete(func_001F7578((s128) 0, p, mat_apply(matrix_top(), dir), M2C_FIELD(a, s128 *, 0x150), 0x17, c, d));
    matrix_identity();
    matrix_rotate_y(0.26179934f);
    object_delete(func_001F7578((s128) 0, p, mat_apply(matrix_top(), dir), M2C_FIELD(a, s128 *, 0x150), 0x17, c, d));
    matrix_pop();
    return 0;
}
