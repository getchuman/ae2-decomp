#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "matrix_stack.h"
#include "mat_apply_in_place.h"
s32 effect_cont_new(s128, s128, s128, f32, s128);
void effect_cont_free(s32, s32);
void func_00192390(s32, s128, s128, f32);
void effect_cont_set_place(s32, s128);
s32 func_00192458(s32, s128, f32);
void sound_source_free(s32);
f32 float_cos(f32);
void func_001B2B10(s128);
s32 sound_find(s128);
void *minion_config(s32) __attribute__((pure));
s32 minion_model(s32) __attribute__((pure));
s32 func_001E7330(s32) __attribute__((pure));
void minion_set_flags(s32, s32);
void func_001E7520(s32, s128, s128);
void minion_set_state(s32, s32);
s32 func_001F1948(s32);
void func_00207B88(s32, s32, f32);
void *func_002087A8(s32);
f32 effect_make_turned(s128, s128, s128, f32);

extern s128 D_00512050;
extern s128 D_005120A0;
extern s128 D_005120B0;
extern s128 D_005120C0;
extern s128 D_005120D0;
extern s128 D_005120E0;
extern s128 D_005120F0;
extern s128 D_00512100;
extern s128 D_00512110;
extern s128 D_00512120;
extern s128 D_00512130;

static inline s32 start_sound(s128 name, s128 at) {
    s32 sound = sound_find(name);
    s32 id = 0;

    if (sound >= 0) {
        id = func_00192458(sound, at, 1.0f);
    }
    return id;
}

/* The names are guesses. */
typedef struct {
    VecUnion turn[2], step[2];
    s32 effect, sound, frame;
} Glow;
#define GLOW ((Glow *) state)

static inline void normalize(VecUnion *turn) {
    turn->v = quat_normalize(turn->v);
}
static inline s128 normalize_in_place(s128 a) {
    __asm__ volatile("vsqd.xyzw $vf1,(--$vi14)");
    __asm__ volatile("vsqd.xyzw $vf2,(--$vi14)");
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a));
    __asm__ volatile("vmul.xyzw $vf2,$vf1,$vf1");
    __asm__ volatile("vmulax.w ACC,$vf0,$vf2x");
    __asm__ volatile("vmadday.w ACC,$vf0,$vf2y");
    __asm__ volatile("vmaddaz.w ACC,$vf0,$vf2z");
    __asm__ volatile("vmaddw.w $vf2,$vf0,$vf2w");
    __asm__ volatile("vrsqrt Q,$vf0w,$vf2w");
    __asm__ volatile("vwaitq");
    __asm__ volatile("vmulq.xyzw $vf1,$vf1,Q");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(a));
    __asm__ volatile("vlqi.xyzw $vf2,($vi14++)");
    __asm__ volatile("vlqi.xyzw $vf1,($vi14++)");
    return a;
}
static inline s32 find_name(s128 name, s128 *names) {
    s32 i = 0;

    if (vec_is_nonzero(((VecUnion *) names)->v)) {
        do {
            s128 found = *names;

            names++;
            if (vec_equal(name, found) != 0) {
                return i;
            }
            i++;
        } while (vec_is_nonzero(((VecUnion *) names)->v));
    }
    return -1;
}
static inline s32 start_effect(s128 name, s128 at) {
    return effect_cont_new(
        name, at, vec_axis_y(), 1.0f, (s128) 0);
}
void minion_kind_effects(s32 arg0, s32 object, s32 state) {
    Matrix rot;
    s32 effect;
    void *data = minion_config(object);
    s128 name = *(s128 *) data;

    if (~find_name(name, &D_00512050)) {
        f32 light = float_cos((f32) GLOW->frame * 0.03125f * 3.1415926f - 1.5707963f) * 0.4f + 0.2f;

        minion_set_flags(object, 0x80);
        func_00207B88(minion_model(object), 0xFF, light);
        if (GLOW->frame == 0) {
            effect_make_turned(D_005120A0, vec_add(mat_apply(func_002087A8(M2C_FIELD(func_001E7330(object), s32 *, 4)), vec_unit_w()), vec_only_y(3.0f)), vec_axis_y(), M2C_FIELD(data, f32 *, 0x54));
        }
        GLOW->frame = (GLOW->frame + 1) & 0x1F;
    } else if (vec_equal(name, D_005120B0) != 0) {
        s128 at = mat_apply(func_002087A8(M2C_FIELD(func_001E7330(object), s32 *, 4)), vec_unit_w()), to = at;
        s128 place, way;

        {
            f32 zero = 0.0f;
            s128 low = ppacw(4.0f, zero);
            f32 one = 1.0f;
            /* Matching device: the upper half stays in a0. */
            register s128 high __asm__("$4");
            s128 packed;

            high = ppacw(one, zero);
            place = ppacwn(high, low);
            packed = pextlw_a0(one);
            way = pcpyld_0b(packed);
        }
        GLOW->turn[0].v = quat_mul_in_place(GLOW->turn[0].v, GLOW->step[0].v);
        GLOW->turn[1].v = quat_mul_in_place(GLOW->turn[1].v, GLOW->step[1].v);
        GLOW->turn[0].v = quat_normalize(GLOW->turn[0].v);
        *(s128 *) &GLOW->turn[1] = normalize_in_place(GLOW->turn[1].v);
        matrix_push();
        matrix_identity();
        matrix_translate(to);
        func_001B2B10(quat_mul_in_place(GLOW->turn[0].v, GLOW->turn[1].v));
        mat_store_rotation(&rot);
        matrix_multiply(&rot);
        place = mat_apply(matrix_top(), place);
        way = mat_apply(matrix_top(), way);
        effect = GLOW->effect;
        matrix_pop();
        if (effect == 0) {
            GLOW->effect = start_effect(D_005120C0, place);
            GLOW->sound = start_sound(D_005120D0, place);
        } else {
            func_00192390(effect, place, way, 1.0f);
        }
        func_001E7520(object, at, (s128) 0);
    } else if (vec_equal(name, D_005120E0) != 0) {
        if (GLOW->effect != 0) {
            effect_cont_free(GLOW->effect, 0);
            sound_source_free(GLOW->sound);
            GLOW->effect = 0;
            GLOW->sound = 0;
        }
    } else if (vec_equal(name, D_005120F0) != 0 || vec_equal(name, D_00512100) != 0) {
        s128 at = mat_apply(func_002087A8(M2C_FIELD(func_001E7330(object), s32 *, 8)), vec_unit_w());

        if (GLOW->effect == 0) {
            GLOW->effect = start_effect(D_00512110, at);
        }
        effect_cont_set_place(GLOW->effect, at);
        GLOW->frame = 0;
    } else if (vec_equal(name, D_00512120) != 0 || vec_equal(name, D_00512130) != 0) {
        if (GLOW->effect != 0) {
            effect_cont_free(GLOW->effect, 0);
            GLOW->effect = 0;
        }
        if (GLOW->frame++ >= 0xB5) {
            minion_set_state(object, (s32) func_001F1948);
            GLOW->frame = 0;
        }
    }
}
