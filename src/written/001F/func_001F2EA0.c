#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"
f32 func_001A2D50(f32);
s32 func_001E7200(s32);
s32 func_001E7218(s32);
s32 func_001E7328(s32);
void func_001E7358(s32, s32);
s32 func_001E74B0(s32);
void func_001E74D0(s32, s32);
/* Retail passes a size here. The callee only computes actor + 0x270. */
s32 func_001E7540(s32, s32) __attribute__((pure));
s32 func_001E7548(s32);
s32 func_001E76C0(s32);
f32 func_001E8ED0(s32, f32, f32, f32);
f32 func_001E8F70(s32, f32, f32, f32);
s128 func_001E9228(s32, s32);
f32 func_001E9510(s32);
void func_00201BD8(s32, s32, s32, f32 *, f32 *);
s128 func_00207D60(s32);
f32 func_00207D80(s32);
s32 func_00208480(s32, s128);
s128 func_002C3370(void);

s32 func_001F2EA0(s32 actor) {
    f32 bounds[2] __attribute__((aligned(16)));
    /* Match the angle accumulator used by angle_wrap. */
    register f32 angle __asm__("$f1");
    f32 z, x, distance, heading;
    s128 pos, delta;
    f32 *target = (f32 *)func_001E7540(actor, 4);
    void *work = (void *)func_001E7200(actor);
    s32 state = func_001E74B0(actor);
    s32 obj = func_001E7328(actor);

    if (!state) {
        s128 initial;
        initial = func_002C3370();
        func_00201BD8(func_001E7218(actor), 0, 0, &bounds[0], &bounds[1]);
        initial = vec_with_y(initial, float_clamp(low_float(prot3w(initial)), bounds[0], bounds[1]));
        *target = low_float(prot3w(initial));
        func_00208480(obj, M2C_FIELD(work, s128 *, 0x110));
        func_001E7358(actor, 2);
        func_001E74D0(actor, 0x100);
        return func_001E7548(actor);
    }
    if (state == 1) {
        /* Match the branch delay slot by ending the previous v0 lifetime. */
        __asm__ volatile("" : : : "$2");
        pos = func_00207D60(obj);
        heading = func_00207D80(obj);
        distance = *target - low_float(prot3w(pos));
        if (float_abs(distance) < 1.0f) {
            return func_001E76C0(actor);
        }
        delta = vec_sub(func_002C3370(), pos);
        z = low_float(pcpyud_a0(delta));
        x = low_float(delta);
        if (z == 0.0f) {
            angle = 1.5707963f;
            if (x < 0.0f) {
                angle = -1.5707963f;
            }
        } else {
            angle = func_001A2D50(x / z);
            if (z < 0.0f) {
                if (x < 0.0f) {
                    angle += -3.1415926f;
                } else {
                    angle += 3.1415926f;
                }
            }
        }
        angle = angle_wrap(angle - heading);
        func_001E8F70(actor, angle, M2C_FIELD(work, f32 *, 0x128), M2C_FIELD(work, f32 *, 0x12C));
        func_001E8ED0(actor, distance, M2C_FIELD(work, f32 *, 0x124), M2C_FIELD(work, f32 *, 0x120));
        func_001E9228(actor, 0);
        func_001E9510(actor);
    }
    return 0;
}
