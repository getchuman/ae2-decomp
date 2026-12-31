#include "common.h"
#include "m2c_macros.h"

void func_00191DB8(s128, s32);
s32 sound_play_at(s32, s128, f32);
s32 minion_config(s32) __attribute__((pure));
s32 minion_model(s32);
s32 minion_flags(s32);
void func_001E9568(s32);
s128 body_place(s32);
void camera_shake_at(f32, f32, f32, f32, s32, s128);
s128 effect_make(s128, s128);
extern M2C_UNK D_00511BB0[];
extern M2C_UNK D_00511BC0[];

s32 func_001EA3C0(s32 arg0) {
    s128 temp_s0;
    s32 temp_a1;
    s32 temp_s2;
    temp_s2 = minion_config(arg0);
    temp_s0 = body_place(minion_model(arg0));
    if (minion_flags(arg0) & 0x20) {
        sound_play_at(0x183, temp_s0, 1.5f);
        sound_play_at(0x179, temp_s0, 0.5f);
        effect_make(M2C_FIELD((void *)D_00511BB0, s128 *, 0), temp_s0);
        camera_shake_at(0.8f, 10.0f, 0.0f, 200.0f, 0x1A, temp_s0);
    } else {
        sound_play_at(0x1C5, temp_s0, 5.0f);
        effect_make(M2C_FIELD((void *)D_00511BC0, s128 *, 0), temp_s0);
    }
    temp_a1 = M2C_FIELD(temp_s2, s32 *, 0x34);
    if (temp_a1 >= 0) {
        func_00191DB8(temp_s0, temp_a1);
    }
    func_001E9568(arg0);
    return 1;
}
