#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "globals/D_003E01C0.h"
#include "pair64.h"
s32 effect_make(s128, s128);
s32 effect_make_turned(s128, s128, s128, f32);
#include "any_field.h"
#include "script_stack.h"
#include "game.h"
#include "version.h"
#define Fq(p, off) M2C_FIELD(p, VecUnion *, off)
f32 float_cos(f32);
void pad_turn_clear(s32, s32);
s32 sound_play(s32);
void sound_stop(s32);
void sound_set_gain(s32, f32);
void mat_turn_x(s32, f32);
void mat_turn_y(s32, f32);
void mat_turn_z(s32, f32);
void mat_face(s32, s128);
s32 map_hit_line(s128, s128, s32, s32, s32, s32);
void func_0026DA30(s32, s32, s32, s32, f32, f32, f32, s32);
f32 effect_turn(s32, s128, f32);
s32 effect_follow(s32, s32, s32, s32, s128);
s32 gadget_work(s32);
void gadget_set_matrix(s32, s32);
void shot_end(s32);
s128 shot_boomerang_path(s128, s128, s128, f32, f32);
void player_start_motion(s32, s32, f32, s32);
s32 player_boomerang_catch(s32);
s32 player_get(s32);
s32 player_is_frozen(void);
extern f32 D_00536650;
extern f32 D_00536654;
extern s128 D_0051E570[];
extern s128 D_0051E580[];
extern s128 D_005DBF90[];
static inline void put_both(VecUnion *a, VecUnion *b, s128 pos, s128 dir) {
    a->v = pos;
    b->v = dir;
}
static inline f32 speed_of(f32 spin) {
    return float_clamp(spin * 0.08f + 0.86f, 1.0f, 1.02f);
}

