#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "game.h"
#include "version.h"

/* The names are guesses. */
typedef struct Effect Effect;

typedef struct {
    u8 unk0[0x30];
    f32 frame;
} Motion;

typedef struct {
    u8 unk0[0x30];
    s128 position;
} Mark;

typedef struct {
    u8 unk0[0x20];
    s128 unk20;
    u8 unk30[0x10];
    s128 home;          /* 0x40: a place, and in w how far around it the robot may go */
    s32 unk50[2];
    s32 striking;       /* 0x58 */
    s32 awake;          /* 0x5C */
    s32 blink;          /* 0x60 */
    s32 flight;         /* 0x64 */
    f32 rise;           /* 0x68 */
    f32 ground;         /* 0x6C */
} Work;

typedef struct {
    u8 unk0[0x24];
    s32 id;
    s32 mode;
    f32 rate;
    f32 time;
    s32 lastId;
    f32 lastTime;
    f32 weight;
    f32 step;
    u8 unk44[0xD2C];
} Body;

typedef struct {
    u8 unk0[0x140];
    VecUnion position;  /* 0x0140 */
    VecUnion direction; /* 0x0150 */
    s128 unk160;
    VecUnion speed;     /* 0x0170 */
    s128 push;          /* 0x0180 */
    u8 unk190[0x40];
    Body body;          /* 0x01D0 */
    u8 unkF40[0x6210];
    s32 state;          /* 0x7150 */
    s32 energy;         /* 0x7154 */
    s32 unk7158[3];
    s32 frames;         /* 0x7164 */
    s32 unk7168;
    s32 waitKind;       /* 0x716C */
    s32 wait;           /* 0x7170 */
    s32 after;          /* 0x7174 */
    Effect *smoke[3];   /* 0x7178 */
    Effect *jets[4];    /* 0x7184 */
    Effect *dust;       /* 0x7194 */
    u8 unk7198[0x84];
    s32 unk721C;
    u8 unk7220[0x40];
    Work work;          /* 0x7260 */
} Robot;

typedef struct {
    s128 unk0;
    s128 position;
} Player;

typedef struct {
    s128 row[4];
} Turn;

s128 func_00184640(s128, s128, f32);
s32 func_00184BF0(Motion *);
Mark *saru_part_find(void *, s128);
void func_00184750(Robot *);
void func_001847A0(Robot *);
void func_00185518(Robot *, s32);
void func_00191DE0(s128, s128, s32, s32);
void script_set_global(s32, s128, s128);
s32 vibration_play(s128, s32);
void func_00359570(void *, s32);
void func_0035AB98(Robot *);
void func_0035ABD8(Robot *);
extern s128 D_005277B0[], D_00527970[], D_00527980[], D_00527990[], D_005279A0[], D_005279B0[], D_005279C0[], D_005279D0[];
extern s128 D_005279E0[], D_005279F0[], D_00527A00[], D_00527A10[], D_00527A20[], D_00527A30[];
void func_00185E70(void *, void *, void *);
s32 saru_play_sound(Robot *, s32);
void func_001861A8(void *, void *, void *);
f32 float_cos(f32); /* the cosine */
s32 sound_play(s32);
void mat_turn_y(Turn *, f32);
void camera_shake(f32, f32, f32, s32);
void effect_end(Effect *);
Effect *effect_make(s128, s128);
Effect *effect_make_turned(s128, s128, s128, f32);
Effect *effect_make_on(s128, Mark *, f32);
Effect *effect_set_matrix(Effect *, Mark *, f32);
Effect *effect_move(Effect *, s128);
Player *player_first(void);
s32 player_vehicle_kind(void);
s32 func_00359680(void *);
void func_0035AC28(Robot *, Motion *);
s128 func_00184D78(s32, s128, s128, s128 *, s32 *);
void func_0035B510(Robot *, Mark *);
void func_0035B550(Robot *, Mark *);
void func_0035B5D0(Robot *, Mark *);
void func_0035B610(Robot *, Mark *);

