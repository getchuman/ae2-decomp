#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "matrix_stack.h"
#include "version.h"
f32 float_cos(f32);
void func_001E0D18(s32, s32);
s32 monkey_model(s32);
s32 monkey_lamp(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_updates(s32);
void func_00207E68(s32, f32);
void func_00208198(s32, s32);

s32 monkey_getyou1_update(s32 arg0) {
    s32 self = monkey_task_owner(arg0);
    s32 state = monkey_lamp(self);
    s32 work = func_001FEE58(arg0);
    s32 frame = monkey_task_updates(arg0);
    s32 body = monkey_model(self);

    if (frame < FRAMES_DOWN(20)) {
        f32 t = (f32) frame * EUROPE(0.05f, 0.0625f) * 6.2831851f;
        f32 x = 1.25f - float_cos(t) * 0.25f;
        f32 y = float_cos(t) * 0.25f + 0.75f;
        matrix_push();
        matrix_identity();
        matrix_scale_vec(vec_set(x, y, x, 1.0f));
        func_00208198(body, (s32) matrix_top());
        matrix_pop();
        goto done;
    }
    if (frame < FRAMES_DOWN(40)) goto done;
    if (frame >= FRAMES_DOWN(70)) goto done;
    {
        f32 t = (f32) (frame - FRAMES_DOWN(40)) * (1.0f / FRAMES(30));
        f32 x = 1.0f - float_cos(t - 1.5707963f);
        f32 y = 3.0f - 2.0f * float_cos(t);
        matrix_push();
        matrix_identity();
        matrix_scale_vec(vec_set(x, y, x, 1.0f));
        func_00208198(body, (s32) matrix_top());
        matrix_pop();
        if (M2C_FIELD(work, u32 *, 0) < 2U) {
            func_00207E68(body, M2C_FIELD(work, f32 *, 4) + (1.0f - float_cos(t)) * 31.415925f);
        }
    }
done:
    func_001E0D18(state, 3);
    return 1;
}
