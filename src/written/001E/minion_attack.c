#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"

void *minion_config(s32);
void func_001E72E0(s32);
s32 minion_model(s32);
void func_001E7358(s32, s32);
s32 minion_state_step(s32);
void minion_set_flags(s32, s32);
/* This accessor returns the address of the object data at offset 0x270. */
void *minion_state_work(s32, s32) __attribute__((pure));
s32 minion_next_step(s32);
s32 body_set_motion(s32, s128);

typedef s32 (*Action)(s32);
void func_001ED1B0(s32);
s32 minion_enter_state(s32, Action);
s32 minion_attack_loop(s32);

s32 minion_attack(s32 arg0) {
    s128 sequence;
    s32 state;
    s32 model;
    void *data;
    void *config;

    data = minion_state_work(arg0, 4);
    config = minion_config(arg0);
    state = minion_state_step(arg0);
    model = minion_model(arg0);
    if (state == 0) {
        minion_set_flags(arg0, 0x100);
        func_001E7358(arg0, 2);
        sequence = M2C_FIELD(config, s128 *, 0x170);
        if (vec_is_nonzero(sequence) != 0) {
            M2C_FIELD(data, s32 *, 0) = body_set_motion(model, sequence);
            return minion_next_step(arg0);
        }
        return minion_enter_state(arg0, &minion_attack_loop);
    }
    if (state == 1) {
        if (M2C_FIELD(data, s32 *, 0) == 0) {
            return minion_enter_state(arg0, &minion_attack_loop);
        }
    }
    func_001ED1B0(arg0);
    func_001E72E0(arg0);
    M2C_FIELD(data, s32 *, 0) = (s32) (M2C_FIELD(data, s32 *, 0) - 1);
    return 0;
}
