#include "common.h"
#include "mmi.h"

#include "ground.h"
#include "angles.h"
#include "float_minmax.h"
#include "vec_random_xz.h"
#include "version.h"

/* The names are guesses. */
typedef struct {
    u8 pad0[0xC0];
    f32 near;
    u8 padC4[0x1C];
    s128 motion;
    f32 radius;
    f32 acceleration;
    f32 speed;
    f32 turn;
    f32 turnSpeed;
    u8 pad104[0x3C];
    s128 name;
} Settings;

typedef struct {
    s128 place;
    s32 stopped;
} State;

typedef struct {
    s32 pad0[4];
    s128 place;
} Thing;

typedef struct {
    s32 pad0[4];
    s32 (*next)(s32);
} Mind;

Settings *minion_config(s32);
s32 func_001E7218(s32);
s64 func_001E7288(s32);
s32 func_001E7298(s32);
s32 minion_model(s32);
void func_001E7358(s32, s32);
Mind *minion_states(s32) __attribute__((pure));
s32 minion_state_step(s32);
s32 minion_flags(s32);
void minion_clear_flags(s32, s32);
void func_001E7508(s32, f32);
State *minion_state_work(s32, s32) __attribute__((pure));
s32 minion_next_step(s32);
s32 minion_enter_state(s32, s32 (*)(s32));
f32 minion_accelerate(s32, f32, f32);
f32 func_001E8ED0(s32, f32, f32, f32);
f32 func_001E8F70(s32, f32, f32, f32);
s128 func_001E9228(s32, s32);
f32 func_001E9510(s32);
s32 func_001E95A8(s32, s128);
s32 func_001F1C68(s32);
void func_00201BD8(s32, s32, s32, f32 *, f32 *);
s128 func_00201CE8(s32);
s128 func_002023B8(s32, s128, s128, s128 *);
s128 body_place(s32);
s128 body_direction(s32);
f32 func_00207D80(s32);
s32 body_set_motion(s32, s128);
Thing *player_first(void);

extern s128 D_00512340[];
extern s128 D_00512350[];

static inline f32 distance_of(s128 a, s128 b) {
    VecUnion r;

    r.v = vec_distance(a, b);
    return r.f[0];
}

static inline f32 length_of(s128 v) {
    VecUnion r;

    r.v = vec_length(v);
    return r.f[0];
}

/* -1 for the two kinds that pay no attention for now. */
static inline s32 is_busy(s32 actor) {
    s128 name = minion_config(actor)->name;

    if (vec_equal(name, *D_00512340) || vec_equal(name, *D_00512350)) {
        if ((s32) func_001E7288(actor)) {
            return -1;
        }
    }
    return 0;
}

static inline f32 random_between(f32 low, f32 high) {
    return low + random_unit() * (high - low);
}

/* Flies to a point near its place, then to the next one. */
s32 minion_walk(s32 actor) {
    State *self = minion_state_work(actor, 4);
    Settings *settings = minion_config(actor);
    s32 state = minion_state_step(actor);
    s32 model = minion_model(actor);
    s32 walks = minion_flags(actor) & 4;

    if (state == 0) {
        f32 bottom;
        f32 top;
        s128 stop;
        f32 least = settings->speed * 20.0f;
        s128 origin = body_place(model);
        s32 area = func_001E7218(actor);

        do {
            self->place = func_002023B8(area, func_00201CE8(area), vec_add(origin, vec_scale(vec_random_xz(), settings->radius)), &stop);
        } while (distance_of(origin, self->place) < least);
        if (walks) {
            self->place = find_ground(self->place, 35.0f);
        } else {
            s128 place = self->place;

            func_00201BD8(area, 0, 0, &bottom, &top);
            place = vec_with_y(place, random_between(bottom, top));
            self->place = place;
        }
        minion_clear_flags(actor, 0x100);
        body_set_motion(model, settings->motion);
        func_001E7358(actor, 0);
        self->stopped = 0;
        return minion_next_step(actor);
    }
    if (state == 1) {
        Mind *mind = minion_states(actor);
        f32 rise = PER_FRAME(settings->speed * 0.5f);
        f32 riseSpeed = PER_FRAME(settings->acceleration * 0.5f);
        s128 other = player_first()->place;
        s128 place = body_place(model);
        s128 direction = body_direction(model);
        f32 heading = func_00207D80(model);
        s128 delta;
        s128 flat;
        f32 height;
        f32 turn;

        if (func_001F1C68(actor) && !is_busy(actor) && (distance_of(other, place) < settings->near || func_001E7298(actor))) {
            return minion_enter_state(actor, mind->next);
        }
        delta = vec_sub(self->place, place);
        flat = vec_drop_y(delta);
        height = low_float(prot3w(delta));
        if (length_of(flat) < PER_FRAME(2.0f)) {
            return minion_enter_state(actor, minion_walk);
        }
        if (func_001E95A8(actor, direction)) {
            self->stopped = 1;
        } else if (self->stopped) {
            return minion_enter_state(actor, minion_walk);
        }
        if (self->stopped == 0) {
            turn = angle_wrap(angle_zx(low_float(pcpyud_a0(flat)), low_float(flat)) - heading);
        } else {
            turn = 1.5707963f;
        }
        func_001E8F70(actor, turn, PER_FRAME(settings->turn), PER_FRAME(settings->turnSpeed));
        minion_accelerate(actor, PER_FRAME(settings->speed), PER_FRAME(settings->acceleration));
        if (!walks) {
            func_001E8ED0(actor, height, PER_FRAME(rise), PER_FRAME(riseSpeed));
        } else {
            func_001E7508(actor, 0.0f);
        }
        func_001E9510(actor);
        func_001E9228(actor, 0);
    }
    return 0;
}
