#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

/* The names are guesses. */
typedef struct Effect Effect;
typedef struct Music Music;

typedef struct {
    s128 row[4];
} Mark;

typedef struct {
    f32 speed;
    f32 push;
    f32 turn;
} Pace;

typedef struct {
    u8 unk0[0x10];
    Pace walk;          /* 0x10 */
    Pace attack;        /* 0x1C */
    f32 brake;          /* 0x28 */
    f32 brake19;        /* 0x2C */
    f32 brake20;        /* 0x30 */
    f32 brake22;        /* 0x34 */
    f32 slower;         /* 0x38 */
    f32 ahead;          /* 0x3C */
    f32 near;           /* 0x40 */
    f32 start;          /* 0x44 */
    s32 walkTime;       /* 0x48 */
    s32 turns;          /* 0x4C */
} Settings;

typedef struct {
    u8 unk0[0x14];
    s32 hidden;         /* 0x14 */
    u8 unk18[0xC];
    s32 id;             /* 0x24 */
    s32 mode;           /* 0x28 */
    f32 rate;           /* 0x2C */
    f32 time;           /* 0x30 */
    s32 lastId;         /* 0x34 */
    f32 lastTime;       /* 0x38 */
    f32 weight;         /* 0x3C */
    f32 step;           /* 0x40 */
} Animation;

typedef struct {
    s128 unk0;
    s32 turns;          /* 0x10 */
    s32 unk14;
    u8 unk18[8];
    s128 name;          /* 0x20 */
    u8 unk30[0x20];
    s128 unk50;
    u8 unk60[0x10];
    s32 blink;          /* 0x70 */
    s32 unk74;
    s32 unk78;
    s32 other;          /* 0x7C */
} Work;

typedef struct {
    u8 unk0[0x140];
    VecUnion position;  /* 0x0140 */
    VecUnion direction; /* 0x0150 */
    s128 unk160;
    VecUnion speed;     /* 0x0170 */
    VecUnion push;      /* 0x0180 */
    u8 unk190[0x40];
    Animation body;     /* 0x01D0 */
    u8 unk214[0xD2C];
    u8 unkF40[0x80];
    Animation second;   /* 0x0FC0 */
    u8 unk1004[0x3C];
    s128 shown[4];      /* 0x1040 */
    u8 unk1080[0x60D0];
    s32 state;          /* 0x7150 */
    s32 unk7154[4];
    s32 frames;         /* 0x7164 */
    s32 unk7168;
    s32 waitKind;       /* 0x716C */
    s32 wait;           /* 0x7170 */
    s32 after;          /* 0x7174 */
    Effect *effect;     /* 0x7178 */
    u8 unk717C[0x94];
    Settings *settings; /* 0x7210 */
    u8 unk7214[0x4C];
    Work work;          /* 0x7260 */
} Robot;

typedef struct {
    s128 unk0;
    s128 position;
} Player;

s128 func_00184640(s128, s128, f32);
s32 func_00184BF0(void *);
Mark *saru_part_find(void *, s128);
void func_001853E8(void *, s128, s128, s128);
void func_00185518(Robot *, s32);
void func_00185E70(void *, void *, void *);
s32 saru_play_sound(Robot *, s32);
void func_001861A8(void *, void *, void *);
void func_00191DE0(s128, s128, s32, s32);
s32 vibration_play_level(s128, f32, s32);
Effect *effect_make(s128, s128);
Effect *effect_move(Effect *, s128);
Player *player_first(void);
s32 func_00359680(void *);
void func_00361D08(void);
void func_00361D48(void);
void func_00361DC8(Robot *, void *);
s32 func_00362678(void *, f32);

void func_00184558(s128, s128);
void func_00184750(Robot *);
void func_001847A0(Robot *);
void func_00185E00(Robot *, s32, s32, f32);
void func_00186108(Robot *);
void script_set_global(s32, s128, s128);
void vibration_play(s128, s32);
void object_delete(void *);
void object_remove(s32);
void camera_shake(f32, f32, f32, s32);
void effect_end(Effect *);
void func_00361D88(Robot *);
void func_00361DF0(Robot *);
void func_00361E20(void);

/* A pointer and a union, as the order of the reads and writes in state 23 shows. */
extern Music *D_003B215C[];
extern VecUnion D_005281B0[];
extern s128 D_005281A0[], D_005281C0[], D_005281D0[];
extern u8 D_004E02F0[], D_004E0890[];
extern s128 D_00528130[], D_005281E0[], D_005281F0[], D_00528200[], D_00528210[], D_00528220[];