void shot_boomerang_step(s32 arg0) {
    VecUnion at, way, gap;
    s128 to, from;
    Pair64 hit, normal;
    s32 mask, puff;
    f32 fast, now, spin, rate, part, late, turn, k;
    s32 who = player_get(0);
    s32 thing = gadget_work(8);

    if (D_003B20A0.pause != 0 || player_is_frozen() != 0) {
        return;
    }
    put_both(&at, &way, Fq(arg0, 0x330).v, Fq(arg0, 0x3F0).v);
    from = Fq(arg0, 0x320).v;
    to = shot_boomerang_path(from, vec_with_y(vec_normalize(way.v), 0.0f), Fq(who, 0xD80).v, M2C_FIELD(who, f32 *, 0xDA4) * M2C_FIELD(who, f32 *, 0xDB8), M2C_FIELD(arg0, f32 *, 0x304));
    rate = M2C_FIELD(arg0, f32 *, 0x304);
    at.v = to;
    if (rate < 0.5f) {
        turn = 2.0f * (0.5f - rate) - 0.13962633f + 0.3490658f;
    } else {
        turn = 0.3490658f;
    }
    M2C_FIELD(arg0, f32 *, 0x308) = float_mod(M2C_FIELD(arg0, f32 *, 0x308) + turn, 6.2831851f);
    if (rate >= 0.5f && M2C_FIELD(arg0, s32 *, 0x2FC) > 0) {
        if (M2C_FIELD(arg0, s32 *, 0x2FC) == FRAMES(0x78)) {
            pad_turn_clear(0, 1);
            D_00536650 = 0.0f;
            if (M2C_FIELD(who, s32 *, 0xDB0) == 0) {
                puff = effect_follow(effect_make(D_0051E570[0], (s128) 0), arg0 + 0x330, 0, 0, (s128) 0);
                M2C_FIELD(thing, s32 *, 0x180) = -1;
                M2C_FIELD(who, s32 *, 0xDB0) = puff;
                func_0026DA30(thing, 0, 0, 1, 0.0f, -1.0f, 0.0f, 0);
            }
        }
        if (--M2C_FIELD(arg0, s32 *, 0x2FC) <= 0) {
            if (M2C_FIELD(thing, f32 *, 0x198) > 0.0f) {
                M2C_FIELD(thing, s32 *, 0x180) = -1;
                func_0026DA30(thing, 0, 0, 1, M2C_FIELD(thing, f32 *, 0x198), -1.0f, 0.8f, 3);
            }
        } else if (M2C_FIELD(thing, f32 *, 0x198) >= 14.0f) {
            M2C_FIELD(thing, f32 *, 0x198) = 14.0f;
        }
        spin = (f32) D_003E01C0.unk7C + D_003E01C0.unk80 * 0.5f;
        if (spin > 0.0f) {
            fast = speed_of(spin);
            spin = fast;
            D_00536650 = float_clamp(D_00536650 * spin, 10.0f, 80.0f);
            if (spin > 0.9f && M2C_FIELD(arg0, s32 *, 0x2E4) != 0) {
                M2C_FIELD(arg0, s32 *, 0x2E4)--;
                if (M2C_FIELD(arg0, AnyField *, 0x2FC).w < FRAMES_DOWN(0x76)) {
                    M2C_FIELD(arg0, AnyField *, 0x2FC).w++;
                }
            }
            if (fast > 0.5f && M2C_FIELD(arg0, s32 *, 0x2E4) != 0) {
                M2C_FIELD(arg0, f32 *, 0x308) = float_mod(M2C_FIELD(arg0, f32 *, 0x308) + fast * 0.08726645f, 6.2831851f);
            }
            M2C_FIELD(thing, f32 *, 0x1A4) = 0.3f;
        } else {
            D_00536650 *= 0.99f;
        }
        D_005DBF90[0] = at.v;
        if (spin > 0.0f && M2C_FIELD(who, s32 *, 0x105C) >= 0) {
            sound_set_gain(M2C_FIELD(who, s32 *, 0x105C), (spin - 1.0f) * 1.3f + 1.0f);
        }
        if (M2C_FIELD(who, s32 *, 0x510) != 0xA1 && M2C_FIELD(who, s32 *, 0x364) == 0) {
            player_start_motion(who, 0xA1, 1.0f, 5);
        } else if (M2C_FIELD(who, s32 *, 0x364) == 7 && M2C_FIELD(who, s32 *, 0x510) == 0x10) {
            player_start_motion(who, 0xA5, 1.0f, 5);
        }
        if (M2C_FIELD(who, s32 *, 0x510) == 0xA1 || M2C_FIELD(who, s32 *, 0x510) == 0xA5) {
            M2C_FIELD(who, f32 *, 0x530) = spin * 0.6f + 0.8f;
        }
        if (!(D_00536650 > 0.0f)) {
            sound_stop(M2C_FIELD(who, s32 *, 0x105C));
            M2C_FIELD(who, s32 *, 0x105C) = -1;
        } else if (M2C_FIELD(who, s32 *, 0x105C) < 0) {
            M2C_FIELD(who, s32 *, 0x105C) = sound_play(0x8A1);
        }
    } else {
        M2C_FIELD(arg0, f32 *, 0x304) = rate + 0.0084f;
    }
    if (M2C_FIELD(arg0, s32 *, 0x2FC) == 0) {
        f32 up = 2.9999998f;

        if ((u32) (M2C_FIELD(who, s32 *, 0x364) - 7) >= 2) {
            up = 13.9999991f;
        }
        k = 2.0f * (M2C_FIELD(arg0, f32 *, 0x304) - 0.5f);
        to = vec_add_xyz(Fq(who, 0x8A0).v, vec_with_y((s128) 0, up));
        at.v = vec_add(vec_scale(at.v, 1.0f - k), vec_scale(to, k));
        at.f[3] = 1.0f;
        D_00536650 *= 0.96f;
    }
    if (M2C_FIELD(who, s32 *, 0xDB0) != 0) {
        effect_turn(M2C_FIELD(who, s32 *, 0xDB0), (s128) 0, D_00536650 * 0.03f);
    }
    now = M2C_FIELD(arg0, f32 *, 0x304);
    if (now >= 1.0f) {
        shot_end(arg0);
        return;
    }
    if (M2C_FIELD(who, s32 *, 0x364) != 0x1E) {
        f32 far;

        gap.v = vec_length(vec_sub(Fq(who, 0x6A0).v, Fq(arg0, 0x330).v));
        far = gap.f[0];
        if (now >= 0.92f || (now >= 0.3f && far < 7.9999996f)) {
            player_boomerang_catch(who);
            shot_end(arg0);
            return;
        }
    }
    mask = 7;
    put_both(&Fq(arg0, 0x330), &Fq(arg0, 0x3F0), at.v, way.v);
    if (map_hit_line(vec_sub(Fq(arg0, 0x340).v, vec_scale(way.v, 2.0f)), at.v, (s32) &hit, (s32) &normal, mask, 0) != 0) {
        effect_make_turned(D_0051E580[0], Fq(arg0, 0x330).v, (s128) 0, 1.5f);
        sound_play(0x1C5);
        sound_play(0x1A4);
        shot_end(arg0);
        return;
    }
    part = 2.0f * (M2C_FIELD(thing, f32 *, 0x198) / M2C_FIELD(thing, f32 *, 0x1A0));
    if (part > 1.0f) {
        part = 2.0f - part;
    }
    mat_turn_z(0x70003210, 0.19198618f);
    M2C_MEMBER((void *) 0x70003000, VecUnion *, 0x240).v = vec_set(-0.99999995f, 0.0f, 1.4999999f, 1.0f);
    mat_turn_z(0x70003290, part * -1.6057026f + 3.1415921f);
    mat_set_scale(0x700032D0, part * 0.25f + 1.0f);
    mat_mul(0x70003290, 0x70003290, 0x700032D0);
    mat_turn_y(0x70003250, M2C_FIELD(arg0, f32 *, 0x308));
    mat_mul(0x70003250, 0x70003250, 0x70003290);
    mat_mul(0x70003210, 0x70003250, 0x70003210);
    late = M2C_FIELD(arg0, f32 *, 0x304);
    if (late < 0.5f) {
        late = 0.5f - late;
        mat_turn_z(0x70003250, late * M2C_FIELD(who, f32 *, 0xDB4) + 0.1745329f);
        M2C_MEMBER((void *) 0x70003000, VecUnion *, 0x280).f[1] += late *= -5.9999996f;
        mat_mul(0x70003210, 0x70003250, 0x70003210);
    }
    mat_turn_x(0x70003250, -0.1745329f);
    mat_mul(0x70003210, 0x70003250, 0x70003210);
    mat_face(0x70003290, vec_with_y(vec_normalize(way.v), 0.0f));
    mat_mul(0x70003210, 0x70003290, 0x70003210);
    M2C_MEMBER((void *) 0x70003000, VecUnion *, 0x240).v = vec_add_xyz(M2C_MEMBER((void *) 0x70003000, VecUnion *, 0x240).v, Fq(arg0, 0x330).v);
    M2C_MEMBER((void *) 0x70003000, VecUnion *, 0x240).f[1] += float_cos((f32) (D_003B20A0.frame * 8 % 360) * 3.1415926f * 0.0055555553f - 1.5707963f) * 0.99999995f;
    gadget_set_matrix(8, 0x70003210);
    D_00536654 = M2C_FIELD(arg0, f32 *, 0x308);
    M2C_FIELD(who, s32 *, 0xC10) = 1;
}
