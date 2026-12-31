#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
s32 map_find_hulls(s128, f32, s32, s64 *, s32);
s32 effect_make(s128, s128);
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
s32 effect_make(s128, s128);
f32 float_cos(f32);
s128 sound_play(s32);
void func_001C5660(s32, s32);
s128 func_001C5F40(s128);
s128 direction_from_angles(s128);
void func_001DA8D0(s32, s32);
s32 func_001DB9E0(s32);
s32 move_path_step(s32, f32);
void move_path_set_param(s32, f32);
s32 move_path_is_end(s32);
s128 func_00200518(s32);
s128 func_002005E8(s32);
void body_set_place(s32, s128);
void body_set_direction(s32, s128);
void func_00209680(s32);
void func_002096A8(s32);
void func_002096B0(s32);
s32 effect_make(s128, s128);
s128 boomerang_smell_position(void);
f32 boomerang_smell(void);
extern s128 D_00504A30[];
static inline s32 is_free(s64 *found, s32 n) {
    s32 i;
    s32 free = 0;

    for (i = 0; i < n; i++) {
        s64 id = found[i];
        s32 flags = func_001DB9E0((s32) id);

        if (flags & 2) {
            return 0;
        }
        free |= flags & 1;
    }
    return free;
}
static inline s32 is_near(s128 a, s128 b, f32 limit) {
    if (vec_x(vec_distance(a, b)) < limit) {
        return 1;
    }
    return 0;
}