/* Starts an animation. */
static inline void play(Animation *body, s32 id, s32 mode, f32 time) {
    body->id = id;
    body->time = time;
    body->weight = 0.0f;
    body->mode = mode;
    body->rate = 1.0f;
}

/* Starts an animation that comes in step by step. */
static inline void blend(Animation *body, s32 id, s32 mode) {
    body->lastId = body->id;
    body->lastTime = body->time;
    body->id = id;
    body->time = 0.0f;
    body->mode = mode;
    body->step = 0.1f;
    body->weight = 1.0f;
    body->rate = 1.0f;
}

/* The state that follows when the animation is over. */
static inline void then(Robot *self, s32 state) {
    self->after = state;
    self->waitKind = 1;
    self->wait = 0;
}

static inline void stop(Effect **effect) {
    if (*effect) {
        effect_end(*effect);
        *effect = 0;
    }
}

/* Puts the robot into a state. */
void func_00361E48(Robot *self, s32 state) {
    Work *work = &self->work;
    Settings *settings;
    Animation *second;

    work->unk14 = 0;
    work->unk74 = 0;
    settings = self->settings;
    switch (state) {
    case 0:
        play(&self->body, 0, 1, 0.0f);
        self->waitKind = 0;
        func_00185E00(self, 0, 1, 1.0f);
        break;
    case 4:
        func_00361DF0(self);
        play(&self->second, 0, 1, 62.0f);
        func_00185E00(self, 0, 2, 1.0f);
        break;
    case 1:
        func_00361E20();
        play(&self->body, 2, 1, 0.0f);
        then(self, 0);
        break;
    case 2:
    case 3:
        play(&self->body, 3, 1, 0.0f);
        then(self, 2);
        break;
    case 7:
        play(&self->body, 5, 1, 0.0f);
        then(self, 8);
        break;
    case 8:
        play(&self->body, 6, 2, 0.0f);
        work->unk14 = 1;
        work->unk78 = 1;
        self->second.hidden = 1;
        break;
    case 11:
        blend(&self->body, 9, 1);
        then(self, 2);
        work->unk14 = 1;
        break;
    case 13:
        work->unk78 = 0;
        blend(&self->body, 11, 1);
        then(self, 14);
        work->turns = 0;
        break;
    case 14:
        blend(&self->body, 12, 1);
        then(self, 17);
        work->turns++;
        break;
    case 15:
        work->turns++;
        play(&self->body, 13, 1, 0.0f);
        then(self, 14);
        break;
    case 16:
        work->turns++;
        play(&self->body, 14, 1, 0.0f);
        then(self, 14);
        break;
    case 17:
        work->unk78 = 1;
        play(&self->body, 15, 1, 0.0f);
        then(self, 18);
        work->unk14 = 2;
        break;
    case 18:
        play(&self->body, 16, 2, 0.0f);
        work->unk14 = 2;
        break;
    case 12:
        blend(&self->body, 10, 1);
        then(self, 2);
        break;
    case 19:
        work->unk78 = 1;
        camera_shake(2.0f, 4.0f, 0.5f, 40);
        play(&self->body, 17, 1, 46.0f);
        then(self, 20);
        self->speed.v = vec_scale(self->speed.v, settings->slower);
        self->push.v = 0;
        vibration_play(D_005281A0[0], 0);
        break;
    case 20:
        play(&self->body, 18, 1, 0.0f);
        then(self, 21);
        break;
    case 21:
        play(&self->body, 19, 1, 0.0f);
        then(self, 2);
        stop(&self->effect);
        break;
    case 22:
        work->unk78 = 0;
        stop(&self->effect);
        func_00186108(self);
        self->speed.v = vec_add(self->speed.v, vec_scale(self->direction.v, 0.8f));
        second = &self->second;
        blend(&self->body, 20, 1);
        then(self, 8);
        second->hidden = 0;
        play(second, 1, 1, 0.0f);
        break;
    case 23:
        work->unk78 = 0;
        func_00361E20();
        func_00184750(self);
        func_001847A0(self);
        blend(&self->body, 22, 1);
        self->waitKind = 0;
        script_set_global((s32) D_003B215C[0], work->unk50, D_005281B0[0].v);
        break;
    case 255:
        if (work->other) {
            object_delete((void *) work->other);
            object_remove(work->other);
            work->other = 0;
        }
        break;
    }
    self->state = state;
    self->frames = 0;
}

/* The end of the robot. */
void func_00362740(Robot *self) {
    Mark *mark = saru_part_find(&self->body, D_005281C0[0]);
    Work *work = &self->work;
    s128 at;

    if (mark) {
        at = mark->row[3];
    } else {
        at = self->position.v;
    }
    self->second.hidden = 1;
    func_00184558(work->name, at);
    func_00361D88(self);
    vibration_play(D_005281D0[0], 0);
}

