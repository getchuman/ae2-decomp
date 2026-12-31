#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"

void demo_chr_set_vec(s32, s128);
void demo_chr_set_trs(s32, s128);
f32 float_cos(f32);
void mat_turn_y(void *, f32);

extern struct {
    u8 a[0x14];
    f32 reach;
    u8 b[0x28];
    s32 who;
    u8 pad_44[0xC];
    s128 spin;
    VecUnion turn;
    s128 dir, at, next;
} D_003DFF60;

static inline s128 vec_limit(s128 v, f32 max) {
    f32 d = vec_x(vec_length(v));

    if (max < d) {
        v = vec_scale(v, max / d);
    }
    return v;
}
static inline s128 vec_step(s128 to, s128 from, f32 most) {
    return vec_add(from, vec_limit(vec_sub(to, from), most));
}

/* Matching device: retain the original vector as the destination, as in mode_norma_player_update. */
static inline s128 vec_with_y_v(s128 v, f32 y) {
    s128 low, high;
    low = pextlw(y, v);
    high = pcpyud(v, v);
    v = pcpyld(high, low);
    return v;
}

void mode_norma_pipocchi_update(void) {
    s128 at, zero;

    u32 turn;
    f32 reach = D_003DFF60.reach;
    f32 far = vec_x(vec_distance(D_003DFF60.next, D_003DFF60.at));

    if (far > reach) {
        D_003DFF60.at = vec_step(D_003DFF60.next, D_003DFF60.at, reach * 0.05f);
    } else {
        D_003DFF60.at = vec_step(D_003DFF60.next, D_003DFF60.at, far * 0.05f);
    }
    zero = 0;
    turn = (D_003B20A0.frame * 4) % 360U;
    at = vec_add(D_003DFF60.at, vec_with_y_v(zero, float_cos((f32) turn * 3.1415926f * 0.0055555553f - 1.5707963f) * 0.5f));
    D_003DFF60.turn.v = vec_add(D_003DFF60.turn.v, D_003DFF60.spin);
    {
        s128 m[4];

        mat_identity(m);
        mat_turn_y(m, D_003DFF60.turn.f[1]);
        D_003DFF60.dir = mat_apply(m, vec_set(0.0f, 0.0f, 1.0f, 0.0f));
    }
    demo_chr_set_trs(D_003DFF60.who, at);
    demo_chr_set_vec(D_003DFF60.who, D_003DFF60.dir);
}