extern u8 D_004DFCD0[], D_004DFDA0[];
extern s128 D_00527AA0[], D_00527AB0[], D_00527AC0[], D_00527AD0[], D_00527AE0[], D_00527AF0[], D_00527B00[], D_00527B10[];
extern s128 D_00527B20[], D_00527B30[], D_00527B40[], D_00527B50[], D_00527B60[], D_00527B70[], D_00527B80[], D_00527B90[];
extern s128 D_00527BA0[], D_00527BB0[], D_00527BC0[], D_00527BD0[], D_00527BE0[], D_00527BF0[], D_00527C00[];

/* Starts an animation at once. */
static inline void play(Body *body, s32 id, s32 mode) {
    body->id = id;
    body->time = 0.0f;
    body->weight = 0.0f;
    body->mode = mode;
    body->rate = 1.0f;
}

/* Starts an animation that comes in step by step. */
static inline void blend(Body *body, s32 id, s32 mode, f32 step) {
    body->lastId = body->id;
    body->lastTime = body->time;
    body->id = id;
    body->time = 0.0f;
    body->mode = mode;
    body->step = step;
    body->weight = 1.0f;
    body->rate = 1.0f;
}

/* The state that follows when the animation is over. */
static inline void then(Robot *self, s32 state) {
    self->after = state;
    self->waitKind = 1;
    self->wait = 0;
}

/* Puts the robot into a state. */
void func_0035AC50(Robot *self, s32 state) {
    Work *work = &self->work;

    self->waitKind = 0;
    switch (state) {
    case 2:
        blend(&self->body, 1, 2, 0.1f);
        break;
    case 1:
        blend(&self->body, 0, 2, 0.1f);
        self->speed.v = 0;
        break;
    case 13:
        blend(&self->body, 11, 1, 0.1f);
        then(self, 1);
        self->speed.v = 0;
        break;
    case 6:
        blend(&self->body, 6, 1, 0.1f);
        self->speed.v = 0;
        break;
    case 7:
        play(&self->body, 7, 1);
        then(self, 1);
        self->speed.v = 0;
        break;
    case 3:
        play(&self->body, 2, 1);
        then(self, 4);
        func_00359570(self->unkF40, 2);
        self->direction.v = vec_sub(0, script_arg_of(D_003B2140[0], 5));
        self->speed.v = vec_scale(vec_normalize(script_arg_of(D_003B2140[0], 5)), 1.8f);
        work->rise = PER_FRAME(1.0f);
        work->blink = FRAMES_DOWN(370);
        break;
    case 14:
        blend(&self->body, 0, 2, 0.033333332f);
        work->rise = PER_FRAME(1.5f);
        break;
    case 8:
        play(&self->body, 2, 1);
        then(self, 255);
        self->direction.v = vec_sub(0, script_arg_of(D_003B2140[0], 5));
        self->speed.v = vec_scale(vec_normalize(script_arg_of(D_003B2140[0], 5)), 2.0f);
        work->rise = PER_FRAME(2.0f);
        break;
    case 4:
        play(&self->body, 5, 1);
        then(self, 1);
        self->speed.v = 0;
        break;
    case 11:
        play(&self->body, 9, 1);
        then(self, 10);
        break;
    case 10:
        blend(&self->body, 3, 1, 0.5f);
        then(self, 11);
        break;
    case 12:
        blend(&self->body, 10, 1, 0.1f);
        then(self, 1);
        self->speed.v = 0;
        break;
    case 5:
        blend(&self->body, 4, 1, 0.1f);
        then(self, 1);
        self->speed.v = 0;
        break;
    case 9:
        play(&self->body, 8, 1);
        then(self, 11);
        work->flight = 0;
        self->speed.v = 0;
        break;
    case 255: {
        Mark *mark;

        func_00184750(self);
        func_001847A0(self);
        mark = saru_part_find(&self->body, D_00527970[0]);
        if (mark) {
            effect_make_turned(D_00527980[0], mark->position, 0, 2.0f);
        }
        mark = saru_part_find(&self->body, D_00527990[0]);
        if (mark) {
            effect_make_turned(D_005279A0[0], mark->position, 0, 2.0f);
        }
        mark = saru_part_find(&self->body, D_005279B0[0]);
        if (mark) {
            effect_make_turned(D_005279C0[0], mark->position, 0, 2.0f);
        }
        mark = saru_part_find(&self->body, D_005279D0[0]);
        if (mark) {
            effect_make_turned(D_005279E0[0], mark->position, 0, 2.0f);
        }
        mark = saru_part_find(&self->body, D_005279F0[0]);
        if (mark) {
            effect_make_turned(D_00527A00[0], mark->position, 0, 2.0f);
        }
        effect_make_turned(D_00527A10[0], self->position.v, 0, 2.0f);
        func_0035ABD8(self);
        script_set_global(D_003B20A0.stage_values, work->unk20, D_00527A20[0]);
        sound_play(0x183);
        func_0035AB98(self);
        self->speed.v = 0;
        vibration_play(D_00527A30[0], 0);
        sound_play(0x281);
        sound_play(0x183);
        camera_shake(3.1f, 6.83f, 2.0f, 70);
        func_00191DE0(D_005277B0[0], vec_add_to_y(self->position.v, 5.0f), 4, 0);
        break;
    }
    }
    self->state = state;
    self->frames = 0;
}