static inline s128 vec_limit(s128 v, f32 max) {
    f32 d = vec_x(vec_length(v));

    if (max < d) {
        v = vec_scale(v, max / d);
    }
    return v;
}

/* The level direction from one place to another. */
static inline s128 way_to(s128 from, s128 to) {
    return vec_normalize(vec_with_y(vec_sub(to, from), 0.0f));
}

/* How far it is from one place to another. */
static inline f32 far_to(s128 from, s128 to) {
    return vec_x(vec_distance(to, from));
}

/* Turns towards a direction and goes ahead. */
static inline void walk(Robot *self, Settings *settings, s128 way) {
    self->direction.v = func_00184640(way, self->direction.v, PER_FRAME(settings->walk.turn));
    {
        s128 step = vec_scale(self->direction.v, PER_FRAME(settings->walk.push));

        self->push.v = vec_limit(vec_add(self->push.v, step), PER_FRAME(settings->walk.push));
    }
    self->speed.v = vec_limit(vec_add(self->speed.v, self->push.v), PER_FRAME(settings->walk.speed));
    self->position.v = vec_add(self->position.v, self->speed.v);
}

/* The same. Only here the European version leaves the strength of the push as it is. */
static inline void walk_on(Robot *self, Settings *settings, s128 way) {
    self->direction.v = func_00184640(way, self->direction.v, PER_FRAME(settings->walk.turn));
    {
        s128 step = vec_scale(self->direction.v, settings->walk.push);

        self->push.v = vec_limit(vec_add(self->push.v, step), PER_FRAME(settings->walk.push));
    }
    self->speed.v = vec_limit(vec_add(self->speed.v, self->push.v), PER_FRAME(settings->walk.speed));
    self->position.v = vec_add(self->position.v, self->speed.v);
}

/* The same, in an attack. */
static inline void attack(Robot *self, Settings *settings, s128 way) {
    self->direction.v = func_00184640(way, self->direction.v, PER_FRAME(settings->attack.turn));
    {
        s128 step = vec_scale(self->direction.v, PER_FRAME(settings->attack.push));

        self->push.v = vec_limit(vec_add(self->push.v, step), PER_FRAME(settings->attack.push));
    }
    self->speed.v = vec_limit(vec_add(self->speed.v, self->push.v), PER_FRAME(settings->attack.speed));
    self->position.v = vec_add(self->position.v, self->speed.v);
}

/* Moves an effect; makes it first if there is none. */
static inline void show_at(Effect **effect, s128 name, s128 position) {
    if (*effect) {
        effect_move(*effect, position);
    } else {
        *effect = effect_make(name, position);
    }
}

/* Slows down. */
static inline void slow_down(Robot *self, f32 step) {
    self->speed.v = vec_add(self->speed.v, vec_limit(vec_sub((s128) 0, self->speed.v), step));
    self->position.v = vec_add(self->position.v, self->speed.v);
}

