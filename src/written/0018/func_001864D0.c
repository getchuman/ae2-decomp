#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x140];
    s128 pos;
} Boss;
typedef struct {
    s128 eye, at, eye_goal, at_goal;
} View;
typedef struct {
    u8 unk0[0x10];
    s128 pos;
} Player;

s32 func_001D3CE0(s128, s128, s128 *, s128 *, s32, u64);
Player *func_002C3208(void);

static inline s128 limit(s128 v, f32 max) {
    f32 length = vec_x(vec_length(v));

    if (length > max) {
        v = vec_scale(v, max / length);
    }
    return v;
}

static inline s128 approach(s128 to, s128 from, f32 most) {
    return vec_add(from, limit(vec_sub(to, from), most));
}

/* vec_distance_xz with the result in the variable of the first place. */
static inline s128 distance_xz(s128 a, s128 b) {
    __asm__ volatile("qmtc2 %0,$vf13" : : "r"(a));
    __asm__ volatile("qmtc2 %0,$vf14" : : "r"(b));
    __asm__ volatile("vsub.xyzw $vf13,$vf14,$vf13\n\tvmul.xyzw $vf13,$vf13,$vf13\n\tvaddz.x $vf13,$vf13,$vf13z\n\tvsqrt Q,$vf13x\n\tvwaitq\n\tvaddq.x $vf13,$vf0,Q");
    __asm__ volatile("qmfc2 %0,$vf13" : "=r"(a));
    return a;
}

/* *pos moved by x and z of a vector */
static inline s128 moved_xz(s128 *pos, s128 by) {
    __asm__ volatile("qmtc2 %0,$vf13" : : "r"(by));
    by = *pos;
    __asm__ volatile("qmtc2 %0,$vf14" : : "r"(by));
    __asm__ volatile("vadd.xz $vf14,$vf14,$vf13");
    __asm__ volatile("qmfc2 %0,$vf14" : "=r"(by));
    return by;
}

/* The camera behind the player, looking at the boss. */
void func_001864D0(Boss *boss, View *view) {
    s128 player = func_002C3208()->pos;
    s128 dir = vec_normalize(vec_with_y(vec_sub(boss->pos, player), 0.0f));
    f32 flat = low_float(vec_distance_xz(player, boss->pos));
    f32 to_boss = low_float(distance_xz(boss->pos, player));
    f32 to_eye = vec_x(vec_distance(player, view->eye));
    /* matching device: the distance stays in $4 until the comparison. */
    register f32 gap __asm__("$4");

    view->at_goal = vec_lerp(player, boss->pos, to_boss / (to_boss + to_eye));
    if (flat < 50.0f) {
        s128 back = vec_normalize(vec_sub(vec_with_y(player, 0), vec_with_y(view->eye, 0)));

        view->eye_goal = vec_add_to_y(vec_sub(player, vec_scale(back, 80.0f)), 40.0f);
    } else {
        s128 hit, normal;
        s128 from = vec_add_to_y(boss->pos, 20.0f);
        s128 to = vec_with_y(vec_sub(player, vec_scale(dir, 60.0f)), low_float(prot3w(from)));

        if (func_001D3CE0(from, to, &hit, &normal, 1, 0) == 2) {
            view->eye_goal = vec_add(hit, vec_scale(dir, 2.0f));
        } else {
            view->eye_goal = vec_add_to_y(vec_sub(player, vec_scale(dir, 60.0f)), 20.0f);
        }
    }
    view->at = approach(view->at_goal, view->at, 2.0f);
    view->eye = approach(view->eye_goal, view->eye, 2.0f);
    gap = low_float(vec_distance_xz(view->eye, view->at));
    if (gap < 20.0f) {
        s128 back = vec_scale(vec_normalize(vec_with_y(vec_sub(view->eye, view->at), 0.0f)), 20.0f);

        view->eye = approach(moved_xz(&view->eye, back), view->eye, 2.0f);
    }
}
