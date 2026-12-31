#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"

s32 arr_bone_matrix(s32, s128);
extern M2C_UNK D_005032A0[];

#include "messages.h"
#include "float_minmax.h"

s32 effect_cont_new(s128, s128, s128, f32, s128);
void effect_cont_free(s32, s32);
s32 func_00192388(s32);
void func_00192390(s32, s128, s128, f32);
f32 float_cos(f32);
s32 sound_play(s32);
void sound_stop(s32);
s32 func_001DA6F8(s32);
s32 func_001DA8C8(s32);
void func_00281910(s32, s128, s128, s32, s32);
extern s128 D_005032C0;
extern s128 D_005032D0;
extern s128 D_005032E0;
extern s128 D_005032F0;

static inline s32 beam(s128 name, s128 at, s128 dir) {
    return effect_cont_new(name, at, dir, 1.0f, (s128) 0);
}

typedef struct { s128 from, dir; } Ray;

void func_001D1C50(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_v0;
    void *temp_v1;

    matrix_push();
    matrix_identity();
    temp_v0 = arr_bone_matrix(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD((void *)D_005032A0, s128 *, 0));
    temp_v1 = matrix_top();
    M2C_FIELD(temp_v1, s64 *, 0) = (s64) M2C_FIELD(temp_v0, s64 *, 0);
    M2C_FIELD(temp_v1, s64 *, 8) = (s64) M2C_FIELD(temp_v0, s64 *, 8);
    M2C_FIELD(temp_v1, s64 *, 0x10) = (s64) M2C_FIELD(temp_v0, s64 *, 0x10);
    M2C_FIELD(temp_v1, s64 *, 0x18) = (s64) M2C_FIELD(temp_v0, s64 *, 0x18);
    M2C_FIELD(temp_v1, s64 *, 0x20) = (s64) M2C_FIELD(temp_v0, s64 *, 0x20);
    M2C_FIELD(temp_v1, s64 *, 0x28) = (s64) M2C_FIELD(temp_v0, s64 *, 0x28);
    M2C_FIELD(temp_v1, s64 *, 0x30) = (s64) M2C_FIELD(temp_v0, s64 *, 0x30);
    M2C_FIELD(temp_v1, s64 *, 0x38) = (s64) M2C_FIELD(temp_v0, s64 *, 0x38);
    matrix_rotate_x(0.65f);
    M2C_FIELD(arg1, s128 *, 0) = mat_apply(matrix_top(), vec_set(0.0f, 0.0f, 80.0f, 1.0f));
    M2C_FIELD(arg2, s128 *, 0) = mat_apply(matrix_top(), vec_set(0.0f, 0.0f, 1.0f, 0.0f));
    matrix_pop();
}

s32 biggun_step(s32 arg0, s32 arg1) {
    s128 ray[2];
    s128 mid, end;
    s32 id;

    if (M2C_FIELD(arg1, s32 *, 0x4C) < 0) {
        if (!(func_001DA8C8(func_001DA6F8(M2C_FIELD(arg1, s32 *, 0x30))) & 1)) {
            return 0;
        }
        M2C_FIELD(arg1, s32 *, 0x4C) = 0;
    }
    if (M2C_FIELD(arg1, s32 *, 0x4C) == 0) {
        M2C_FIELD(arg1, f32 *, 0x48) = M2C_FIELD(arg1, f32 *, 0x44);
        M2C_FIELD(arg1, s32 *, 0x40) = sound_play(0x285);
    } else if (M2C_FIELD(arg1, s32 *, 0x4C) < FRAMES_DOWN(0x50)) {
        M2C_FIELD(arg1, f32 *, 0x44) = M2C_FIELD(arg1, f32 *, 0x48) - (1.0f - float_cos((f32) M2C_FIELD(arg1, s32 *, 0x4C) * EUROPE(0.039269902f, 0.047599882f))) * 0.39269907f;
    } else if (M2C_FIELD(arg1, s32 *, 0x4C) == FRAMES_DOWN(0x50)) {
        M2C_FIELD(arg1, f32 *, 0x44) = M2C_FIELD(arg1, f32 *, 0x48) - 0.78539813f;
    } else if (M2C_FIELD(arg1, s32 *, 0x4C) < FRAMES(0xB4)) {
    } else if (M2C_FIELD(arg1, s32 *, 0x4C) < FRAMES_DOWN(0x118)) {
        func_001D1C50(arg1, (s32) &ray[0], (s32) &ray[1]);
        mid = vec_add(ray[0], vec_scale(ray[1], 200.0f));
        end = vec_add(ray[0], vec_scale(ray[1], 300.0f));
        if (M2C_FIELD(arg1, s32 *, 0x4C) == FRAMES(0xB4)) {
            M2C_FIELD(arg1, s32 *, 0x38) = beam(D_005032C0, ray[0], ray[1]);
            M2C_FIELD(arg1, s32 *, 0x3C) = beam(D_005032D0, mid, US_ONLY(ray[1], ((VecUnion *) &ray[1])->v));
            sound_stop(M2C_FIELD(arg1, s32 *, 0x40));
            sound_play(0x2197);
            M2C_FIELD(arg1, s32 *, 0x40) = sound_play(0x2464);
        } else {
            func_00192390(M2C_FIELD(arg1, s32 *, 0x38), ray[0], ray[1], 1.0f);
            func_00192390(M2C_FIELD(arg1, s32 *, 0x3C), mid, ray[1], 1.0f);
        }
        M2C_FIELD(arg1, s128 *, 0x10) = ray[0];
        M2C_FIELD(arg1, s128 *, 0x20) = end;
        id = func_00192388(M2C_FIELD(arg1, s32 *, 0x38));
        func_00281910(id, D_005032E0, end, 0, 1);
        func_00281910(id, D_005032F0, end, 0, 1);
    } else if (M2C_FIELD(arg1, s32 *, 0x4C) == FRAMES_DOWN(0x118)) {
        M2C_FIELD(arg1, s128 *, 0x10) = 0;
        M2C_FIELD(arg1, s128 *, 0x20) = 0;
        effect_cont_free(M2C_FIELD(arg1, s32 *, 0x38), 0);
        effect_cont_free(M2C_FIELD(arg1, s32 *, 0x3C), 0);
        sound_stop(M2C_FIELD(arg1, s32 *, 0x40));
    }
    if (++M2C_FIELD(arg1, s32 *, 0x4C) == FRAMES_DOWN(0x1C6)) {
        M2C_FIELD(arg1, s32 *, 0x4C) = 0;
    }
    return 0;
}
