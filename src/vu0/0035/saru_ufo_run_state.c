#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "game.h"
#include "version.h"

/* The names are guesses. */
typedef struct Effect Effect;

typedef struct {
    s128 row[4];
} Mark;

typedef struct {
    u8 unk0[0x4F0];
    Mark marks[4];      /* 0x4F0 */
} Motion;

typedef struct {
    u8 unk0[0x10];
    f32 speed;          /* 0x10 */
    f32 chaseSpeed;     /* 0x14 */
    s32 chaseTime;      /* 0x18 */
    s32 aimTime;        /* 0x1C */
    f32 aimSpeed;       /* 0x20 */
    f32 near3;          /* 0x24 */
    f32 far3;
    f32 chance3;
    f32 near6;          /* 0x30 */
    f32 far6;
    f32 chance6;
    f32 pause;          /* 0x3C */
    f32 near9;          /* 0x40 */
    f32 far9;
    f32 chance9;
} Settings;

typedef struct {
    u8 unk0[0x20];
    s128 held;          /* 0x20 */
    u8 unk30[0x40];
    s128 goal;          /* 0x70 */
    u8 unk80[0x10];
    s128 aim;           /* 0x90 */
    s32 unkA0;
    s32 chase;          /* 0xA4 */
    s32 pause;          /* 0xA8 */
    s32 aiming;         /* 0xAC */
    s32 blink;          /* 0xB0 */
    s32 unkB4;
    s32 unkB8;
} Work;

typedef struct {
    s128 matrix[4];
    u8 unk40[0x18];
    s64 id;             /* 0x0058 */
    u8 unk60[0xE0];
    VecUnion position;  /* 0x0140 */
    VecUnion direction; /* 0x0150 */
    s128 unk160;
    VecUnion speed;     /* 0x0170 */
    VecUnion push;      /* 0x0180 */
    u8 unk190[0x40];
    u8 body[0xD70];     /* 0x01D0 */
    u8 unkF40[0x100];
    s128 shown[4];      /* 0x1040 */
    u8 unk1080[0x60D0];
    s32 state;          /* 0x7150 */
    s32 energy;         /* 0x7154 */
    u32 unk7158;
    s32 unk715C[2];
    s32 frames;         /* 0x7164 */
    s32 unk7168;
    s32 waitKind;       /* 0x716C */
    s32 wait;           /* 0x7170 */
    s32 after;          /* 0x7174 */
    Effect *beam;       /* 0x7178 */
    s32 unk717C;
    Effect *smoke[2];   /* 0x7180 */
    u8 unk7188[0x88];
    Settings *settings; /* 0x7210 */
    s32 who;            /* 0x7214 */
    s32 unk7218;
    s32 unk721C;
    s32 unk7220;
    f32 height;         /* 0x7224 */
    u8 unk7228[0x38];
    Work work;          /* 0x7260 */
} Robot;

typedef struct {
    s128 unk0;
    s128 position;
} Player;

s32 func_00184BF0(Motion *);
Mark *saru_part_find(void *, s128);
s128 func_00184D78(s32, s128, s128, s128 *, s32 *);
void func_001853E8(Robot *, s128, s128, s128);
void func_00185518(Robot *, s32);
s32 saru_play_sound(Robot *, s32);
s32 func_00185FF8(Robot *, s32, s32);
void func_00186158(Robot *, s32);
void func_001861A8(void *, void *, void *);
s32 sound_play(s32);
void func_001C8ED8(f32);
void mat_turn_y(void *, f32);
void func_001C9C38(void *, s32);
s32 func_001D2D68(s128, s128, s128 *, s128 *);
s32 func_001DA978(s32);
void object_delete(void *);
void *func_001F8B50(s128, s128, s128, s128, s32, Player *, s64);
void effect_end(Effect *);
void effect_kill(Effect *);
Effect *effect_make(s128, s128);
Effect *effect_make_on(s128, void *, f32);
Effect *effect_move(Effect *, s128);
void func_00281910(Effect *, s128, s128, s32, s32);
Player *player_first(void);
s32 player_state(void);
s32 player_is_frozen(void);
s32 player_health(void);
s32 func_00359680(void *);
s32 func_0035ED30(s32);
void func_0035ED48(s32);
void func_0035EF48(Robot *, Motion *);
void func_0035F128(Robot *, s32);
void func_0035F178(Robot *, s32);
void func_0035F768(Robot *);