/* What a walking robot that is a boss does in each picture. */
void saru_usi_run_state(Robot *self, void *motion) {
    Animation *body = &self->body;
    Work *work = &self->work;
    Settings *settings = self->settings;

    func_00361DC8(self, motion);
    func_00185E70(self, body, D_004E02F0);
    func_001861A8(self, body, D_004E0890);
    switch (self->state) {
    case 3:
        if (far_to(self->position.v, player_first()->position) < settings->start) {
            func_00361E48(self, 7);
        } else {
            func_00361E48(self, 13);
        }
        break;
    case 2:
        if (func_00184BF0(motion)) {
            if (far_to(self->position.v, player_first()->position) < settings->start) {
                func_00361E48(self, 7);
            } else {
                func_00361E48(self, 13);
            }
        }
        break;
    case 4:
        if (self->frames == 1) {
            effect_make(D_005281F0[0], saru_part_find(body, D_005281E0[0])->row[3]);
            saru_play_sound(self, 0x1143);
        }
        if (self->frames == 54) {
            body->id = 1;
            body->mode = 1;
            self->after = 2;
            body->rate = 1.0f;
            body->weight = 0;
            body->time = 0;
            self->waitKind = 1;
            self->wait = 0;
        }
        if (self->frames == 100) {
            self->second.hidden = 1;
        }
        break;
    case 7:
    case 8:
        walk(self, settings, way_to(self->position.v, player_first()->position));
        if (self->state == 8 && (s32) body->time % 20 == 0) {
            vibration_play_level(D_00528200[0], 0.9f, 0);
        }
        if (self->frames > settings->walkTime || work->unk74) {
            func_00361E48(self, 11);
        }
        func_00362678(self, -10.0f);
        break;
    case 14:
        if (func_00184BF0(motion)) {
            s128 player = player_first()->position;
            s128 way = way_to(self->position.v, player);
            f32 distance = vec_x(vec_distance(player, self->position.v));
            f32 side = low_float(prot3w(vec_cross(way, self->direction.v)));
            f32 ahead = vec_x(vec_dot(way, self->direction.v));

            if (distance < settings->near) {
                func_00361E48(self, 7);
            } else if (ahead > settings->ahead && work->turns >= 3) {
                func_00361E48(self, 17);
            } else if (work->turns > settings->turns) {
                func_00361E48(self, 7);
            } else if (distance < settings->near) {
                func_00361E48(self, 7);
            } else if (side > 0.1f || (ahead < 0.0f && side > 0.0f)) {
                func_00361E48(self, 15);
            } else if (side < -0.1f || (ahead < 0.0f && side < 0.0f)) {
                func_00361E48(self, 16);
            } else {
                func_00361E48(self, 14);
            }
        }
        break;
    case 15:
    case 16: {
        s128 player = player_first()->position;
        f32 step = (body->time - 21.0f) * (1 / 21.0f);
        s128 way;

        step = 1.0f - step * step;
        if (step < 0.0f) {
            step = 0.0f;
        } else {
            step *= 0.04f;
        }
        way = way_to(self->position.v, player);
        if (vec_x(vec_distance(way, self->direction.v)) > step) {
            s128 side;

            if (self->state == 15) {
                side = vec_set(-self->direction.f[2], 0.0f, self->direction.f[0], 0.0f);
            } else {
                side = vec_set(self->direction.f[2], 0.0f, -self->direction.f[0], 0.0f);
            }
            self->direction.v = vec_normalize(vec_add(self->direction.v, vec_scale(side, step)));
        } else {
            self->direction.v = way;
        }
        if (work->turns > settings->turns || far_to(self->position.v, player) < settings->near) {
            func_00361E48(self, 17);
        }
        break;
    }
    case 17:
        if (body->time > 76.0f) {
            attack(self, settings, way_to(self->position.v, player_first()->position));
        }
        break;
    case 18: {
        s128 player = player_first()->position;

        attack(self, settings, way_to(self->position.v, player));
        if (vec_x(vec_dot(vec_normalize(vec_sub(player, self->position.v)), self->direction.v)) < 0.0f) {
            func_00361E48(self, 12);
        }
        break;
    }
    case 11:
        self->direction.v = func_00184640(way_to(self->position.v, player_first()->position), self->direction.v, 0.01f);
        slow_down(self, settings->brake);
        func_00362678(self, -10.0f);
        break;
    case 12:
        slow_down(self, settings->brake);
        break;
    case 19: {
        Mark *mark;

        slow_down(self, settings->brake19);
        mark = saru_part_find(body, D_00528210[0]);
        show_at(&self->effect, D_00528220[0], mark->row[3]);
        func_00362678(self, -10.0f);
        break;
    }
    case 20:
        slow_down(self, settings->brake20);
        func_00362678(self, -10.0f);
        break;
    case 22: {
        s128 player = player_first()->position;

        if (body->time > 210.0f) {
            walk_on(self, settings, way_to(self->position.v, player));
        } else {
            slow_down(self, settings->brake22);
        }
        func_00362678(self, -10.0f);
        break;
    }
    case 23:
        if (self->frames == 350) {
            func_00362740(self);
            func_00191DE0(D_00528130[0], vec_add_to_y(self->position.v, 5.0f), 4, 0);
        }
        if (self->frames > 400) {
            self->body.hidden = (self->frames >> 1) & 1;
            if (self->frames > 520) {
                func_00361E48(self, 255);
                return;
            }
        }
        break;
    }
    func_001853E8(self->shown, self->position.v, self->direction.v, self->unk160);
    if (work->blink > 0 && --work->blink > 0 && !func_00359680(self->unkF40)) {
        func_00185518(self, work->blink);
    } else {
        func_00185518(self, 0);
    }
    if (work->unk78) {
        func_00361D48();
    } else {
        func_00361D08();
    }
    switch (self->waitKind) {
    case 1:
        if (func_00184BF0(motion)) {
            self->waitKind = 0;
            func_00361E48(self, self->after);
        }
        break;
    case 2:
        if (--self->wait <= 0) {
            self->waitKind = 0;
            func_00361E48(self, self->after);
        }
        break;
    }
    self->frames++;
}