/* Moves the robot; returns whether nothing was in its way. */
s32 func_0035B440(Robot *self) {
    s128 at;
    Work *work = &self->work;
    s128 from = self->position.v;
    s128 to = vec_add_to_y(vec_add(from, self->speed.v), work->rise);
    s32 free = 0;
    s128 hit = func_00184D78(self->unk721C, from, to, &at, &self->unk721C);

    if (!vec_equal(hit, to)) {
        self->speed.v = 0;
    } else {
        free = 1;
    }
    self->position.v = hit;
    if (self->position.f[1] < work->ground) {
        self->position.f[1] = work->ground;
        work->rise = 0.0f;
    }
    return free;
}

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

static inline s128 vec_toward(s128 from, s128 to, f32 step) {
    return vec_add(from, vec_limit(vec_sub(to, from), step));
}

/* Moves an effect; makes it first if there is none. */
static inline void show_at(Effect **effect, s128 name, s128 position) {
    if (*effect) {
        effect_move(*effect, position);
    } else {
        *effect = effect_make(name, position);
    }
}

/* The same for one that also turns with a mark. */
static inline void show_with(Effect **effect, s128 name, Mark *mark) {
    if (*effect) {
        effect_set_matrix(*effect, mark, 1.0f);
        effect_move(*effect, mark->position);
    } else {
        *effect = effect_make_on(name, mark, 1.0f);
    }
}

static inline void stop(Effect **effect) {
    if (*effect) {
        effect_end(*effect);
        *effect = 0;
    }
}