extern u8 D_004E0190[];
extern s128 D_00527EE0[], D_00527EF0[], D_00527F00[], D_00527F10[], D_00527F20[], D_00527F30[], D_00527F40[], D_00527F50[];
extern s128 D_00527F60[], D_00527F70[], D_00527F80[], D_00527F90[], D_00527FA0[], D_00527FB0[], D_00527FC0[];

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s128 vec_limit(s128 v, f32 max) {
    f32 d = vec_x(vec_length(v));

    if (max < d) {
        v = vec_scale(v, max / d);
    }
    return v;
}

static inline s128 vec_toward(s128 from, s128 to, f32 step) {
    return vec_add(from, vec_limit(vec_sub(to, from), step));
}

/* The same, but a vector that is too long becomes only a little shorter. */
static inline s128 vec_ease(s128 v, f32 max) {
    f32 d = vec_x(vec_length(v));

    if (max < d) {
        f32 to = max;

        /* matching device: the do-while; the copy of max stands before the constant */
        do {
            if (to - 0.01f < d) {
                to = to - 0.01f;
            }
        } while (0);
        v = vec_scale(v, to / d);
    }
    return v;
}

/* func_001C8ED8 leaves cosine and sine in $vf1. */
static inline s128 circle(void) {
    s128 r;

    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r));
    return r;
}

static inline s128 script_float(f32 value) {
    s128 r;

    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(value));
    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(r));
    return r;
}

/* Message 12 with a matrix, a name and a number. */
static inline void send_message_12(s32 who, VecUnion *m, s128 v, f32 last) {
    script_begin();
    script_push(m[0].v);
    script_push(m[1].v);
    script_push(m[2].v);
    script_push(m[3].v);
    script_push(v);
    script_push(script_float(last));
    SCRIPT_RECEIVER(who)(who, 12, (s128) 0);
    script_end();
}

/* Whether x, y and z are the same. */
static inline s32 same_xyz(s128 a, s128 b) {
    return ((~(ppach_0b(pceqw(a, b)))) << 16) == 0;
}

/* Moves an effect; makes it first if there is none. */
static inline void show_at(Effect **effect, s128 name, s128 position) {
    if (*effect) {
        effect_move(*effect, position);
    } else {
        *effect = effect_make(name, position);
    }
}

static inline void stop(Effect **effect) {
    if (*effect) {
        effect_end(*effect);
        *effect = 0;
    }
}

/* The place of a mark of the body; without the mark that of the robot. */
static inline s128 place_of(Robot *self, void *body, s128 name) {
    Mark *mark = saru_part_find(body, name);

    return mark ? mark->row[3] : self->position.v;
}

