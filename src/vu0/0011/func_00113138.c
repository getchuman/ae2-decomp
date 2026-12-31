#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

extern s8 D_004E6770[];
extern s128 D_004E67B0[];
void func_001E0140(s32, s32, s128);

static inline s32 next_state(s32 owner, s32 from) {
    s32 a;
    s32 d;
    s128 v = M2C_FIELD(from, s128 *, 0x30);

    a = monkey_settings_find(monkey_profiles(), v);
    d = monkey_config_settings_find(monkey_configs(), M2C_FIELD(a, s128 *, 0x10));
    monkey_set_profile(owner, a);
    monkey_set_config(owner, d);
    return a;
}

s32 sound_play_at(s32, s128, f32);
s32 monkey_get_profile(s32) __attribute__((pure));
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_marks(s32) __attribute__((pure));
s32 func_002087A8(s32);
s32 effect_make(s128, s128);
void func_001E11F8(s128, s32);
void monkey_set_flags(s32, s32);
void camera_shake(f32, f32, f32, s32);

#include "script_stack.h"

extern s128 D_004E6760[];
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_task_hit(s32);

s32 func_00113138(s32 arg0) {
    s32 state;
    s128 pos;

    state = monkey_get_profile(arg0);
    pos = mat_apply((void *) func_002087A8(M2C_FIELD(monkey_marks(arg0), s32 *, 8)), vec_unit_w());
    func_001E11F8(pos, (s32) D_004E6770);
    camera_shake(1.0f, 12.0f, 0.7f, 0x28);
    effect_make(D_004E67B0[0], pos);
    sound_play_at(0x2404, pos, 3.0f);
    state = next_state(arg0, state);
    state = next_state(arg0, state);
    func_001E0140(monkey_model(arg0), state, 0);
    monkey_set_flags(arg0, 0);
    return state;
}

s32 monkey_skier_trace_on_hit(s32 arg0) {
    s32 owner;
    s32 work;
    s32 c;
    s32 state;
    s32 cmd;
    s32 move;
    s128 v;

    owner = monkey_task_owner(arg0);
    work = func_001FEE58(arg0);
    c = monkey_get_profile(owner);
    state = monkey_task_hit(arg0);
    cmd = low_word(script_arg(2));
    if (state == 5 && cmd != 8) {
        move = cmd != 0x15 && cmd != 0x17;
        if (move && vec_equal(M2C_FIELD(c, s128 *, 0x20), D_004E6760[0])) {
            func_00113138(owner);
        }
        v = script_arg(5);
        M2C_FIELD(work, s32 *, 0x30) |= 4;
        M2C_FIELD(work, s128 *, 0x20) = v;
        if (cmd == 0xB) {
            M2C_FIELD(work, s32 *, 0x30) |= 0x100;
        }
        state = 4;
    }
    return state;
}

s32 func_001E4548(s32, f32);
s32 monkey_vital(s32);
s128 player_center(void);

s32 monkey_base_skier_on_hit(s32 arg0) {
    f32 distance;
    s128 pos;
    s32 work;
    s32 cmd;
    s32 owner;
    s32 current;
    s32 result;
    s32 action;
    s32 state;
    s32 move;
    s32 flags;

    owner = monkey_task_owner(arg0);
    work = func_001FEE58(arg0);
    current = monkey_get_profile(owner);
    state = monkey_task_hit(arg0);
    if (state == 5) {
        move = 0;
        cmd = low_word(script_arg(2));
        if (cmd != 0x15) {
            move = cmd != 0x17;
        }
        if ((move != 0) && (vec_equal(M2C_FIELD(current, s128 *, 0x20), D_004E6760[0]) != 0)) {
            if (cmd != 8) {
                func_00113138(owner);
                M2C_FIELD(work, s32 *, 0x28) |= 4;
            }
        } else {
            flags = 0x80;
            action = low_word(script_arg(2));
            if (action != 8) {
                flags = 0x12;
                if (action != 7) {
                    flags = 2;
                    if ((u32) (action - 3) >= 2U) {
                        if (action == 1) {
                            pos = player_center();
                            distance = low_float(vec_distance_xz(pos, mat_apply((void *) func_002087A8(M2C_FIELD(monkey_marks(owner), s32 *, 0)), vec_unit_w())));
                            result = func_001E4548(monkey_vital(owner), distance);
                            flags = 0xC;
                            if (result != 2) {
                                flags = (result == 1) ? 4 : 2;
                            }
                        } else {
                            flags = 4;
                        }
                    }
                }
            }
            M2C_FIELD(work, s32 *, 0x28) |= flags;
        }
        if (cmd == 0xB) {
            M2C_FIELD(work, s32 *, 0x28) |= 0x100;
        }
        state = 4;
        M2C_FIELD(work, s128 *, 0x10) = (s128) script_arg(5);
    }
    return state;
}