s32 func_001D4068(s32 arg0, s32 arg1) {
    s64 found[0x20];
    s128 old = M2C_FIELD(arg1, s128 *, 0x50);

    if (M2C_FIELD(arg1, s32 *, 0x10) != 0) {
        func_002096A8(M2C_FIELD(arg1, s32 *, 0x10));
    }
    if (M2C_FIELD(arg1, s32 *, 0x14) != 0) {
        func_002096A8(M2C_FIELD(arg1, s32 *, 0x14));
    }
    if (M2C_FIELD(arg1, s32 *, 0x70) == 3) {
        func_001C5660(M2C_FIELD(arg1, s32 *, 0), 0);
        func_001DA8D0(arg0, 1);
        func_00209680(M2C_FIELD(arg1, s32 *, 0x10));
        M2C_FIELD(arg1, s32 *, 0x10) = 0;
        M2C_FIELD(arg1, s32 *, 0x70) = 4;
        return func_001D4068(arg0, arg1);
    }
    if (M2C_FIELD(arg1, s32 *, 0x70) == 1) {
        f32 time = (f32) M2C_FIELD(arg1, s32 *, 0x7C);
        f32 phase, angle, tilt, up, x, z, r;
        s128 at;

        phase = time * 0.04487989f - 1.5707963f;
        angle = time * 0.015707961f;
        tilt = time * 0.008726646f;
        r = 0.3f;
        up = 2.0f * float_cos(phase);
        x = float_cos(angle - 1.5707963f) * r * float_cos(tilt - 1.5707963f);
        z = float_cos(angle) * r * float_cos(tilt);
        at = vec_add(M2C_FIELD(arg1, s128 *, 0x30), vec_only_y(up));
        body_set_place(M2C_FIELD(arg1, s32 *, 0x10), at);
        M2C_FIELD(arg1, s128 *, 0x50) = vec_normalize(vec_set(x, 1.0f, z, 0.0f));
        if (random_below(0x3C) == 0) {
            effect_make(D_00504A30[0], func_001C5F40(func_001C5F40(vec_sub(at, vec_only_y(10.0f)))));
        }
    } else if (M2C_FIELD(arg1, s32 *, 0x70) == 0) {
        if (is_free(found, map_find_hulls(M2C_FIELD(arg1, s128 *, 0x30), 0.0f, 0x80, found, 0x20))) {
            M2C_FIELD(arg1, s32 *, 0x70) = 1;
            return func_001D4068(arg0, arg1);
        }
        if ((M2C_FIELD(arg1, s64 *, 0x70) & 0x600000000LL) == 0x200000000LL) {
            s128 at = M2C_FIELD(arg1, s128 *, 0x30);

            if (is_near(at, boomerang_smell_position(), boomerang_smell() * 0.75f)) {
                M2C_FIELD(arg1, s32 *, 0x74) |= 4;
                M2C_FIELD(arg1, s128 *, 0x60) = vec_scale(vec_only_x(1.0f), 0.3f);
                sound_play(0x286);
            }
        }
        M2C_FIELD(arg1, s128 *, 0x60) = vec_add(M2C_FIELD(arg1, s128 *, 0x60), vec_scale(vec_sub(vec_only_y(1.0f), M2C_FIELD(arg1, s128 *, 0x50)), 0.05f));
        M2C_FIELD(arg1, s128 *, 0x50) = vec_add(M2C_FIELD(arg1, s128 *, 0x50), M2C_FIELD(arg1, s128 *, 0x60));
        M2C_FIELD(arg1, s128 *, 0x50) = vec_normalize(M2C_FIELD(arg1, s128 *, 0x50));
        M2C_FIELD(arg1, s128 *, 0x60) = vec_sub(M2C_FIELD(arg1, s128 *, 0x50), old);
        M2C_FIELD(arg1, s128 *, 0x60) = vec_scale(M2C_FIELD(arg1, s128 *, 0x60), 0.93f);
        if (M2C_FIELD(arg1, s32 *, 0x1C) != 0) {
            if (M2C_FIELD(arg1, s32 *, 0x74) & 2) {
                if ((M2C_FIELD(arg1, s32 *, 0x74) & 4) && move_path_is_end(M2C_FIELD(arg1, s32 *, 0x1C)) == 0) {
                    move_path_step(M2C_FIELD(arg1, s32 *, 0x1C), M2C_FIELD(arg1, f32 *, 0x20));
                }
            } else {
                if (move_path_is_end(M2C_FIELD(arg1, s32 *, 0x1C)) != 0) {
                    if (M2C_FIELD(arg1, s32 *, 0x74) & 1) {
                        M2C_FIELD(arg1, f32 *, 0x20) = -M2C_FIELD(arg1, f32 *, 0x20);
                    } else {
                        move_path_set_param(M2C_FIELD(arg1, s32 *, 0x1C), 0.0f);
                    }
                }
                move_path_step(M2C_FIELD(arg1, s32 *, 0x1C), M2C_FIELD(arg1, f32 *, 0x20));
            }
            M2C_FIELD(arg1, s128 *, 0x30) = func_00200518(M2C_FIELD(arg1, s32 *, 0x1C));
            M2C_FIELD(arg1, s128 *, 0x40) = direction_from_angles(func_002005E8(M2C_FIELD(arg1, s32 *, 0x1C)));
            if (M2C_FIELD(arg1, s32 *, 0x10) != 0) {
                body_set_place(M2C_FIELD(arg1, s32 *, 0x10), M2C_FIELD(arg1, s128 *, 0x30));
                body_set_direction(M2C_FIELD(arg1, s32 *, 0x10), M2C_FIELD(arg1, s128 *, 0x40));
            }
            if (M2C_FIELD(arg1, s32 *, 0x14) != 0) {
                body_set_place(M2C_FIELD(arg1, s32 *, 0x14), M2C_FIELD(arg1, s128 *, 0x30));
                body_set_direction(M2C_FIELD(arg1, s32 *, 0x14), M2C_FIELD(arg1, s128 *, 0x40));
            }
        }
    }
    if (M2C_FIELD(arg1, s32 *, 0x10) != 0) {
        func_002096B0(M2C_FIELD(arg1, s32 *, 0x10));
    }
    if (M2C_FIELD(arg1, s32 *, 0x14) != 0) {
        func_002096B0(M2C_FIELD(arg1, s32 *, 0x14));
    }
    M2C_FIELD(arg1, s32 *, 0x7C)++;
    return 0;
}