/* What a flying robot that is a boss does in each picture. */
void saru_ufo_run_state(Robot *self, Motion *motion) {
    Work *work = &self->work;
    u8 *body;

    func_0035EF48(self, motion);
    body = self->body;
    func_001861A8(self, body, D_004E0190);
    if (work->unkB4) {
        func_00185FF8(self, 0, 0x2460);
    } else {
        func_00186158(self, 0);
    }
    if (work->chase > 0) {
        func_00185FF8(self, 1, 0x2466);
    } else {
        func_00186158(self, 1);
    }
    if (work->aiming > 0) {
        func_00185FF8(self, 2, 0x2463);
    } else {
        func_00186158(self, 2);
    }
    if (work->unkA0 > 0) {
        func_00185FF8(self, 3, 0x2464);
    } else {
        func_00186158(self, 3);
    }
    switch (self->state) {
    case 2: {
        Settings *settings = self->settings;
        f32 distance;
        s32 dice;

        func_0035F768(self);
        if (self->position.f[1] < self->height - 4.0f) {
            self->push.f[1] = 0.06f;
        } else {
            self->push.f[1] = -0.06f;
        }
        self->push.v = vec_limit(self->push.v, 1.0f);
        if (work->pause > 0) {
            self->push.v = 0;
            self->speed.v = 0;
            work->pause--;
        }
        self->speed.v = vec_add(self->speed.v, self->push.v);
        self->speed.v = vec_ease(self->speed.v, PER_FRAME(settings->speed));
        func_001C8ED8((f32) D_003B20A0.frame * 0.1f);
        self->speed.f[0] += low_float(pcpyud_a0(circle())) * 0.04f;
        self->speed.f[1] += (low_float(prot3w(circle())) + 1.0f) * 0.02f;
        self->speed.f[2] += low_float(circle()) * 0.04f;
        {
            s128 normal;
            s128 to = vec_add(self->position.v, self->speed.v);
            s128 hit = func_00184D78(self->unk721C, self->position.v, to, &normal, &self->unk721C);
            s32 free = same_xyz(hit, to);

            self->position.v = hit;
            if (!free && low_float(prot3w(normal)) == 0.0f) {
                VecUnion turn[4];

                mat_turn_y(turn, low_float(vec_random()) * 0.5f);
                self->push.v = mat_apply(turn, vec_scale(normal, 0.5f));
            }
        }
        if (!func_00184BF0(motion)) {
            break;
        }
        dice = random_unit() * 100.0f;
        settings = self->settings;
        distance = vec_x(vec_distance(self->position.v, player_first()->position));
        if (settings) {
            if (distance < settings->far6 && distance > settings->near6 && dice < settings->chance6 && player_health() > 0
                && func_0035ED30(self->who)) {
                func_0035F178(self, 6);
                break;
            }
            if (distance < settings->far9 && distance > settings->near9 && (s32) (random_unit() * 100.0f) < settings->chance9) {
                func_0035F178(self, 9);
                break;
            }
            if (distance < settings->far3 && distance > settings->near3 && (s32) (random_unit() * 100.0f) < settings->chance3) {
                func_0035F178(self, 3);
                break;
            }
        }
        func_0035F178(self, 2);
        break;
    }
    case 6: {
        Settings *settings = self->settings;
        s128 player;
        s128 way;
        Work *here;

        func_0035F768(self);
        here = &self->work;
        here->chase++;
        player = player_first()->position;
        way = vec_sub(player, self->position.v);
        way = vec_normalize(vec_with_y(way, 0.0f));
        if (here->chase > FRAMES(60)) {
            self->push.v = vec_limit(vec_add(self->push.v, way), 0.5f);
            self->speed.v = vec_add(self->speed.v, self->push.v);
            self->speed.v = vec_limit(self->speed.v, PER_FRAME(settings->chaseSpeed));
        } else {
            self->speed.v = 0;
            self->push.v = 0;
        }
        {
            s128 normal;
            s128 to = vec_add(self->position.v, self->speed.v);
            s128 hit = func_00184D78(self->unk721C, self->position.v, to, &normal, &self->unk721C);
            s32 free = same_xyz(hit, to);

            self->position.v = hit;
            if (!free && low_float(prot3w(normal)) == 0.0f) {
                VecUnion turn[4];

                mat_turn_y(turn, low_float(vec_random()) * 0.5f);
                self->push.v = mat_apply(turn, vec_scale(normal, 0.5f));
            }
        }
        if (self->frames > settings->chaseTime || !player_health()) {
            s32 who = self->who;

            here->pause = settings->pause;
            func_0035ED48(who);
            func_0035F178(self, 2);
        } else if (here->chase > FRAMES(60)) {
            way = vec_normalize(vec_sub(player, self->position.v));
            if (vec_x(vec_dot(way, vec_with_y((s128) 0, -1.0f))) > 0.8f
                && self->frames > 30) {
                func_0035F178(self, 7);
                here->held = player_first()->position;
            }
        }
        break;
    }
    case 7: {
        Work *here = &self->work;
        s128 down = vec_with_y((s128) 0, -10.0f);
        s128 from = vec_add(self->position.v, down);

        if (here->chase > 0) {
            here->chase--;
        }
        here->held = vec_add(here->held, vec_limit(vec_sub(from, here->held), 1.0f));
        if (player_state() == 40 || !player_is_frozen()) {
            s32 who = self->who;

            here->chase = 0;
            func_0035ED48(who);
            func_0035F178(self, 2);
        } else {
            VecUnion place[4];

            mat_identity(place);
            place[3].v = vec_with_w(here->held, 1.0f);
            send_message_12((s32) player_first(), place, D_00527EE0[0], 0.0f);
            if (vec_x(vec_distance(here->held, from)) < 0.1f) {
                if (self->wait++ > 60) {
                    func_0035F178(self, 8);
                    self->wait = 0;
                }
            } else {
                self->wait = 0;
            }
        }
        break;
    }
    case 8: {
        VecUnion place[4];

        mat_identity(place);
        place[3].v = vec_with_w(work->held, 1.0f);
        send_message_12((s32) player_first(), place, (s128) 0, 0.0f);
        if (work->chase > 0) {
            work->chase--;
        }
        if (++self->wait == 1) {
            effect_make(D_00527EF0[0], vec_add(self->position.v, vec_with_y((s128) 0, 3.9999998f)));
            sound_play(0x2467);
        }
        if (self->wait > 90) {
            func_0035ED48(self->who);
            func_0035F178(self, 2);
            func_0035F128(self, 0);
            send_message_8((s32) player_first(), 0, func_001DA978(self->who), 0x16, 0x8000A, self->position.v, (s128) 0);
        }
        break;
    }
    case 4:
        if (self->wait == 1) {
            s32 i;

            for (i = 0; i < 4; i++) {
                object_delete(func_001F8B50(D_00527F00[0], motion->marks[i].row[3], motion->marks[i].row[0], D_00527F10[0], 0x16,
                                            player_first(), self->id));
            }
        }
        break;
    case 11:
        self->push.v = 0;
        self->speed.v = vec_limit(vec_sub(work->goal, self->position.v), 0.5f);
        self->position.v = vec_add(self->position.v, self->speed.v);
        if (vec_x(vec_distance(self->position.v, work->goal)) < 0.1f) {
            func_0035F178(self, 255);
        }
        break;
    case 9: {
        Settings *settings;

        func_0035F768(self);
        if (!self->beam) {
            self->beam = effect_make(D_00527F20[0], self->position.v);
        } else {
            s32 aimTime;
            f32 aimSpeed;

            settings = self->settings;
            aimTime = settings->aimTime;
            aimSpeed = settings->aimSpeed;
            effect_move(self->beam, self->position.v);
            if (++work->aiming > aimTime) {
                Effect *beam;
                s128 place[4];

                if (self->beam) {
                    effect_kill(self->beam);
                    self->beam = 0;
                }
                work->aiming = 0;
                work->unkA0 = 1;
                mat_identity(place);
                place[2] = vec_normalize(vec_sub(work->aim, self->position.v));
                func_001C9C38(place, 1);
                place[3] = vec_with_w(self->position.v, 1.0f);
                effect_make_on(D_00527F30[0], place, 1.0f);
                effect_make(D_00527F40[0], work->aim);
                beam = effect_make(D_00527F50[0], self->position.v);
                func_00281910(beam, D_00527F60[0], work->aim, 0, 1);
                saru_play_sound(self, 0x2465);
                func_0035F178(self, 10);
                work->pause = settings->pause;
            } else {
                s128 hit;
                s128 normal;
                s128 player = player_first()->position;

                if (func_001D2D68(self->position.v, player, &hit, &normal) == 2) {
                    work->aim = vec_toward(work->aim, hit, aimSpeed);
                } else if (func_001D2D68(vec_add_to_y(player, 1.0f), vec_add_to_y(player, -100.0f), &hit, &normal) == 2) {
                    work->aim = vec_toward(work->aim, hit, aimSpeed);
                } else {
                    work->aim = vec_toward(work->aim, player, aimSpeed);
                }
            }
        }
        break;
    }
    case 3:
    case 5:
    case 10:
        break;
    }
    switch (self->waitKind) {
    case 1:
        if (func_00184BF0(motion)) {
            self->waitKind = 0;
            func_0035F178(self, self->after);
        }
        break;
    case 2:
        if (--self->wait <= 0) {
            self->waitKind = 0;
            func_0035F178(self, self->after);
        }
        break;
    }
    if (self->energy <= 1000 && self->state != 255) {
        if (self->energy < 1000) {
            s128 at = place_of(self, body, D_00527F70[0]);

            show_at(&self->smoke[0], D_00527F80[0], at);
        } else {
            stop(&self->smoke[0]);
        }
        if (self->energy <= 500) {
            s128 at = place_of(self, body, D_00527F90[0]);

            show_at(&self->smoke[1], D_00527FA0[0], at);
        } else {
            stop(&self->smoke[1]);
        }
        if (self->energy <= 0 && random_unit() < 0.016666666f) {
            s32 sound;

            effect_make(D_00527FC0[0], place_of(self, body, D_00527FB0[0]));
            switch (D_003B20A0.frame & 3) {
            default:
                sound = 0x281;
                break;
            case 1:
                sound = 0x282;
                break;
            case 2:
                sound = 0x283;
                break;
            case 3:
                sound = 0x284;
                break;
            }
            saru_play_sound(self, sound);
        }
    }
    self->frames++;
    if (work->blink > 0 && --work->blink > 0 && !func_00359680(self->unkF40)) {
        func_00185518(self, work->blink);
    } else {
        func_00185518(self, 0);
    }
    func_001853E8(self, self->position.v, self->direction.v, self->unk160);
    if (self->unk7158 >= 2) {
        mat_copy(self->shown, self->matrix);
    }
}
