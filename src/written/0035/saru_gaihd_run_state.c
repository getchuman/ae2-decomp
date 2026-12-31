#include "common.h"
#include "mmi.h"
#include "script_stack.h"
#include "vu0.h"
#include "game.h"
#include "version.h"

/* Matching device: an enum is a type of its own, so its fields do not overlap the counters of the script stack. */
typedef enum { E32_LOW = -0x7FFFFFFF, E32_HIGH = 0x7FFFFFFF } E32;

/* The names are guesses. */
typedef struct {
    u8 unk0[0x40];
    f32 turn;          /* 0x40 */
    f32 speed;         /* 0x44 */
} Settings;

typedef struct {
    u8 unk0[0x50];
    E32 target;        /* 0x50 */
    s32 unk54;
    f32 ground;        /* 0x58 */
    f32 height;        /* 0x5C */
    f32 rise;          /* 0x60 */
    s32 timer;         /* 0x64 */
} State;

typedef struct {
    u8 unk0[0x140];
    s128 position;     /* 0x140 */
    s128 direction;    /* 0x150 */
    s128 scale;        /* 0x160 */
    s128 velocity;     /* 0x170 */
    u8 unk180[0xDC0];
    u8 unkF40[0x6210];
    s32 action;        /* 0x7150 */
    s32 unk7154;
    u8 unk7158[0xB8];
    Settings *settings; /* 0x7210 */
    u8 unk7214[8];
    s32 unk721C;
    u8 unk7220[0x40];
    State state;       /* 0x7260 */
} Object;

typedef struct {
    u8 unk0[0x30];
    f32 frame;         /* 0x30 */
    u8 unk34[0x4C];
    s128 matrix[4];    /* 0x80 */
} Model;

typedef struct Actor {
    u8 unk0[0x10];
    s128 position;     /* 0x10 */
    u8 unk20[0x18];
    s128 (*receive)(struct Actor *, s32, s128); /* 0x38 */
} Actor;

/* Where something can be held. */
typedef struct {
    u8 unk0[0x20];
    s128 direction;    /* 0x20 */
    s128 position;     /* 0x30 */
} Place;

s128 func_00184640(s128, s128, f32);
s128 func_00184D78(s32, s128, s128, s128 *, s32 *);
void func_001853E8(s128 *, s128, s128, s128);
void func_00185518(Object *, s32);
void saru_play_sound(Object *, s32);
s32 func_00185FF8(Object *, s32, s32);
Actor *func_001DA978(s32);
s32 effect_make(s128, s128);
Actor *player_first(void);
void func_00355870(Object *, Model *);
void func_00358280(Object *, s32);
s32 func_00359680(u8 *);

extern ScriptValue D_00527660;
extern ScriptValue D_00527670;

/* As vec_equal, but the shift drops the fourth comparison, so only x, y and z must agree. */
static inline s32 same_xyz(s128 a, s128 b) {
    u64 p = ppach_0b(pceqw(a, b));

    __asm__("nor %0,$0,%1" : "=r"(p) : "r"(p));
    return (p << 16) == 0;
}

/* A vector shortened to a length. */
static inline s128 limit_length(s128 v, f32 limit) {
    f32 length = vec_x(vec_length(v));

    if (length > limit) {
        v = vec_scale(v, limit / length);
    }
    return v;
}

static inline s128 step_towards(s128 to, s128 from, f32 step) {
    return vec_add(from, limit_length(vec_sub(to, from), step));
}

void saru_gaihd_run_state(Object *self, Model *model) {
    State *state = &self->state;

    func_001853E8(model->matrix, self->position, self->direction, self->scale);
    if (self->action < 20) {
        return;
    }
    func_00355870(self, model);
    {
        s128 player = player_first()->position;

        switch (self->action) {
        case 20: {
            Settings *settings = self->settings;
            s128 stop, wanted, way, next;

            func_00185FF8(self, 0, 0x24A6);
            way = vec_normalize(vec_with_y(vec_sub(player, self->position), 0.0f));
            if (vec_x(vec_dot(way, self->direction)) > 0.0f) {
                self->direction = func_00184640(way, self->direction, PER_FRAME(settings->turn));
            }
            self->velocity = vec_scale(vec_normalize(self->direction), PER_FRAME(settings->speed));
            wanted = vec_add(self->position, self->velocity);
            next = func_00184D78(self->unk721C, self->position, wanted, &stop, &self->unk721C);
            if (same_xyz(next, wanted)) {
                self->position = wanted;
            } else {
                self->position = next;
                if (self->unk7154 == 1000) {
                    func_00358280(self, 21);
                } else {
                    func_00358280(self, 22);
                }
                saru_play_sound(self, 0x24A7);
            }
            if ((D_003B20A0.frame >> 2) & 1) {
                effect_make(D_00527660.q, self->position);
            }
            break;
        }
        case 21:
        case 22: {
            s32 frame = (s32) model->frame;

            if (frame % 60 == 7) {
                state->rise = 2.0f;
                saru_play_sound(self, 0x24A5);
            }
            state->height += state->rise;
            state->rise += -0.2f;
            if (state->height < 0.0f) {
                state->height = 0.0f;
                state->rise = 0.0f;
            }
            if (state->height > 0.0f) {
                s128 stop, wanted, next;

                self->velocity = vec_scale(vec_normalize(self->direction), 1.0f);
                wanted = vec_add(self->position, self->velocity);
                next = func_00184D78(self->unk721C, self->position, wanted, &stop, &self->unk721C);
                if (same_xyz(next, wanted)) {
                    self->position = wanted;
                } else {
                    self->position = next;
                }
            } else {
                self->direction = func_00184640(vec_normalize(vec_with_y(vec_sub(func_001DA978(state->target)->position, self->position), 0.0f)), self->direction, 0.05f);
            }
            ((f32 *) &self->position)[1] = state->ground + state->height;
            if (self->action == 22 && frame == 120) {
                model->frame = 60.0f;
            }
            if (vec_x(vec_distance(self->position, func_001DA978(state->target)->position)) < 20.0f) {
                Actor *target = func_001DA978(state->target);

                if (vec_is_zero(target->receive(target, 0x3B, 0))) {
                    func_00358280(self, 23);
                }
            }
            break;
        }
        case 23: {
            Actor *target;
            Place *place;

            script_begin();
            script_push(D_00527670.q);
            target = func_001DA978(state->target);
            place = (Place *) low_word(target->receive(target, 0x3C, 0));
            script_end();
            if (place != NULL) {
                s128 direction = vec_normalize(vec_with_y(place->direction, 0.0f));

                self->position = step_towards(place->position, self->position, 1.0f);
self->direction = func_00184640(direction, self->direction, 0.1f);
                if (vec_x(vec_distance(self->position, place->position)) < 1.0f) {
                    func_00358280(self, 0);
                    target = func_001DA978(state->target);
                    target->receive(target, 0x3E, 0);
                }
            }
            break;
        }
        }
    }
    if (state->timer > 0 && --state->timer > 0 && !func_00359680(self->unkF40)) {
        func_00185518(self, state->timer);
        return;
    }
    func_00185518(self, 0);
}
