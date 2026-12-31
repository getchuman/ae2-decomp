#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "script_stack.h"
void effect_cont_free(s32, s32);
void effect_cont_set_place(s32, s128);
s32 sound_play_at(s32, s128, f32);
s32 func_001DABD0(s128, s128, s128, s128);
s32 func_001F0DB8(s128, s128, s128, s128, s32, s32, s128, s128);
s32 effect_make_turned(s128, s128, s128, f32);

extern ScriptValue D_00510C30;
extern ScriptValue D_00510E40;
extern ScriptValue D_00510E50;
extern ScriptValue D_00510E60;
extern ScriptValue D_00510E70;
extern ScriptValue D_00510E80;

s32 wizspell_step(s32 arg0, s32 arg1) {
    s128 temp_a0_2;
    s128 target;
    s128 direction;
    s32 duration;
    s32 frame;
    s32 temp_v1_2;

    frame = M2C_FIELD(arg1, s32 *, 0x44);
    duration = M2C_FIELD(arg1, s32 *, 0x40);
    if (frame < duration) {
        f32 t = (f32) frame / duration;
        s128 position = vec_lerp(M2C_FIELD(arg1, s128 *, 0), M2C_FIELD(arg1, s128 *, 0x10), t);

        t = 2.0f * (t - 0.5f);
        t = M2C_FIELD(arg1, f32 *, 0x3C) * (1.0f - t * t);
        effect_cont_set_place(M2C_FIELD(arg1, s32 *, 0x34), vec_add(position, vec_add(vec_only_y(t), vec_scale(M2C_FIELD(arg1, s128 *, 0x20), t))));
        M2C_FIELD(arg1, s32 *, 0x44)++;
    } else if (M2C_FIELD(arg1, s32 *, 0x34) != 0) {
        target = M2C_FIELD(arg1, s128 *, 0x10);
        direction = vec_normalize_xz(vec_sub(target, M2C_FIELD(arg1, s128 *, 0)));

        temp_v1_2 = M2C_FIELD(arg1, s32 *, 0x30);
        if (temp_v1_2 == 0) {
            M2C_FIELD(arg1, s32 *, 0x38) = func_001F0DB8(0, target, direction, D_00510E40.q, 0, 3, 0, 0);
            goto block_13;
        }
        if (temp_v1_2 == 1) {
            M2C_FIELD(arg1, s32 *, 0x38) = func_001F0DB8(0, target, direction, D_00510E50.q, 0, 2, 0, 0);
            goto block_13;
        }
        temp_a0_2 = (s128) 0;
        script_begin();
        script_push(script_int(3));
        script_push(temp_a0_2);
        M2C_FIELD(arg1, s32 *, 0x38) = func_001DABD0(temp_a0_2, D_00510C30.q, target, direction);
        script_end();
    block_13:
        effect_make_turned(D_00510E60.q, M2C_FIELD(arg1, s128 *, 0x10), vec_axis_y(), 2.0f);
        effect_make_turned(D_00510E70.q, M2C_FIELD(arg1, s128 *, 0x10), vec_axis_y(), 2.0f);
        effect_make_turned(D_00510E80.q, M2C_FIELD(arg1, s128 *, 0x10), vec_axis_y(), 2.0f);
        sound_play_at(0x1C5, M2C_FIELD(arg1, s128 *, 0x10), 1.0f);
        effect_cont_free(M2C_FIELD(arg1, s32 *, 0x34), 0);
        M2C_FIELD(arg1, s32 *, 0x34) = 0;
        return M2C_FIELD(arg1, s32 *, 0x38) == 0;
    }
    return 0;
}
