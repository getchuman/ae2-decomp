#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "version.h"

void *minion_config(s32);
void func_001E72E0(s32);
s32 minion_model(s32);
void func_001E7358(s32, s32);
s32 minion_state_step(s32);
void minion_set_flags(s32, s32);
void func_001E74F8(s32, f32);
void func_001E7508(s32, f32);
void func_001E7518(s32, f32);
/* This accessor returns the address of the object data at offset 0x270. */
void *minion_state_work(s32, s32) __attribute__((pure));
s32 minion_next_step(s32);
void func_001E7648(s32);
s32 func_001E76C0(s32);
s128 body_place(s32);
void func_00208008(s32, s128, f32);
s32 body_set_motion(s32, s128);
void body_set_motion_time(s32, f32);
void *player_first(void);

s32 minion_alert(s32 arg0) {
    s32 state;
    s32 model;
    s32 frames;
    void *player;
    void *data;
    void *config;

    data = minion_state_work(arg0, 4);
    config = minion_config(arg0);
    state = minion_state_step(arg0);
    model = minion_model(arg0);
    if (state == 0) {
        M2C_FIELD(data, s32 *, 0) = body_set_motion(model, M2C_FIELD(config, s128 *, 0xD0));
        body_set_motion_time(model, 0.0f);
        func_001E7358(arg0, 2);
        minion_set_flags(arg0, 0x100);
        func_001E74F8(arg0, 0.0f);
        func_001E7508(arg0, 0.0f);
        func_001E7518(arg0, 0.0f);
        return minion_next_step(arg0);
    }
    frames = M2C_FIELD(data, s32 *, 0) - 1;
    M2C_FIELD(data, s32 *, 0) = frames;
    if (frames < 0) {
        func_001E7648(arg0);
        return func_001E76C0(arg0);
    }
    player = player_first();
    func_00208008(model, vec_normalize_xz(vec_sub(M2C_FIELD(player, s128 *, 0x10), body_place(model))), PER_FRAME(0.2f));
    func_001E72E0(arg0);
    return 0;
}
