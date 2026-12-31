#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "script_stack.h"
#include "version.h"

f32 float_cos(f32);
s128 func_001DA980(s32, s32, s128);
s32 monkey_model(s32);
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32);
void body_set_place(s32, s128);
s128 body_direction(s32);

s32 monkey_matador_parry_update(s32 arg0, s32 flags) {
    s32 self = monkey_task_owner(arg0);
    s32 work = func_001FEE58(arg0);
    s32 body = monkey_model(self);
    s32 frame = ++M2C_FIELD(work, s32 *, 0x30);
    f32 t;
    s128 pos;
    s32 receiver;
    Matrix *m;

    if (flags & 2) return 2;
    if (M2C_FIELD(work, s32 *, 0x24) == 1) {
        t = float_cos(float_min((f32) frame * EUROPE(0.0625f, 0x1.3b13bp-4f), 1.0f) * 1.5707963f - 1.5707963f);
    } else {
        t = (float_cos(float_min((f32) frame * EUROPE(0.0625f, 0x1.3b13bp-4f) - 1.0f, 1.0f) * 1.5707963f - 1.5707963f) + 1.0f) * 0.5f;
    }
    pos = vec_lerp(M2C_FIELD(work, s128 *, 0), M2C_FIELD(work, s128 *, 0x10), t);
    body_set_place(body, pos);
    matrix_push();
    matrix_identity();
    matrix_translate(pos);
    matrix_align(body_direction(body));
    receiver = M2C_FIELD(work, s32 *, 0x20);
    m = matrix_top();
    script_begin();
    if (m) {
        script_push(m->row[0]);
        script_push(m->row[1]);
        script_push(m->row[2]);
        script_push(m->row[3]);
    } else {
        script_push((s128) 0);
        script_push((s128) 0);
        script_push((s128) 0);
        script_push((s128) 0);
    }
    func_001DA980(receiver, 0x37, (s128) 0);
    script_end();
    matrix_pop();
    return M2C_FIELD(work, s32 *, 0x30) < M2C_FIELD(work, s32 *, 0x28) ? 1 : 3;
}
