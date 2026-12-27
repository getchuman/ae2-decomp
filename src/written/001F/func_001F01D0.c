#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "matrix_stack.h"
#include "mat_apply_in_place.h"
s32 func_00192278(f32, s128, s128, s128, s128);
void func_00192320(s32, s32);
void func_00192390(s32, s128, s128, f32);
void func_001923B0(s32, s128);
s32 func_00192458(s32, s128, f32);
void func_00192490(s32);
f32 func_001A2C40(f32);
void func_001B2B10(s128);
s32 func_001B7E98(s128);
void *func_001E7200(s32) __attribute__((pure));
s32 func_001E7328(s32) __attribute__((pure));
s32 func_001E7330(s32) __attribute__((pure));
void func_001E74C0(s32, s32);
void func_001E7520(s32, s128, s128);
void func_001E75C8(s32, s32);
s32 func_001F1948(s32);
void func_00207B88(s32, s32, f32);
void *func_002087A8(s32);
f32 func_002812C0(s128, s128, s128, f32);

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

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

static inline s32 start_sound(s128 name, s128 at) {
    s32 sound = func_001B7E98(name);
    s32 id = 0;

    if (sound >= 0) {
        id = func_00192458(sound, at, 1.0f);
    }
    return id;
}

void func_001F01D0(s32 arg0, s32 object, s32 state) {
    /* Matching devices: pin the table result, quaternion operands and
     * transformed vectors. Empty asm preserves load and store order, and
     * keeps the effect scale separate from sound volume in f12. */
    Matrix rot;
    s8 *entry;
    f32 intensity;
    s128 effect;
    s128 name;
    s128 temp_a2_2;
    s128 temp_s0;
    s128 temp_s0_2;
    s128 temp_s0_3;
    register s128 temp_s2 __asm__("$18");
    register s128 temp_s2_2 __asm__("$18");
    s128 temp_s4;
    s128 candidate;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 var_a0;
    s32 index;
    s32 match;
    s32 var_v0_2;
    void *data;
    s32 counter;
    register f32 scale __asm__("$f12");

    data = func_001E7200(object);
    entry = (void *)&D_00512050;
    name = M2C_FIELD(data, Vector *, 0).q;
    index = 0;
    if (vec_is_nonzero(D_00512050)) {
        do {
            candidate = M2C_FIELD(entry, s128 *, 0);
            entry = entry + 0x10;
            if (vec_equal(name, candidate) != 0) {
                match = index;
                goto block_5;
            }
            index += 1;
        } while (vec_is_nonzero(M2C_FIELD(entry, Vector *, 0).q));
    }
    match = -1;
block_5:
    if (~match == 0) {
        goto block_9;
    }
    intensity = (func_001A2C40(((f32) M2C_FIELD(state, s32 *, 0x48) * 0.03125f * 3.1415926f) - 1.5707963f) * 0.4f) + 0.2f;
    func_001E74C0(object, 0x80);
    func_00207B88(func_001E7328(object), 0xFF, intensity);
    if (M2C_FIELD(state, s32 *, 0x48) != 0) {
        goto block_8;
    }
    func_002812C0(D_005120A0, vec_add(mat_apply(func_002087A8(M2C_FIELD(func_001E7330(object), s32 *, 4)), vec_unit_w()), vec_only_y((3.0f))), vec_axis_y(), M2C_FIELD(data, f32 *, 0x54));
block_8:
    var_v0_2 = M2C_FIELD(state, s32 *, 0x48) + 1;
    M2C_FIELD(state, s32 *, 0x48) = (s32) (var_v0_2 & 0x1F);
    goto block_32;
block_9:
    if (vec_equal(name, D_005120B0) == 0) {
        goto block_16;
    }
    temp_s4 = mat_apply(func_002087A8(M2C_FIELD(func_001E7330(object), s32 *, 4)), vec_unit_w());
    temp_a2_2 = temp_s4;
    {
        register s128 low __asm__("$5");
        register s128 high __asm__("$4");
        register s32 zero __asm__("$2") = 0;
        register s128 packed __asm__("$2");
        s32 one;
        low = ppacw(4.0f, zero);
        one = 0x3F800000;
        high = ppacw(one, zero);
        temp_s0 = ppacwn(high, low);
        __asm__("" : "+r"(temp_s0), "+r"(one) : : "memory");
        packed = pextlw_a0(one);
        temp_s2 = pcpyld_0b(packed);
    }
    __asm__("" : "+r"(temp_s2) : : "memory");
    {
        register s128 lhs __asm__("$3") = M2C_FIELD(state, Vector *, 0).q;
        __asm__("" : "+r"(lhs));
        lhs = quat_mul(lhs, M2C_FIELD(state, Vector *, 0x20).q);
        __asm__("" : "+r"(lhs));
        M2C_FIELD(state, Vector *, 0).q = lhs;
    }
    __asm__ volatile("" : : : "memory");
    {
        s128 rhs = M2C_FIELD(state, Vector *, 0x30).q;
        __asm__("" : "+r"(rhs));
        M2C_FIELD(state, Vector *, 0x10).q = quat_mul(M2C_FIELD(state, Vector *, 0x10).q, rhs);
    }
    {
        s128 q = quat_normalize(M2C_FIELD(state, Vector *, 0).q);
        M2C_FIELD(state, s128 *, 0) = q;
    }
    __asm__ volatile("" : : : "memory");
    {
        register s128 q __asm__("$3") = M2C_FIELD(state, Vector *, 0x10).q;
        __asm__("" : "+r"(q));
        M2C_FIELD(state, s128 *, 0x10) = quat_normalize(q);
    }
    matrix_push();
    matrix_identity();
    matrix_translate(temp_a2_2);
    {
        register s128 q __asm__("$4") = M2C_FIELD(state, Vector *, 0).q;
        __asm__("" : "+r"(q));
        func_001B2B10(quat_mul(q, M2C_FIELD(state, Vector *, 0x10).q));
    }
    mat_store_rotation(&rot);
    matrix_multiply(&rot);
    {
        register s128 v __asm__("$3") = temp_s0;
        __asm__("" : "+r"(v));
        temp_s0_2 = mat_apply(matrix_top(), v);
        v = temp_s2;
        __asm__("" : "+r"(v));
        temp_s2_2 = mat_apply(matrix_top(), v);
        __asm__("" : "+r"(temp_s2_2));
    }
    temp_a0_2 = M2C_FIELD(state, s32 *, 0x40);
    matrix_pop();
    if (temp_a0_2 != 0) {
        goto block_14;
    }
    effect = D_005120C0;
    temp_a2_2 = vec_axis_y();
    __asm__("" : : : "$f12");
    scale = 1.0f;
    M2C_FIELD(state, s32 *, 0x40) = func_00192278(scale, effect, temp_s0_2, temp_a2_2, (s128) 0);
    M2C_FIELD(state, s32 *, 0x44) = start_sound(D_005120D0, temp_s0_2);
    goto block_15;
block_14:
    func_00192390(temp_a0_2, temp_s0_2, temp_s2_2, 1.0f);
block_15:
    func_001E7520(object, temp_s4, (s128) 0);
    goto block_32;
block_16:
    if (vec_equal(name, D_005120E0) != 0) {
        goto block_18;
    }
    goto block_21;
block_18:
    temp_a0_3 = M2C_FIELD(state, s32 *, 0x40);
    if (temp_a0_3 == 0) {
        goto block_33;
    }
    func_00192320(temp_a0_3, 0);
    func_00192490(M2C_FIELD(state, s32 *, 0x44));
    M2C_FIELD(state, s32 *, 0x40) = 0;
    M2C_FIELD(state, s32 *, 0x44) = 0;
    goto block_32;
block_21:
    if (vec_equal(name, D_005120F0) != 0) {
        goto block_23;
    }
    if (vec_equal(name, D_00512100) == 0) {
        goto block_26;
    }
block_23:
    temp_s0_3 = mat_apply(func_002087A8(M2C_FIELD(func_001E7330(object), s32 *, 8)), vec_unit_w());
    temp_v0_5 = M2C_FIELD(state, s32 *, 0x40);
    var_a0 = temp_v0_5;
    if (temp_v0_5 != 0) {
        goto block_25;
    }
    effect = D_00512110;
    __asm__("" : "+r"(effect));
    temp_v0_6 = func_00192278(1.0f, effect, temp_s0_3, vec_axis_y(), (s128) 0);
    M2C_FIELD(state, s32 *, 0x40) = temp_v0_6;
    var_a0 = temp_v0_6;
block_25:
    func_001923B0(var_a0, temp_s0_3);
    M2C_FIELD(state, s32 *, 0x48) = 0;
    goto block_32;
block_26:
    if (vec_equal(name, D_00512120) != 0) {
        goto block_28;
    }
    if (vec_equal(name, D_00512130) == 0) {
        goto block_33;
    }
block_28:
    temp_a0_4 = M2C_FIELD(state, s32 *, 0x40);
    counter = state + 0x48;
    if (temp_a0_4 == 0) {
        goto block_30;
    }
    func_00192320(temp_a0_4, 0);
    M2C_FIELD(state, s32 *, 0x40) = 0;
    __asm__("" : "+r"(state));
    counter = state + 0x48;
block_30:
    if (M2C_FIELD(counter, s32 *, 0)++ < 0xB5) {
        goto block_32;
    }
    func_001E75C8(object, (s32) func_001F1948);
    M2C_FIELD(counter, s32 *, 0) = 0;
block_32:
block_33:
    return;
}