/* What the robot, a boss, does in each picture. */
void saru_robo_run_state(Robot *self, Motion *motion) {
    Work *work = &self->work;
    s128 player = player_first()->position;
    f32 distance = vec_x(vec_distance(player, self->position.v));

    func_0035AC28(self, motion);
    func_001861A8(self, &self->body, D_004DFCD0);
    func_00185E70(self, &self->body, D_004DFDA0);
    switch (self->state) {
    case 0:
    case 1:
        if (!work->awake) {
            break;
        }
        if (distance > 180.0f) {
            func_0035AC50(self, 2);
            break;
        }
        if (player_vehicle_kind() != 3) {
            if (distance < 10.0f) {
                func_0035AC50(self, 9);
            } else if (!(distance < 50.0f)) {
                func_0035AC50(self, 6);
            } else {
                func_0035AC50(self, 13);
            }
        } else {
            f32 ahead = vec_x(vec_dot(way_to(player, self->position.v), self->direction.v));

            if (distance < 120.0f) {
                if (!(ahead > 0.7f)) {
                    func_0035AC50(self, 9);
                } else {
                    func_0035AC50(self, 5);
                }
            } else if (ahead > 0.7f) {
                func_0035AC50(self, 7);
            } else {
                func_0035AC50(self, 2);
            }
        }
        /* fallthrough */
    case 12:
        func_0035B440(self);
        break;
    case 2: {
        s128 way = way_to(player, self->position.v);
        f32 ahead;

        self->direction.v = func_00184640(way, self->direction.v, PER_FRAME(0.04f));
        ahead = vec_x(vec_dot(way, self->direction.v));
        way = vec_scale(self->direction.v, 0.1f);
        self->push = vec_limit(vec_add(self->push, way), 0.1f);
        self->speed.v = vec_limit(vec_add(self->speed.v, self->push), PER_FRAME(0.5f));
        func_0035B440(self);
        if (player_vehicle_kind() != 3) {
            if (distance < 80.0f && ahead > 0.9f) {
                func_0035AC50(self, 13);
            } else if (distance < 100.0f && ahead > 0.9f) {
                func_0035AC50(self, 6);
            }
        } else if (distance < 80.0f) {
            if (random_unit() < 0.8f && ahead > 0.99f) {
                func_0035AC50(self, 5);
            }
        } else if (distance < 150.0f && ahead > 0.99f) {
            func_0035AC50(self, 7);
        }
        break;
    }
    case 10:
    case 11: {
        f32 away = vec_x(vec_length(vec_with_y(vec_sub(self->position.v, work->home), 0.0f)));
        s128 way = way_to(self->position.v, player);

        if (away > low_float(prot3w(pcpyud_a0(work->home))) - 40.0f) {
            Turn turn;

            way = way_to(self->position.v, work->home);
            mat_turn_y(&turn, 1.570796f);
            way = mat_apply(&turn, way);
            way = way_to(vec_add(work->home, vec_scale(way, away)), self->position.v);
        }
        self->direction.v = func_00184640(way, self->direction.v, 0.04f);
        way = vec_scale(self->direction.v, 0.1f);
        self->push = vec_limit(vec_add(self->push, way), 0.1f);
        self->speed.v = vec_limit(vec_add(self->speed.v, self->push), 1.5f);
        work->rise = float_cos(3.14192f * work->flight * 0.033333332f - 1.5707963f) * 0.5f;
        func_0035B440(self);
        if (self->state == 10 && (s32) motion->frame == 25) {
            Mark *mark = saru_part_find(&self->body, D_00527AA0[0]);

            if (mark) {
                func_0035B610(self, mark);
                saru_play_sound(self, 0x30);
            }
        }
        if (distance > 150.0f || work->flight++ > 300) {
            func_0035AC50(self, 12);
        }
        break;
    }
    case 5: {
        s32 frame = motion->frame;

        if (frame >= 61 && frame <= 96) {
            self->direction.v = func_00184640(way_to(player, self->position.v), self->direction.v, 0.002f);
        }
        if (frame < 90) {
            self->push = 0;
            self->speed.v = 0;
        } else if (frame >= 91 && frame <= 99) {
            self->push = vec_scale(self->direction.v, 1.0f);
            self->speed.v = vec_limit(vec_add(self->speed.v, self->push), 2.0f);
        } else if (frame >= 101) {
            self->push = 0;
            self->speed.v = vec_scale(self->speed.v, 0.5f);
        }
        if (frame >= 91 && frame <= 164) {
            work->striking = 1;
        }
        self->speed.v = vec_add(self->speed.v, self->push);
        func_0035B440(self);
        break;
    }
    case 13: {
        s32 frame = motion->frame;

        if (frame >= 52 && frame <= 77) {
            self->direction.v = func_00184640(way_to(player, self->position.v), self->direction.v, 0.04f);
        }
        if (frame >= 79 && frame <= 99) {
            work->striking = 1;
        }
        break;
    }
    case 4: {
        s32 frame = motion->frame;
        s128 home = work->home;

        if (frame >= 61 && frame <= 99) {
            s128 way = way_to(home, self->position.v);
            s128 direction = self->direction.v;

            self->direction.v = vec_normalize(vec_toward(direction, way, 0.05f));
        }
        if (frame == 108) {
            f32 away = vec_x(vec_length(vec_with_y(vec_sub(self->position.v, home), 0.0f)));

            work->rise = PER_FRAME(3.0f);
            self->speed.v = vec_scale(self->direction.v, away / EUROPE(66.66667f, 55.555563f));
        }
        if (frame >= 166 && frame <= 179) {
            work->striking = 1;
            self->speed.v = 0;
        }
        func_0035B440(self);
        break;
    }
    case 6:
        if ((s32) motion->frame >= 47 && (s32) motion->frame <= 329 && self->frames % 5 == 0) {
            Mark *mark = saru_part_find(&self->body, D_00527AB0[0]);

            if (mark) {
                func_0035B510(self, mark);
            }
            mark = saru_part_find(&self->body, D_00527AC0[0]);
            if (mark) {
                func_0035B510(self, mark);
            }
        }
        if (func_00184BF0(motion)) {
            func_0035AC50(self, 2);
        }
        break;
    case 7:
        switch ((s32) motion->frame) {
        case 158:
        case 231:
        case 303:
        case 378: {
            Mark *mark = saru_part_find(&self->body, D_00527AD0[0]);

            if (mark) {
                func_0035B5D0(self, mark);
            }
            break;
        }
        case 173:
        case 246:
        case 318:
        case 393: {
            Mark *mark = saru_part_find(&self->body, D_00527AE0[0]);

            if (mark) {
                func_0035B550(self, mark);
            }
            break;
        }
        }
        func_0035B440(self);
        break;
    case 3:
    case 8: {
        s32 frame = motion->frame;

        if (frame >= 57) {
            self->speed.v = vec_scale(self->speed.v, 0.9f);
        }
        if (frame == 38) {
            effect_make_turned(D_00527AF0[0], vec_with_y(self->position.v, work->ground), 0, 1.0f);
        }
        if (frame == 56) {
            Mark *mark;

            camera_shake(1.5f, 12.7f, 1.4f, 30);
            sound_play(0x1C6);
            sound_play(0x1C2);
            mark = saru_part_find(&self->body, D_00527B00[0]);
            if (mark) {
                effect_make_turned(D_00527B10[0], vec_with_y(mark->position, work->ground), 0, 1.0f);
            }
        }
        func_0035B440(self);
        break;
    }
    case 14:
        self->speed.v = vec_scale(self->speed.v, 0.95f);
        func_0035B440(self);
        if (self->frames > 160) {
            func_0035AC50(self, 1);
        }
        break;
    case 9:
        break;
    }
    if (self->state >= 9 && self->state <= 11) {
        Mark *mark = saru_part_find(motion, D_00527B20[0]);

        if (mark) {
            show_with(&self->jets[0], D_00527B30[0], mark);
        }
        mark = saru_part_find(motion, D_00527B40[0]);
        if (mark) {
            show_with(&self->jets[1], D_00527B50[0], mark);
        }
        mark = saru_part_find(motion, D_00527B60[0]);
        if (mark) {
            show_with(&self->jets[2], D_00527B70[0], mark);
        }
        mark = saru_part_find(motion, D_00527B80[0]);
        if (mark) {
            show_with(&self->jets[3], D_00527B90[0], mark);
        }
        {
            /* matching device: vec_with_y(self->position.v, work->ground) written out */
            s128 at = self->position.v;
            s128 low = pextlw(work->ground, at);

            at = pcpyud(at, at);
            at = pcpyld(at, low);
            show_at(&self->dust, D_00527BA0[0], at);
        }
    } else {
        stop(&self->jets[0]);
        stop(&self->jets[1]);
        stop(&self->jets[2]);
        stop(&self->jets[3]);
        stop(&self->dust);
    }
    if (self->energy < 250) {
        Mark *mark = saru_part_find(&self->body, D_00527BB0[0]);

        if (mark) {
            show_at(&self->smoke[0], D_00527BC0[0], mark->position);
        }
    } else {
        stop(&self->smoke[0]);
    }
    if (self->energy < 500) {
        Mark *mark = saru_part_find(&self->body, D_00527BD0[0]);

        if (mark) {
            show_at(&self->smoke[1], D_00527BE0[0], mark->position);
        }
    } else {
        stop(&self->smoke[1]);
    }
    if (self->energy < 1000) {
        Mark *mark = saru_part_find(&self->body, D_00527BF0[0]);

        if (mark) {
            show_at(&self->smoke[2], D_00527C00[0], mark->position);
        }
    } else {
        stop(&self->smoke[2]);
    }
    switch (self->waitKind) {
    case 1:
        if (func_00184BF0(motion)) {
            self->waitKind = 0;
            func_0035AC50(self, self->after);
        }
        break;
    case 2:
        if (--self->wait <= 0) {
            self->waitKind = 0;
            func_0035AC50(self, self->after);
        }
        break;
    }
    work->rise += -PER_FRAME(0.09f);
    work->blink = work->blink - 1 < 0 ? 0 : work->blink - 1;
    if (work->blink > 0 && !func_00359680(self->unkF40)) {
        func_00185518(self, work->blink);
    } else {
        func_00185518(self, 0);
    }
    work->awake = 0;
    self->frames++;
}
