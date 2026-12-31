#include "common.h"
#include "m2c_macros.h"
#include "packed_copy.h"

#include "float_minmax.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "version.h"
f32 float_cos(f32);
void func_001B2B10(s128);
s32 sound_play_at(s32, s128, f32);
s32 sound_find(s128);
s32 minion_config(s32);
s32 func_001E7218(s32);
void func_001E72E0(s32);
s32 minion_model(s32);
s32 func_001E7330(s32);
void func_001E7338(s32);
void func_001E73E0(s32, s32, s32);
s32 minion_state_step(s32);
s32 minion_flags(s32);
void minion_set_flags(s32, s32);
s32 func_001E74E8(s32);
void func_001E74F8(s32, f32);
void func_001E7508(s32, f32);
void func_001E7518(s32, f32);
s128 func_001E7530(s32);
s32 minion_state_work(s32, s32) __attribute__((pure));
s32 minion_next_step(s32);
s32 func_001E76C0(s32);
s128 func_001E9010(s32, s128);
s32 func_001E95A8(s32, s128);
s32 func_001EA3C0(s32);
void func_00201BD8(s32, s32, s32, s32, s32);
s128 body_place(s32);
s128 body_set_place(s32, s128);
s128 body_direction(s32);
f32 func_00207D80(s32);
void func_00207E68(s32, f32);
s32 body_set_motion(s32, s128);
void body_set_motion_time(s32, f32);
void func_00208660(s32);
void func_00208668(s32);
void *func_002087A8(s32);
s32 effect_make(s128, s128);

extern M2C_UNK D_00511BD0[];

/* vec_or for a vector that is kept: v where it is not zero, else other. The result has a register of its own. */
static inline s128 way_or(s128 v, s128 other) {
    s128 high = pcpyud_a0(v);
    s128 high_other = pcpyud_a0(other);
    s64 p = ppach_0b(pnor_0b(pceqw_0b(v)));
    s128 r = por_0b(v);

    __asm__("movz %0,%1,%2" : "+r"(r) : "r"(other), "r"(p));
    __asm__("movz %0,%1,%2" : "+r"(high) : "r"(high_other), "r"(p));
    __asm__("pcpyld %0,%1,%0" : "+r"(r) : "r"(high));
    return r;
}

/* vec_or with the result in the register of v. */
static inline s128 way_or_in_place(s128 v, s128 other) {
    s128 high = pcpyud_a0(v);
    s128 high_other = pcpyud_a0(other);
    s64 p = ppach_0b(pnor_0b(pceqw_0b(v)));

    __asm__("movz %0,%1,%2" : "+r"(v) : "r"(other), "r"(p));
    __asm__("movz %0,%1,%2" : "+r"(high) : "r"(high_other), "r"(p));
    __asm__("pcpyld %0,%1,%0" : "+r"(v) : "r"(high));
    return v;
}

/* The names are guesses. */
typedef struct {
    s128 way, axis;
    f32 turn, lift;
    s32 blocked, frame;
} Fall;

s32 minion_damage(s32 arg0) {
    Matrix rot;
    f32 bottom, top;
    Fall *fall = (Fall *) minion_state_work(arg0, 4);
    s32 data = minion_config(arg0);
    s32 bones = func_001E7330(arg0);
    s32 phase = minion_state_step(arg0);
    s32 model = minion_model(arg0);
    s32 flags = minion_flags(arg0) & 4;
    s128 at, way;

    if (phase == 0) {
        s32 area = func_001E7218(arg0);
        s32 sound;
        f32 lift;

        way = func_001E7530(arg0);
        if (flags != 0) {
            at = body_place(model);
            fall->way = way_or(way, body_direction(model));
        } else {
            at = mat_apply(func_002087A8(M2C_FIELD(bones, s32 *, 4)), vec_unit_w());
            at = vec_sub(at, vec_only_y(M2C_FIELD(data, f32 *, 0x50)));
            func_00201BD8(area, 0, 0, (s32) &bottom, (s32) &top);
            at = vec_with_y_in_high(at, float_clamp(low_float(prot3w(at)), bottom, top));
            fall->way = way_or_in_place(way, mat_apply(func_002087A8(M2C_FIELD(bones, s32 *, 4)), vec_axis_z()));
            body_set_place(model, at);
        }
        fall->axis = vec_random();
        fall->turn = flags != 0 ? 0.5f : 1.3f;
        lift = PER_FRAME(-0.15707961f);
        lift += random_unit() * PER_FRAME(0.31415921449661255f);
        fall->frame = 0;
        fall->blocked = 0;
        fall->lift = lift;
        if (vec_is_nonzero(M2C_FIELD(data, s128 *, 0xA0)) != 0) {
            body_set_motion(model, M2C_FIELD(data, s128 *, 0xA0));
            func_00208660(model);
        } else {
            body_set_motion_time(model, 0.0f);
        }
        effect_make(*(s128 *) D_00511BD0, at);
        sound = sound_find(M2C_FIELD(data, s128 *, 0xB0));
        if (sound >= 0) {
            sound_play_at(sound, at, 2.0f);
        }
        func_001E7338(arg0);
        minion_set_flags(arg0, 0x100);
        func_001E7508(arg0, 0.0f);
        func_001E74F8(arg0, 0.0f);
        func_001E7518(arg0, 0.0f);
        goto done;
    } else if (phase == 1) {
        f32 left, angle;
        s32 blocked = 0;

        if (fall->frame == FRAMES_DOWN(25)) {
        done:
            return minion_next_step(arg0);
        }
        left = 1.0f - (f32) fall->frame * (1.0f / FRAMES_DOWN(25));
        blocked = fall->blocked != 0 || func_001E95A8(arg0, fall->way) != 0;
        fall->blocked = blocked;
        if (blocked == 0) {
            func_001E9010(arg0, vec_scale(fall->way, left * PER_FRAME(3.0f) * left));
        }
        matrix_push();
        matrix_identity();
        angle = float_cos((1.0f - left * left) * 3.1415926f - 1.5707963f);
        func_001B2B10(quat_axis_angle(fall->axis, fall->turn * angle));
        mat_store_rotation(&rot);
        matrix_multiply(&rot);
        func_001E73E0(arg0, (s32) matrix_top(), 0);
        matrix_pop();
        func_00207E68(model, func_00207D80(model) + fall->lift * left * (left * left));
        if (vec_is_zero(M2C_FIELD(data, s128 *, 0xA0)) != 0) {
            func_00208668(model);
        }
    } else {
        if (func_001E74E8(arg0) > 0) {
            return func_001E76C0(arg0);
        }
        return func_001EA3C0(arg0);
    }
    func_001E72E0(arg0);
    fall->frame++;
    return 0;
}
