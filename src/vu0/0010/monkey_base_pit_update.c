#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* The names and types are guesses. */
typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ u8 pad4[0xC];
    /* 0x10 */ s128 place;
    /* 0x20 */ s128 way;
    /* 0x30 */ s32 kind;
    /* 0x34 */ s32 length;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 time;
    /* 0x48 */ s32 wait;
    /* 0x4C */ s32 leaving;
    /* 0x50 */ s32 flags;
} Peek;

typedef struct {
    /* 0x000 */ u8 pad0[0x164];
    /* 0x164 */ s32 unk164;
    /* 0x168 */ s32 unk168;
} Param;

extern s128 D_004E6370[];
extern s128 D_004E6380[];
extern s128 D_004E6390[];
extern s128 D_004E63A0[];
extern s128 D_004E63B0[];
extern s128 D_004E63C0[];

void func_001C5660(s32, s32);
s128 direction_from_angles(s128);
s128 func_001DA710(s32);
s128 func_001DA718(s32);
void func_001E0D18(s32, s32);
s32 func_001E1440(s32 *);
s32 monkey_get_profile(s32);
s32 monkey_model(s32);
s32 monkey_lamp(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
void body_set_place(s32, s128);
void body_set_direction(s32, s128);
s32 body_set_motion(s32, s128);
void body_set_motion_time(s32, f32);
void func_00208668(s32);
s32 func_00208700(s32, s32);


/* The frames so far; counts one more. */
static inline s32 next_frame(s32 *time) {
    return (*time)++;
}

s32 monkey_base_pit_update(s32 self) {
    s32 owner = monkey_task_owner(self);
    s32 sound = monkey_lamp(owner);
    Peek *peek = (Peek *) func_001FEE58(self);
    s32 step = monkey_task_step(self);
    Param *param = (Param *) monkey_get_profile(owner);
    s32 mover = monkey_model(owner);

    if (step == 0) {
        s32 spot = func_001E1440(&peek->kind);

        peek->place = func_001DA710(spot);
        peek->way = direction_from_angles(func_001DA718(spot));
        body_set_place(mover, peek->place);
        body_set_direction(mover, peek->way);
        if (peek->kind == 0) {
            peek->length = body_set_motion(mover, D_004E6370[0]);
        } else {
            peek->length = body_set_motion(mover, D_004E6380[0]);
        }
        body_set_motion_time(mover, 0.0f);
        peek->unk38 = func_00208700(mover, 0);
        peek->unk3C = func_00208700(mover, 1);
        peek->unk40 = func_00208700(mover, 2);
        peek->time = 0;
        peek->wait = 0;
        peek->leaving = 0;
        peek->flags = 0x20;
        monkey_task_set_step(self, step + 1);
        return monkey_base_pit_update(self);
    } else if (step == 1) {
        if (next_frame(&peek->time) >= peek->unk38) {
            peek->flags &= ~0x20;
            func_001C5660(peek->unk0, 1);
            monkey_task_set_step(self, 2);
            return monkey_base_pit_update(self);
        }
    } else if (step == 2) {
        if (peek->leaving == 8) {
            if (next_frame(&peek->time) >= peek->length) {
                if (peek->kind == 0) {
                    peek->length = body_set_motion(mover, D_004E6390[0]);
                } else {
                    peek->length = body_set_motion(mover, D_004E63A0[0]);
                }
                body_set_motion_time(mover, peek->unk40);
                peek->time = peek->unk40;
                monkey_task_set_step(self, step + 1);
                return monkey_base_pit_update(self);
            }
            func_001E0D18(sound, 4);
        } else if (peek->flags & 4) {
            if (peek->kind == 0) {
                peek->length = body_set_motion(mover, D_004E63B0[0]);
            } else {
                peek->length = body_set_motion(mover, D_004E63C0[0]);
            }
            peek->time = 0;
            peek->leaving = 8;
            peek->flags |= 0x20;
            return monkey_base_pit_update(self);
        } else if (next_frame(&peek->wait) >= param->unk164) {
            body_set_motion_time(mover, peek->unk3C);
            peek->time = peek->unk3C;
            monkey_task_set_step(self, 3);
            return monkey_base_pit_update(self);
        } else if (next_frame(&peek->time) >= peek->unk3C) {
            body_set_motion_time(mover, peek->unk38);
            peek->time = peek->unk38;
        }
    } else if (step == 3) {
        if (next_frame(&peek->time) >= peek->length) {
            if (peek->kind == 0) {
                body_set_place(mover, vec_sub(peek->place, vec_only_y(10.0f)));
            } else {
                body_set_place(mover, vec_sub(peek->place, vec_scale(peek->way, 10.0f)));
            }
            func_001C5660(peek->unk0, 0);
            peek->wait = 0;
            monkey_task_set_step(self, step + 1);
            return monkey_base_pit_update(self);
        }
        if (peek->leaving == 8) {
            func_001E0D18(sound, 3);
        }
    } else if (step == 4) {
        if (next_frame(&peek->wait) < param->unk168) {
            func_00208668(mover);
        } else {
            monkey_task_set_step(self, 0);
            return monkey_base_pit_update(self);
        }
    } else {
        return 3;
    }
    peek->flags &= 0x121;
    return 1;
}
