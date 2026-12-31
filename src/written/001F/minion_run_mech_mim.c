#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "angles.h"
#include "float_minmax.h"
#include "vu0.h"
#include "version.h"
s32 minion_config(s32);
s32 func_001E7218(s32);
s32 minion_model(s32);
void func_001E7358(s32, s32);
s32 minion_state_step(s32);
void minion_clear_flags(s32, s32);
/* Retail passes a size here. The callee only computes actor + 0x270. */
s32 minion_state_work(s32, s32) __attribute__((pure));
s32 minion_next_step(s32);
s32 func_001E76C0(s32);
f32 func_001E8ED0(s32, f32, f32, f32);
f32 func_001E8F70(s32, f32, f32, f32);
s128 func_001E9228(s32, s32);
f32 func_001E9510(s32);
void func_00201BD8(s32, s32, s32, f32 *, f32 *);
s128 body_place(s32) __attribute__((pure));
f32 func_00207D80(s32);
s32 body_set_motion(s32, s128);
s128 player_center(void);

s32 minion_run_mech_mim(s32 actor) {
    f32 bounds[2] __attribute__((aligned(16)));
    f32 angle, distance, heading;
    s128 pos, delta;
    f32 *target = (f32 *)minion_state_work(actor, 4);
    void *work = (void *)minion_config(actor);
    s32 state = minion_state_step(actor);
    s32 obj = minion_model(actor);

    if (!state) {
        s128 initial;
        initial = player_center();
        func_00201BD8(func_001E7218(actor), 0, 0, &bounds[0], &bounds[1]);
        initial = vec_with_y(initial, float_clamp(low_float(prot3w(initial)), bounds[0], bounds[1]));
        *target = low_float(prot3w(initial));
        body_set_motion(obj, M2C_FIELD(work, s128 *, 0x110));
        func_001E7358(actor, 2);
        minion_clear_flags(actor, 0x100);
        return minion_next_step(actor);
    }
    if (state == 1) {
        pos = body_place(obj);
        heading = func_00207D80(obj);
        distance = *target - low_float(prot3w(pos));
        if (float_abs(distance) < PER_FRAME(1.0f)) {
            return func_001E76C0(actor);
        }
        delta = vec_sub(player_center(), pos);
        angle = angle_wrap(angle_zx(low_float(pcpyud_a0(delta)), low_float(delta)) - heading);
        func_001E8F70(actor, angle, PER_FRAME(M2C_FIELD(work, f32 *, 0x128)), PER_FRAME(M2C_FIELD(work, f32 *, 0x12C)));
        func_001E8ED0(actor, distance, PER_FRAME(M2C_FIELD(work, f32 *, 0x124)), PER_FRAME(M2C_FIELD(work, f32 *, 0x120)));
        func_001E9228(actor, 0);
        func_001E9510(actor);
    }
    return 0;
}
