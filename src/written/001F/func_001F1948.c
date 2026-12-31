#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"

void *func_001E7200(s32);
void func_001E72E0(s32);
s32 func_001E7328(s32);
void *func_001E7330(s32);
s32 func_001E74B0(s32);
void func_001E74C0(s32, s32);
void func_001E74F8(s32, f32);
void func_001E7508(s32, f32);
void func_001E7518(s32, f32);
void *func_001E7540(s32, s32) __attribute__((pure));
s32 func_001E7548(s32);
void func_001E7648(s32);
s32 func_001E76C0(s32);
void func_001E8C90(s32, s128);
s128 func_00207D60(s32);
void func_00208008(s32, s128, f32);
s32 func_00208480(s32, s128);
void func_00208588(s32, f32);
s32 func_00208630(s32, f32);
s32 func_002087A8(s32);
s32 func_002812C0(s128, s128, s128, f32);
void *func_002C3208(void);
extern M2C_UNK D_005122F0[];
extern M2C_UNK D_00512300[];
extern M2C_UNK D_00512310[];
extern M2C_UNK D_00512320[];
extern M2C_UNK D_00512330[];

/* The name is a guess: starts the effect of that name with y as its direction. */
static inline s32 spawn_upright(s128 name, s128 pos, f32 size) {
    return func_002812C0(name, pos, vec_axis_y(), size);
}

s32 func_001F1948(s32 input) {
    s32 actor;
    s128 temp_a0;
    s128 position;
    s32 state;
    s32 model;
    s32 temp_v0;
    s32 temp_v0_2;
    void *target;
    void *timer;
    void *config;

    actor = input;
    timer = func_001E7540(actor, 4);
    config = func_001E7200(actor);
    state = func_001E74B0(actor);
    model = func_001E7328(actor);
    if (state == 0) {
        M2C_FIELD(timer, s32 *, 0) = func_00208480(model, M2C_FIELD(config, s128 *, 0xD0));
        func_00208588(model, 0.0f);
        func_001E74C0(actor, 0x100);
        func_001E74F8(actor, 0.0f);
        func_001E7508(actor, 0.0f);
        func_001E7518(actor, 0.0f);
        return func_001E7548(actor);
    } else if (state == 1) {
        temp_v0 = M2C_FIELD(timer, s32 *, 0) - 1;
        M2C_FIELD(timer, s32 *, 0) = temp_v0;
        if (temp_v0 < 0) {
            return func_001E7548(actor);
        }
        target = func_002C3208();
        func_00208008(model, vec_normalize_xz(vec_sub(M2C_FIELD(target, s128 *, 0x10), func_00207D60(model))), 0.2f);
        func_001E72E0(actor);
        return 0;
    } else if (state == 2) {
        position = mat_apply((void *)func_002087A8(M2C_FIELD(func_001E7330(actor), s32 *, 8)), vec_unit_w());
        temp_a0 = M2C_FIELD(config, s128 *, 0);
        if (vec_equal(temp_a0, M2C_FIELD((void *)D_005122F0, s128 *, 0)) != 0) {
            func_001E8C90(actor, M2C_FIELD((void *)D_00512300, s128 *, 0));
        } else if (vec_equal(temp_a0, M2C_FIELD((void *)D_00512310, s128 *, 0)) != 0) {
            func_001E8C90(actor, M2C_FIELD((void *)D_00512320, s128 *, 0));
        }
        spawn_upright(M2C_FIELD((void *)D_00512330, s128 *, 0), position, 0.5f);
        M2C_FIELD(timer, s32 *, 0) = func_00208480(model, M2C_FIELD(config, s128 *, 0x110));
        func_00208630(model, 2.0f);
        return func_001E7548(actor);
    } else {
        temp_v0_2 = M2C_FIELD(timer, s32 *, 0) - 1;
        M2C_FIELD(timer, s32 *, 0) = temp_v0_2;
        if (temp_v0_2 == 0) {
            func_001E7648(actor);
            return func_001E76C0(actor);
        }

        func_001E72E0(actor);
        return 0;
    }
}
