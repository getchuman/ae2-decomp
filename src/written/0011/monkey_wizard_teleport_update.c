#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "version.h"
s128 func_0011DF68(s32);
s32 effect_cont_new(s128, s128, s128, f32, s128);
void effect_cont_set_place(s32, s128);
s32 sound_play_at(s32, s128, f32);
s32 monkey_model(s32);
s32 monkey_marks(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_updates(s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s128 body_place(s32) __attribute__((pure));
s128 body_set_place(s32, s128);
void body_set_direction(s32, s128);
s32 func_00208678(s32);
s32 effect_make_turned(s128, s128, s128, f32);
s32 player_first(void);

extern s128 D_004E6F60[];
extern s128 D_004E6F70[];
extern s128 D_004E6F80[];
extern s128 D_004E6F90[];
extern s128 D_004E6FA0[];
extern s128 D_004E6FB0[];
extern s128 D_004E6FC0[];

s32 monkey_wizard_teleport_update(s32 arg0, s32 arg1) {
    s128 lastEffect;
    s128 secondEffect;
    s128 vector;
    u32 transform;
    s128 axis;
    s128 position;
    s32 work;
    s128 direction;
    s32 body;
    s32 owner;
    s32 time;

    owner = monkey_task_owner(arg0);
    work = func_001FEE58(arg0);
    time = monkey_task_updates(arg0);
    transform = monkey_marks(owner);
    body = monkey_model(owner);
    monkey_task_run(arg0, arg1);
    if (monkey_task_has_child(arg0) == 0) {
        return 2;
    }
    if (time == FRAMES_DOWN(0x14)) {
        {
            s128 *ptr = D_004E6F60;
            s128 pos = func_0011DF68(transform);
            s128 effectName = ptr[0];
            s128 up = vec_axis_y();
            f32 scale = 1.0f;
            M2C_FIELD(work, s32 *, 0x10) = effect_cont_new(effectName, pos, up, scale, 0);
        }
    } else if (M2C_FIELD(work, u32 *, 0x10) != 0) {
        effect_cont_set_place(M2C_FIELD(work, u32 *, 0x10), func_0011DF68(transform));
    }
    if (func_00208678(body) != 0) {
        position = body_place(body);
        direction = vec_sub(M2C_FIELD(player_first(), s128 *, 0x10), M2C_FIELD(work, s128 *, 0));
        axis = vec_axis_y();
        vector = M2C_FIELD(work, s128 *, 0);
        body_set_place(body, vector);
        vector = vec_normalize_xz(direction);
        body_set_direction(body, vector);
        effect_make_turned(D_004E6F70[0], position, axis, 2.0f);
        secondEffect = D_004E6F80[0];
        effect_make_turned(secondEffect, position, axis, 2.0f);
        effect_make_turned(D_004E6F90[0], position, axis, 2.0f);
        effect_make_turned(D_004E6FA0[0], M2C_FIELD(work, s128 *, 0), axis, 2.0f);
        effect_make_turned(D_004E6FB0[0], M2C_FIELD(work, s128 *, 0), axis, 2.0f);
        lastEffect = D_004E6FC0[0];
        effect_make_turned(lastEffect, M2C_FIELD(work, s128 *, 0), axis, 2.0f);
        sound_play_at(0x1C5, M2C_FIELD(work, s128 *, 0), 1.0f);
    }
    return 1;
}
