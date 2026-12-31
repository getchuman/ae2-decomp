#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"
#include "version.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x18];
    f32 jumpNear;       /* 0x18: how close the player must be, and how often it is done then */
    f32 jumpChance;
    f32 swingNear;      /* 0x20 */
    f32 swingChance;
    f32 throwNear;      /* 0x28 */
    f32 throwChance;
    f32 speed;          /* 0x30 */
    f32 pull;           /* 0x34 */
} Settings;

typedef struct {
    u8 unk0[0x30];
    f32 frame;
} Motion;

typedef struct {
    u8 unk0[0x30];
    s128 position;
} Mark;

typedef struct {
    u8 unk0[0x60];
    s32 unk60;
    s32 unk64[2];
    s32 unk6C;
    s32 unk70;
    s32 unk74;
    s32 unk78;
    s32 unk7C;
    s32 unk80[2];
    void *partner;      /* 0x88 */
    s32 unk8C[2];
    s32 chain;          /* 0x94 */
} Work;

typedef struct {
    u8 unk0[0x140];
    s128 position;      /* 0x0140 */
    VecUnion direction; /* 0x0150 */
    s128 unk160;
    s128 speed;         /* 0x0170 */
    s128 push;          /* 0x0180 */
    u8 unk190[0x40];
    u8 body[0xD70];     /* 0x01D0 */
    u8 unkF40[0x80];
    u8 unkFC0[0xD70];
    u8 unk1D30[0x80];
    u8 unk1DB0[0x53A0];
    u32 state;          /* 0x7150 */
    s32 unk7154[4];
    s32 frames;         /* 0x7164 */
    s32 unk7168;
    s32 waitKind;       /* 0x716C */
    s32 wait;           /* 0x7170 */
    s32 after;          /* 0x7174 */
    s32 smoke;          /* 0x7178 */
    u8 unk717C[0x94];
    Settings *settings; /* 0x7210 */
    s32 unk7214;
    u8 unk7218[0x48];
    Work work;          /* 0x7260 */
} Boss;

typedef struct {
    s128 unk0;
    s128 position;
} Player;

s128 func_00184640(s128, s128, f32);
s32 func_00184BF0(Motion *);
Mark *saru_part_find(void *, s128);
void func_00185570(void *, s32);
void func_00185E70(void *, void *, void *);
s32 func_00186080(void *, s32, s32, s128);
void func_00186158(void *, s32);
void func_001861A8(void *, void *, void *);
void func_001C4BB8(s32, s128, s128);
s32 func_001DA978(s32);
s64 camera_set_motion(s32, u32, s32, f32);
s32 effect_make(s128, s128);
s32 effect_move(s32, s128);
Player *player_first(void);
void func_003557D0(void);
void func_00355810(void);
void func_00355870(Boss *, Motion *);
void func_003559D0(Boss *);
void func_00355A20(Boss *, s32);
void func_00356098(Boss *, Motion *);
s32 func_00359680(void *);

extern u8 D_004DF4E0[], D_004DF740[];
extern s128 D_00527330[], D_00527340[], D_00527350[], D_00527360[], D_00527370[], D_00527380[];

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s128 vec_limit(s128 v, f32 max) {
    f32 d = vec_x(vec_length(v));

    if (max < d) {
        v = vec_scale(v, max / d);
    }
    return v;
}

static inline s128 way_to(s128 to, s128 from) {
    return vec_normalize(vec_with_y(vec_sub(to, from), 0.0f));
}

/* Moves an effect; makes it first if there is none. */
static inline void show_at(s32 *effect, s128 name, s128 position) {
    if (*effect) {
        effect_move(*effect, position);
    } else {
        *effect = effect_make(name, position);
    }
}

