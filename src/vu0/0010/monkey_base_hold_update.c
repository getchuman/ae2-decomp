#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s32 monkey_task_owner(s32);
s32 monkey_lamp(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
s32 monkey_model(s32);
s32 monkey_sensor(s32);
s32 monkey_task_has_child(s32);
void monkey_anim(s32, s128, s32, s32);
s32 func_001E32C0(s32);
void func_001FECA0(s32, s128);
s32 sound_play_at(s32, s128, f32);
s128 body_place(s32);
void func_001E32A8(s32, s32);
void func_001E32C8(s32, s32);
s32 monkey_task_run(s32, s32);
void monkey_task_set_step(s32, s32);
void func_001E0D18(s32, s32);
void monkey_base_default(s32, s128, s128, s128, s32);
extern s128 D_004E5FC0;
extern s128 D_004E5FD0;

s32 monkey_base_hold_update(s32 arg0, s32 arg1) {
    s32 self, flags, work, state, body, target, next, turn, i;
    self = monkey_task_owner(arg0);
    flags = monkey_lamp(self);
    work = func_001FEE58(arg0);
    state = monkey_task_step(arg0);
    body = monkey_model(self);
    target = monkey_sensor(self);
    if (state == 0) {
        next = M2C_FIELD(work, s32 *, 0x68);
        turn = 0;
        if (next == 0) {
            if (monkey_task_has_child(arg0) == 0) {
                if (M2C_FIELD(work, s32 *, 0x6C) & 1) {
                    i = M2C_FIELD(work, s32 *, 0x64)++;
                    if (M2C_FIELD(work, s32 *, 0x64) == M2C_FIELD(work, s32 *, 0x60)) M2C_FIELD(work, s32 *, 0x64) = 0;
                } else {
                    i = random_below(M2C_FIELD(work, s32 *, 0x60));
                }
                monkey_anim(arg0, ((s128 *) (work + 0x20))[i], 0, 0);
            }
            if (func_001E32C0(target) & 2) {
                turn = 1;
                next = 6;
            }
        } else if (next == 6) {
            next = 1;
            func_001FECA0(self, D_004E5FC0);
            sound_play_at(0x1143, body_place(body), 2.0f);
            func_001E32A8(target, 1);
        } else if (next == 1) {
            if (monkey_task_has_child(arg0) == 0) monkey_anim(arg0, D_004E5FD0, 0, 0);
            if (func_001E32C0(target) & 1) {
                turn = 1;
                next = 7;
            }
        } else if (next == 7) {
            func_001E32A8(target, 0);
            func_001E32C8(target, 4);
            next = 0;
        }
        if (M2C_FIELD(work, s32 *, 0x70) != 0) turn = 2;
        if (func_001E32C0(target) & 8) func_001E32C8(target, 8);
        monkey_task_run(arg0, arg1 | turn);
        if (monkey_task_has_child(arg0) == 0) {
            if (M2C_FIELD(work, s32 *, 0x70) != 0) {
                monkey_task_set_step(arg0, state + 1);
                return monkey_base_hold_update(arg0, arg1);
            }
            M2C_FIELD(work, s32 *, 0x68) = next;
            return monkey_base_hold_update(arg0, arg1);
        }
        if (M2C_FIELD(work, s32 *, 0x68) == 6) func_001E0D18(flags, 4);
        else if (M2C_FIELD(work, s32 *, 0x68) == 1) func_001E0D18(flags, 3);
        return 1;
    }
    if (state == 1) {
        if (monkey_task_has_child(arg0) == 0) monkey_base_default(arg0, 0, M2C_FIELD(work, s128 *, 0), M2C_FIELD(work, s128 *, 0x10), 5);
        monkey_task_run(arg0, arg1);
        return 1;
    }
    return 3;
}
