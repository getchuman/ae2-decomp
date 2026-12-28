#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "matrix_stack.h"
f32 func_001A2C40(f32);
void func_001E0D18(s32, s32);
s32 func_001FE678(s32);
s32 func_001FE688(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE70(s32);
void func_00207E68(s32, f32);
void func_00208198(s32, s32);

s32 func_0011FA88(s32 arg0) {
    s32 self = func_001FEE50(arg0);
    s32 state = func_001FE688(self);
    s32 work = func_001FEE58(arg0);
    s32 frame = func_001FEE70(arg0);
    s32 body = func_001FE678(self);

    if (frame < 20) {
        f32 t = (f32) frame * 0.05f * 6.2831851f;
        f32 x = 1.25f - func_001A2C40(t) * 0.25f;
        f32 y = func_001A2C40(t) * 0.25f + 0.75f;
        matrix_push();
        matrix_identity();
        matrix_scale_vec(vec_set(x, y, x, 1.0f));
        func_00208198(body, (s32) matrix_top());
        matrix_pop();
        goto done;
    }
    if (frame < 40) goto done;
    if (frame >= 70) goto done;
    {
        f32 t = (f32) (frame - 40) * 0.033333332f;
        f32 x = 1.0f - func_001A2C40(t - 1.5707963f);
        f32 y = 3.0f - 2.0f * func_001A2C40(t);
        matrix_push();
        matrix_identity();
        matrix_scale_vec(vec_set(x, y, x, 1.0f));
        func_00208198(body, (s32) matrix_top());
        matrix_pop();
        if (M2C_FIELD(work, u32 *, 0) < 2U) {
            func_00207E68(body, M2C_FIELD(work, f32 *, 4) + (1.0f - func_001A2C40(t)) * 31.415925f);
        }
    }
done:
    func_001E0D18(state, 3);
    return 1;
}
