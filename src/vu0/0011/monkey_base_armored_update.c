#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "version.h"
void monkey_impact(s32);
void monkey_guard(s32);
void monkey_idle(s32, s128);
void monkey_escape(s32, s128);
void monkey_alert(s32, s32);
void monkey_relax(s32);
void monkey_surprise(s32);
s32 sound_play_at(s32, s128, f32);
void func_001DA620(s32, s128, s128);
void func_001E0D18(s32, s32);
void func_001E11F8(s128, s32);
s32 func_001E32C0(s32);
void func_001E32E0(s32, s32);
s32 monkey_get_profile(s32);
void func_001FE610(s32, s32);
s32 monkey_sensor(s32);
s32 monkey_model(s32);
s32 monkey_lamp(s32);
s32 monkey_marks(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s128 body_place(s32);
s128 body_direction(s32);
s32 func_002087A8(s32);
void camera_shake(f32, f32, f32, s32);
s32 effect_make(s128, s128);
s32 player_first(void);

extern M2C_UNK D_004E6660[];
extern M2C_UNK D_004E66F0[];

s32 monkey_base_armored_update(s32 arg0, s32 arg1) {
    s32 self, flags, work, list, state, set, body, target, next, turn, o, busy, r;
    s128 pos;
    f32 d;
    self = monkey_task_owner(arg0);
    flags = monkey_lamp(self);
    work = func_001FEE58(arg0);
    list = monkey_marks(self);
    state = monkey_task_step(arg0);
    set = monkey_get_profile(self);
    body = monkey_model(self);
    target = monkey_sensor(self);
    if (M2C_FIELD(work, s32 *, 0x1C) & 4) {
        pos = mat_apply(func_002087A8(M2C_FIELD(list, s32 *, 0)), vec_unit_w());
        func_001E11F8(pos, (s32) D_004E6660);
        camera_shake(1.0f, 12.0f, 0.7f, 0x28);
        effect_make(M2C_FIELD((void *) D_004E66F0, s128 *, 0), pos);
        sound_play_at(0x1C1, pos, 3.0f);
        sound_play_at(0x2402, pos, 3.0f);
        pos = body_place(body);
        func_001DA620(M2C_FIELD(work, s32 *, 0x10), pos, body_direction(body));
        return 2;
    }
    if (state == 0) {
        turn = 0;
        next = M2C_FIELD(work, s32 *, 0x14);
        if (next == 0) {
            if (monkey_task_has_child(arg0) == 0) monkey_idle(arg0, M2C_FIELD(work, s128 *, 0));
            if (func_001E32C0(target) & 2) {
                turn = 1;
                next = 6;
            } else if (func_001E32C0(target) & 4) {
                turn = 1;
                next = 5;
            }
        } else if (next == 1) {
            o = player_first();
            d = vec_x(vec_distance(M2C_FIELD(o, s128 *, 0x10), body_place(body)));
            if (monkey_task_has_child(arg0) == 0) monkey_escape(arg0, 0);
            if (d < M2C_FIELD(set, f32 *, 0x230)) {
                turn = 1;
                next = 9;
            } else if (func_001E32C0(target) & 1) {
                turn = 1;
                next = 7;
            }
        } else if (next == 5) {
            if (monkey_task_has_child(arg0) == 0) monkey_alert(arg0, 1);
            next = 0;
        } else if (next == 6) {
            if (monkey_task_has_child(arg0) == 0) monkey_surprise(arg0);
            next = 1;
        } else if (next == 7) {
            if (monkey_task_has_child(arg0) == 0) monkey_relax(arg0);
            next = 0;
        } else if (next == 9) {
            o = player_first();
            d = vec_x(vec_distance(M2C_FIELD(o, s128 *, 0x10), body_place(body)));
            if (monkey_task_has_child(arg0) == 0) {
                M2C_FIELD(work, s32 *, 0x18)++;
                if (M2C_FIELD(work, s32 *, 0x18) & 1) monkey_guard(arg0);
                else monkey_impact(arg0);
            }
            if (d > M2C_FIELD(set, f32 *, 0x230)) next = 1;
        }
        r = monkey_task_run(arg0, arg1 | turn);
        if (monkey_task_has_child(arg0) == 0) {
            if (M2C_FIELD(work, s32 *, 0x14) == 9 && (M2C_FIELD(work, s32 *, 0x18) & 1) && r == 2) func_001FE610(self, FRAMES_DOWN(0x22));
            M2C_FIELD(work, s32 *, 0x14) = next;
            return monkey_base_armored_update(arg0, arg1);
        }
        if (M2C_FIELD(work, s32 *, 0x14) == 9) {
            func_001E0D18(flags, 3);
            func_001E32E0(target, 1);
        }
        return 1;
    }
    return 3;
}
