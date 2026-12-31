#include "common.h"
#include "angles.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

/* The names and types are guesses. */
typedef struct {
    /* 0x00 */ f32 angle;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 wait;
    /* 0x0C */ s32 left;
} Turn;

typedef struct {
    /* 0x000 */ u8 pad0[0x15C];
    /* 0x15C */ s32 unk15C;
    /* 0x160 */ s32 turns;
} Param;

typedef struct {
    /* 0x000 */ u8 pad0[0x30];
    /* 0x030 */ s128 unk30;
    /* 0x040 */ u8 pad40[0x190];
    /* 0x1D0 */ s128 front;
    /* 0x1E0 */ s128 left;
    /* 0x1F0 */ s128 right;
    /* 0x200 */ s128 backLeft;
    /* 0x210 */ s128 backRight;
} Body;

extern s32 D_003E0664[];
extern s128 D_004E7340[];

void monkey_anim(s32, s128, s32, s32);
s32 sound_play_at(s32, s128, f32);
void func_001E0D18(s32, s32);
s32 func_001E32C0(s32);
void func_001E32C8(s32, s32);
void func_001E32E0(s32, s32);
s128 func_001E32E8(s32);
s32 monkey_get_profile(s32);
s32 monkey_get_config(s32);
s32 monkey_sensor(s32);
s32 monkey_model(s32);
s32 monkey_lamp(s32);
void func_001FECA0(s32, s128);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s128 body_place(s32);
f32 func_00207D80(s32);
s32 body_set_motion(s32, s128);
void func_00208668(s32);


static inline s128 turn_side(f32 angle) {
    if (angle > 2.3561943f) {
        return 5;
    }
    if (angle < -2.3561943f) {
        return 6;
    }
    if (angle > 0.78539813f) {
        return 2;
    }
    if (angle < -0.78539813f) {
        return 3;
    }
    return 4;
}

static inline s32 is_late(void) {
    return D_003E0664[0] >= 3;
}

/* Turns towards a place. */
s32 monkey_alert_update(s32 self, s32 events) {
    s32 owner = monkey_task_owner(self);
    s32 sound = monkey_lamp(owner);
    Body *body = (Body *) monkey_get_config(owner);
    Turn *turn = (Turn *) func_001FEE58(self);
    s32 step = monkey_task_step(self);
    Param *param = (Param *) monkey_get_profile(owner);
    s32 mover = monkey_model(owner);
    s32 model = monkey_sensor(owner);

    if (func_001E32C0(model) & 2) {
        events |= 1;
    }
    if ((events & 3) && monkey_task_has_child(self) == 0) {
        return 2;
    }
    if (step == 0) {
        if (monkey_task_has_child(self) == 0 && turn->unk4 != 0 && US_ONLY(!is_late(), 1)) {
            monkey_anim(self, body->unk30, FRAMES_DOWN(param->unk15C), 0);
            func_001FECA0(owner, D_004E7340[0]);
            sound_play_at(0x1145, body_place(mover), 1.0f);
        }
        monkey_task_run(self, events);
        if (monkey_task_has_child(self) == 0) {
            monkey_task_set_step(self, step + 1);
            return monkey_alert_update(self, events);
        }
    } else if (step == 1) {
        if (turn->wait < 0) {
            s32 other = monkey_model(owner);
            s128 way = vec_sub(func_001E32E8(monkey_sensor(owner)), body_place(other));
            f32 z = low_float(pcpyud_a0(way));
            f32 angle = angle_wrap(angle_zx(z, low_float(way)) - func_00207D80(other));
            Body *shape;
            s128 place;

            turn->angle = angle;
            shape = (Body *) monkey_get_config(owner);
            if (angle > 2.3561943f) {
                place = shape->backLeft;
            } else if (angle < -2.3561943f) {
                place = shape->backRight;
            } else if (angle > 0.78539813f) {
                place = shape->left;
            } else if (angle < -0.78539813f) {
                place = shape->right;
            } else {
                place = shape->front;
            }
            turn->wait = body_set_motion(mover, place);
        } else if (turn->wait > 0) {
            turn->wait--;
        } else {
            monkey_task_set_step(self, 2);
            return monkey_alert_update(self, events);
        }
        if ((events & 0x10) && turn->left < 0) {
            turn->left = param->turns;
        }
        if (turn->left > 0) {
            func_001E32E0(model, (s32) turn_side(turn->angle));
            func_00208668(mover);
            turn->left--;
            turn->wait++;
        }
    } else if (step == 2) {
        func_001E32C8(model, 4);
        monkey_task_set_step(self, 3);
        return monkey_alert_update(self, events);
    } else {
        return 3;
    }
    func_001E0D18(sound, 2);
    return 1;
}