/* What a boss does in each picture: it goes to the player, swings its chain, jumps or throws, and tells its partner where its marks are. */
void func_00356298(Boss *self, Motion *motion) {
    Work *work = &self->work;
    s128 player = player_first()->position;
    f32 distance = vec_x(vec_distance(player, self->position));

    func_00355870(self, motion);
    func_001861A8(self, self->body, D_004DF4E0);
    func_00185E70(self, self->body, D_004DF740);
    if (work->unk78 > 0) {
        Mark *mark = saru_part_find(self->body, D_00527330[0]);

        func_00186080(self, 0, 0x24A1, mark ? mark->position : self->position);
    } else {
        Mark *mark = saru_part_find(self->body, D_00527340[0]);

        if (mark) {
            show_at(&self->smoke, D_00527350[0], mark->position);
        }
        func_00186158(self, 0);
    }
    switch (self->state) {
    case 0:
        if (distance < 80.0f) {
            func_00355A20(self, 1);
        }
        break;
    case 2:
        if (work->unk6C > 0) {
            func_00355A20(self, 3);
            camera_set_motion(-2, 3, func_001DA978(self->unk7214), 70.0f);
        }
        break;
    case 3:
        if (work->unk6C < -600) {
            func_00355A20(self, 4);
        } else if (func_00184BF0(motion)) {
            Settings *settings = self->settings;

            if (work->unk78 > 0) {
                if (distance < settings->swingNear && random_unit() < settings->swingChance) {
                    func_00355A20(self, 9);
                    break;
                }
                if (distance < settings->jumpNear && random_unit() < settings->jumpChance) {
                    func_00355A20(self, 5);
                    work->unk70 = 3;
                    break;
                }
            }
            if (work->unk74 == 0 && distance < settings->throwNear && random_unit() < settings->throwChance) {
                func_00355A20(self, 10);
                work->unk70 = 3;
                break;
            }
            func_00355A20(self, 4);
        }
        break;
    case 4: {
        Settings *settings = self->settings;
        s128 way;

        if (work->unk78 == 0 && work->unk74 == 2) {
            func_00355A20(self, 13);
            break;
        }
        way = way_to(player, self->position);
        self->direction.v = func_00184640(way, self->direction.v, 0.04f);
        vec_x(vec_dot(way, self->direction.v));
        way = vec_scale(self->direction.v, 0.1f);
        self->push = vec_limit(vec_add(self->push, way), 0.1f);
        self->speed = vec_limit(vec_add(self->speed, self->push), PER_FRAME(settings->speed));
        func_003559D0(self);
        if (func_00184BF0(motion)) {
            if (work->unk78 > 0) {
                if (distance < settings->swingNear && random_unit() < settings->swingChance) {
                    func_00355A20(self, 9);
                    break;
                }
                if (distance < settings->jumpNear && random_unit() < settings->jumpChance) {
                    func_00355A20(self, 5);
                    work->unk70 = 3;
                    break;
                }
            }
            if (work->unk74 == 0) {
                if (distance < settings->throwNear && random_unit() < settings->throwChance) {
                    func_00355A20(self, 10);
                    work->unk70 = 3;
                    break;
                }
                if (distance < settings->swingNear) {
                    func_00355A20(self, 19);
                    break;
                }
            } else if (work->unk78 > 0) {
                func_00355A20(self, 18);
                break;
            }
            func_00355A20(self, 4);
        }
        break;
    }
    case 18:
        if (func_00184BF0(motion)) {
            func_00355A20(self, 4);
        }
        break;
    case 19: {
        s32 partner;

        if (func_00184BF0(motion)) {
            func_00355A20(self, 3);
        }
        script_begin();
        partner = func_001DA978((s32) work->partner);
        SCRIPT_RECEIVER(partner)(partner, 0x3D, (s128) 0);
        script_end();
        break;
    }
    case 14: {
        Settings *settings = self->settings;
        s128 way = way_to(self->position, player);

        self->direction.v = func_00184640(way, self->direction.v, 0.04f);
        vec_x(vec_dot(way, self->direction.v));
        way = vec_scale(self->direction.v, PER_FRAME(settings->pull));
        self->push = vec_limit(vec_add(self->push, way), 0.1f);
        self->speed = vec_limit(vec_add(self->speed, self->push), 0.3f);
        func_003559D0(self);
        break;
    }
    case 5:
        if (motion->frame > 68.0f) {
            func_00356098(self, motion);
        }
        if (func_00184BF0(motion)) {
            if (work->unk70-- > 0) {
                func_00355A20(self, 5);
            } else {
                func_00355A20(self, 6);
            }
        }
        break;
    case 7:
        if (func_00184BF0(motion)) {
            if (work->unk78 > 0) {
                func_00355A20(self, 8);
            } else {
                func_00355A20(self, 3);
            }
        }
        break;
    case 8:
        self->direction.v = func_00184640(way_to(player, self->position), self->direction.v, 0.1f);
        break;
    case 10:
        self->direction.v = func_00184640(way_to(player, self->position), self->direction.v, 0.1f);
        break;
    case 11:
        self->direction.v = func_00184640(way_to(player, self->position), self->direction.v, 0.1f);
        if ((s32) motion->frame == 135) {
            Mark *mark = saru_part_find(self->body, D_00527360[0]);
            s32 partner;

            script_begin();
            if (mark) {
                script_push(mark->position);
            } else {
                script_push(self->position);
            }
            script_push(self->direction.v);
            partner = func_001DA978((s32) work->partner);
            SCRIPT_RECEIVER(partner)(partner, 0x3A, (s128) 0);
            script_end();
            work->unk74 = 1;
        }
        break;
    }
    switch (self->waitKind) {
    case 1:
        if (func_00184BF0(motion)) {
            self->waitKind = 0;
            func_00355A20(self, self->after);
        }
        break;
    case 2:
        if (--self->wait <= 0) {
            self->waitKind = 0;
            func_00355A20(self, self->after);
        }
        break;
    }
    if (work->unk78 > 0) {
        Mark *high = saru_part_find(self->body, D_00527370[0]);
        Mark *low = saru_part_find(self->body, D_00527380[0]);

        if (high && low && work->chain >= 0) {
            func_001C4BB8(work->chain, high->position, low->position);
        }
    }
    if (work->unk60 > 0) {
        work->unk60--;
        func_003557D0();
    } else {
        func_00355810();
    }
    if (work->unk60 > 0 && !func_00359680(self->unkF40)) {
        func_00185570(self->body, work->unk60);
        func_00185570(self->unk1DB0, work->unk60);
    } else {
        func_00185570(self->body, 0);
        func_00185570(self->unk1DB0, 0);
    }
    if (work->unk7C > 0 && --work->unk7C > 0 && !func_00359680(self->unk1D30)) {
        func_00185570(self->unkFC0, work->unk7C);
    } else {
        func_00185570(self->unkFC0, 0);
    }
    {
        s32 partner;

        script_begin();
        script_push(script_int((s32) self));
        script_push(script_int((s32) self->body));
        partner = func_001DA978((s32) work->partner);
        SCRIPT_RECEIVER(partner)(partner, 0x38, (s128) 0);
        script_end();
    }
    work->unk6C--;
    self->frames++;
}
