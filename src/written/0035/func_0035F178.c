#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x24];
    s32 id;
    s32 mode;
    f32 rate;
    f32 time;
    u8 unk34[8];
    f32 weight;
    u8 unk40[0xDB0];
} Body;

typedef struct {
    u8 unk0[0x10];
    s128 unk10;
    u8 unk20[0x10];
    VecUnion places[4]; /* 0x30 */
    s128 target;          /* 0x70 */
    u8 unk80[0x10];
    VecUnion ground;    /* 0x90 */
    s32 unkA0;
    s32 unkA4;
    s32 unkA8;
    s32 unkAC;
    s32 unkB0;
    s32 unkB4;
} Work;

typedef struct {
    u8 unk0[0x140];
    s128 position;      /* 0x0140 */
    u8 unk150[0x20];
    VecUnion speed;     /* 0x0170 */
    VecUnion push;      /* 0x0180 */
    u8 unk190[0x40];
    Body bodies[2];     /* 0x01D0 */
    u8 unk1DB0[0x53A0];
    s32 state;          /* 0x7150 */
    s32 unk7154[4];
    s32 frames;         /* 0x7164 */
    s32 unk7168;
    s32 waitKind;       /* 0x716C */
    s32 wait;           /* 0x7170 */
    s32 after;          /* 0x7174 */
    u8 unk7178[0x9C];
    s32 unk7214;
    u8 unk7218[0x48];
    Work work;          /* 0x7260 */
} Robot;

void func_00184750(Robot *);
void func_001847A0(Robot *);
s32 saru_play_sound(Robot *, s32);
void func_00191DE0(s128, s128, s32, s32);
void script_set_global(s32, s128, s128);
s32 vibration_play(s128, s32);
s32 func_001D2D68(s128, s128, s128 *, s128 *);
s32 effect_make(s128, s128);
void func_0035ED40(s32);
void func_0035ED48(s32);
void func_0035ED60(Robot *);
void func_0035F128(Robot *, s32);
void func_00361638(Robot *);

extern s128 D_00527DC0[];
extern s128 D_00527EA0[];
extern s128 D_00527EB0[];
extern s128 D_00527EC0[];
extern s128 D_00527ED0[];

/* Starts an animation at once. */
static inline void play(Body *body, s32 id, s32 mode) {
    body->id = id;
    body->time = 0.0f;
    body->mode = mode;
    body->weight = 0.0f;
    body->rate = 1.0f;
}

/* Puts the robot into a state. */
void func_0035F178(Robot *self, s32 state) {
    Work *work = &self->work;

    self->waitKind = 0;
    self->wait = 0;
    switch (state) {
    case 2:
        func_0035ED48(self->unk7214);
        play(&self->bodies[0], 2, 1);
        self->push.v = vec_set(0.0f, 0.01f, 0.01f, 0.0f);
        work->unkA4 = 0;
        work->unkAC = 0;
        work->unkA0 = 0;
        work->unkB4 = 1;
        if (self->state == 1) effect_make(D_00527EA0[0], self->position);
        break;
    case 1:
        play(&self->bodies[0], 1, 1);
        self->waitKind = 1;
        self->after = 2;
        saru_play_sound(self, 0x2461);
        break;
    case 3:
        play(&self->bodies[0], 3, 1);
        self->waitKind = 1;
        self->after = 4;
        play(&self->bodies[1], 2, 2);
        saru_play_sound(self, 0x2462);
        break;
    case 4:
        play(&self->bodies[0], 4, 1);
        self->waitKind = 2;
        self->after = 5;
        self->wait = 30;
        break;
    case 5:
        self->bodies[0].time = 0.0f;
        self->bodies[0].id = 5;
        self->waitKind = 1;
        self->after = 2;
        play(&self->bodies[1], 1, 2);
        break;
    case 6:
        func_0035ED40(self->unk7214);
        play(&self->bodies[0], 2, 2);
        if (self->state != state) work->unkA4 = 0;
        break;
    case 7:
        func_0035F128(self, 1);
        break;
    case 8:
        break;
    case 9: {
        s128 hit, normal;

        play(&self->bodies[0], 2, 2);
        self->speed.v = 0;
        self->push.v = 0;
        if (func_001D2D68(self->position, vec_add_to_y(self->position, -50.0f), &hit, &normal) == 2) {
            work->ground.v = hit;
        } else {
            work->ground.v = vec_add_to_y(self->position, -30.0f);
        }
        play(&self->bodies[1], 2, 2);
        break;
    }
    case 10:
        self->wait = 30;
        self->waitKind = 2;
        self->after = 2;
        play(&self->bodies[1], 1, 2);
        break;
    case 11: {
        s128 nearest;
        f32 best;
        s32 i;

        func_0035ED48(self->unk7214);
        nearest = 0;
        best = -1.0f;
        for (i = 0; i < 4; i++) {
            s128 place = work->places[i].v;

            if (!vec_equal(place, 0)) {
                if (best == -1.0f) {
                    nearest = place;
                    best = vec_x(vec_distance(self->position, nearest));
                } else {
                    f32 distance = vec_x(vec_distance(self->position, place));

                    if (distance < best) {
                        nearest = place;
                        best = distance;
                    }
                }
            }
        }
        work->unkB4 = 0;
        work->target = nearest;
        play(&self->bodies[0], 6, 2);
        self->waitKind = 0;
        func_00184750(self);
        work->unkA4 = 0;
        work->unkAC = 0;
        work->unkA0 = 0;
        play(&self->bodies[1], 3, 2);
        saru_play_sound(self, 0x2469);
        func_0035F128(self, 0);
        break;
    }
    case 255:
        func_00184750(self);
        func_001847A0(self);
        effect_make(D_00527EB0[0], self->position);
        func_00361638(self);
        func_0035ED60(self);
        script_set_global(D_003B20A0.stage_values, work->unk10, D_00527EC0[0]);
        vibration_play(D_00527ED0[0], 0);
        func_00191DE0(D_00527DC0[0], vec_add_to_y(self->position, 5.0f), 4, 0);
        break;
    }
    self->state = state;
    self->frames = 0;
}
