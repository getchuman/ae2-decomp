#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"

void *minion_config(s32);
void func_001E72E0(s32);
s32 minion_model(s32);
s32 minion_state_step(s32);
/* This accessor returns the address of the object data at offset 0x270. */
void *minion_state_work(s32, s32) __attribute__((pure));
s32 minion_next_step(s32);
s32 body_set_motion(s32, s128);

typedef s32 (*Action)(s32);
void *func_001E7330(s32);
void func_001ED1B0(s32);
s32 minion_enter_state(s32, Action);
s32 minion_attack_post(s32);
Action minion_attack_method(s128);
void *func_002087A8(s32);
s32 func_00208678(s32);
s32 view_contains(s128, f32);

s32 minion_attack_shoot(s32 arg0) {
    s32 state;
    s32 model;
    s32 frames;
    void *parts;
    void *data;
    void *config;

    data = minion_state_work(arg0, 4);
    config = minion_config(arg0);
    state = minion_state_step(arg0);
    model = minion_model(arg0);
    if (state == 0) {
        M2C_FIELD(data, Action *, 0) = minion_attack_method(M2C_FIELD(config, s128 *, 0x140));
        frames = body_set_motion(model, M2C_FIELD(config, s128 *, 0x180));
        M2C_FIELD(data, s32 *, 4) = frames;
        M2C_FIELD(data, s32 *, 4) = (s32) (frames * M2C_FIELD(config, s32 *, 0x160));
        return minion_next_step(arg0);
    }
    if (state == 1) {
        parts = func_001E7330(arg0);
        if (M2C_FIELD(data, s32 *, 4) > 0) {
            if (func_00208678(model) && view_contains(mat_apply(func_002087A8(M2C_FIELD(parts, s32 *, 4)), vec_unit_w()), M2C_FIELD(config, f32 *, 0x50) + 5.0f)) {
                M2C_FIELD(data, Action *, 0)(arg0);
            }
        } else {
            return minion_enter_state(arg0, &minion_attack_post);
        }
    }
    func_001ED1B0(arg0);
    func_001E72E0(arg0);
    M2C_FIELD(data, s32 *, 4) = (s32) (M2C_FIELD(data, s32 *, 4) - 1);
    return 0;
}
