#include "any_field.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "float_minmax.h"
void func_001AD330(s32, s128, s32, s32);
s32 func_001D3CE0(s128, s128, s32, s32, s32, s32);
s128 func_0028EF18(s32, s32, s128);
s32 func_002C3208(void);
s32 func_00342F38(s128);
s32 func_003480D0(s128);

typedef struct { s128 a, b, c; } Entry;
extern Entry D_004D1B00[];
extern M2C_UNK D_0051E850[];
extern M2C_UNK D_0051E860[];
extern M2C_UNK D_0051E870[];
extern M2C_UNK D_0051E880[];
extern M2C_UNK D_0051E890[];
extern s32 D_00536660;

/* Matching devices: keep the packed parameters in v1 until extracting
   the flag, and hold random range limits in the original FP registers.
   The empty constraints keep the draws and scaling in retail order. */
s128 func_0028F0B0(s128 arg0, s128 position, s128 arg2, s32 kind, s128 packed) {
    VecUnion hit;
    VecUnion normal;
    register f32 temp_f0 __asm__("$f0");
    register f32 low __asm__("$f0");
    register f32 y __asm__("$f2");
    s128 direction;
    f32 height;
    f32 var_f0;
    register f32 magnitude __asm__("$f0");
    register f32 scale __asm__("$f1");
    s128 rotated;
    s128 temp_v0;
    register s128 upper __asm__("$3");
    s128 temp_v1_2;
    s128 temp_v1_3;
    register s128 key __asm__("$16");
    s128 velocity;
    s32 object;
    register s32 index __asm__("$22");
    s32 result;
    void *state;

    register s32 flags __asm__("$3");
    register s32 test __asm__("$4");
    upper = pcpyud_a0(packed);
    index = low_word(upper);
    upper = prot3w(upper);
    flags = low_word(upper);
    key = arg0;
    rotated = prot3w(packed);
    object = low_word(rotated);
    state = (void *)low_word(packed);
    M2C_FIELD(state, s8 *, 0xC) = (s8) (flags & 1);
    test = vec_is_zero(key);
    if (test != 0) {
        key = M2C_FIELD((void *)D_0051E850, VecUnion *, 0).v;
    }
    func_001AD330(object, key, (s32) state, (s32) func_0028EF18);
    M2C_FIELD(object, s32 *, 0x3C) = 1;
    M2C_FIELD(object, f32 *, 0x4C) = (f32) 2.9999998f;
    M2C_FIELD(object, f32 *, 0x48) = (f32) 2.9999998f;
    M2C_FIELD(state, s8 *, 0xA) = (s8) kind;
    M2C_FIELD(state, s8 *, 0xB) = (s8) kind;
    M2C_FIELD(state, VecUnion *, 0x50).v = vec_axis_y();
    M2C_FIELD(state, s8 *, 0xF) = 0;
    M2C_FIELD(state, s8 *, 0x10) = 0;
    M2C_FIELD(state, s8 *, 9) = 0;
    if (M2C_FIELD(state, s8 *, 0xC) != 0) {
        if (vec_equal(key, M2C_FIELD((void *)D_0051E860, VecUnion *, 0).v) != 0) {
            M2C_FIELD(state, VecUnion *, 0x40).v = vec_scale(vec_random_xz(), 0.33f);
            temp_v0 = vec_add(M2C_FIELD(state, VecUnion *, 0x40).v, M2C_FIELD(func_002C3208(), VecUnion *, 0x20).v);
            M2C_FIELD(state, VecUnion *, 0x40).v = temp_v0;
            y = 1.1f;
            __asm__("" : "+f"(y));
            M2C_FIELD(state, VecUnion *, 0x40).v = vec_with_y(temp_v0, y + (random_unit() * 0.3000001f));
        } else {
            if (vec_equal(key, M2C_FIELD((void *)D_0051E870, VecUnion *, 0).v) != 0) {
                M2C_FIELD(state, VecUnion *, 0x40).v = vec_scale(vec_random(), 0.1f);
                temp_f0 = random_unit();
                __asm__("" : "+f"(temp_f0));
                M2C_FIELD(state, s32 *, 0x4C) = 0;
                var_f0 = temp_f0 * 2.9999998f;
            } else {
                if (vec_equal(key, M2C_FIELD((void *)D_0051E880, VecUnion *, 0).v) != 0) {
                    direction = vec_random();
                    low = 3.0f;
                    __asm__("" : "+f"(low));
                    M2C_FIELD(state, VecUnion *, 0x40).v = vec_scale(direction, (low + (random_unit() * 5.0f)) * 0.1f);
                    magnitude = float_abs(M2C_FIELD(state, f32 *, 0x44));
                    scale = 3.4f;
                } else {
                    if (vec_equal(key, M2C_FIELD((void *)D_0051E890, VecUnion *, 0).v) != 0) {
                        direction = vec_random();
                        low = 3.0f;
                        __asm__("" : "+f"(low));
                        velocity = vec_scale(direction, (low + (random_unit() * 9.0f)) * 0.1f);
                    } else {
                        velocity = vec_scale(vec_random(), 0.49999998f);
                    }
                    M2C_FIELD(state, VecUnion *, 0x40).v = velocity;
                    magnitude = float_abs(M2C_FIELD(state, f32 *, 0x44));
                    scale = 3.0f;
                }
                M2C_FIELD(state, s32 *, 0x4C) = 0;
                __asm__("" : "+f"(scale));
                y = 0.49999998f;
                var_f0 = (magnitude * scale) + y;
            }
            M2C_FIELD(state, f32 *, 0x44) = var_f0;
        }
        temp_v1_2 = vec_add(position, vec_set(0.0f, 0.99999995f, 0.0f, 0.0f));
        temp_v1_3 = vec_with_w(temp_v1_2, 1.0f);
        M2C_FIELD(state, f32 *, 0x6C) = low_float(rotated);
        M2C_FIELD(state, VecUnion *, 0x20).v = temp_v1_3;
        M2C_FIELD(state, s8 *, 8) = 1;
    } else {
        M2C_FIELD(state, VecUnion *, 0x40).v = (s128) 0;
        result = func_001D3CE0(vec_add_xyz(position, vec_set(0.0f, 5.0f, 0.0f, 0.0f)), vec_add_xyz(position, vec_set(0.0f, -50.0f, 0.0f, 0.0f)), (s32) &hit, (s32) &normal, 7, 0);
        if (result == 2) {
            height = low_float(prot3w(position));
            M2C_FIELD(state, f32 *, 0x6C) = hit.f[1];
            M2C_FIELD(state, VecUnion *, 0x50).v = normal.v;
            if ((height - hit.f[1]) < 10.0f) {
                position = hit.v;
            }
        } else if (result == 0) {
            M2C_FIELD(state, s8 *, 0x10) = 1;
        }
        M2C_FIELD(state, VecUnion *, 0x20).v = position;
        M2C_FIELD(state, s8 *, 8) = 2;
    }
    M2C_FIELD(object, VecUnion *, 0x10).v = (s128) M2C_FIELD(state, VecUnion *, 0x20).v;
    M2C_FIELD(state, f32 *, 0x68) = (f32) ((random_unit() * 0.8f) + 2.7999998f);
    M2C_FIELD(state, s32 *, 0x7C) = random_below(3);
    M2C_FIELD(state, s32 *, 0x64) = index;
    M2C_FIELD(state, s32 *, 0x60) = 0;
    M2C_FIELD(state, f32 *, 0x70) = (f32) (random_unit() * 6.2831841f);
    M2C_FIELD(state, f32 *, 0x74) = (f32) ((random_unit() * 0.069813163f) + 0.1745329f);
    if (random_unit() < 0.5f) {
        M2C_FIELD(state, f32 *, 0x74) = (f32) -M2C_FIELD(state, f32 *, 0x74);
    }
    if (kind == 0xA) {
        D_00536660 += 1;
    }
    M2C_FIELD(state, AnyField *, 0).w = func_003480D0(D_004D1B00[kind].b);
    M2C_FIELD(state, s32 *, 4) = func_00342F38(D_004D1B00[kind].c);
    return 0;
}
