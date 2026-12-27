#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "matrix_stack.h"

/* Matching device: mark the field address and position accessors as pure. */
f32 func_001A2C40(f32);
s32 func_001B7A88(s32, s128, f32);
s32 func_001E7328(s32);
void func_001E7338(s32);
void func_001E73E0(s32, s32, s32);
s32 func_001E74B0(s32);
void func_001E74C0(s32, s32);
s128 func_001E7530(s32);
void *func_001E7540(s32, s32) __attribute__((pure));
s32 func_001E7548(s32);
s128 func_001E9010(s32, s128);
void func_001EBF88(s32);
s128 func_00207D60(s32) __attribute__((pure));
s128 func_00207D78(s32);
void func_00207D88(s32, s128);
void func_00208588(s32, f32);
void func_00208668(s32);
void func_00281290(s128, s128);

extern M2C_UNK D_00511CC0[];

s32 func_001EC1C8(s32 arg0) {
    f32 angle;
    f32 progress;
    f32 amount;
    s128 unit;
    s32 state;
    s32 model;
    s128 position;
    s128 direction;
    s32 frame;
    void *data;

    data = func_001E7540(arg0, 4);
    state = func_001E74B0(arg0);
    model = func_001E7328(arg0);
    if (state == 0) {
        position = func_00207D60(model);
        direction = func_001E7530(arg0);
        if (vec_is_zero(direction)) {
            direction = func_00207D78(model);
        }
        unit = vec_normalize(direction);
        M2C_FIELD(data, s128 *, 0) = unit;
        func_00207D88(model, vec_negate(unit));
        func_00208588(model, 0.0f);
        M2C_FIELD(data, s32 *, 0x10) = 1;
        func_001E7338(arg0);
        func_00281290(M2C_FIELD((void *)D_00511CC0, s128 *, 0), position);
        func_001E74C0(arg0, 0x100);
        return func_001E7548(arg0);
    }
    frame = M2C_FIELD(data, s32 *, 0x10);
    if (frame < 0x19) {
        progress = (f32) frame * 0.04f;
        amount = 1.0f - progress;
        func_001E9010(arg0, vec_scale(M2C_FIELD(data, s128 *, 0), amount * 3.0f * amount));
        matrix_push();
        matrix_identity();
        amount = progress * progress;
        amount = amount * (amount * 0.8f);
        angle = func_001A2C40((progress * 37.69911f) - 1.5707963f) * amount;
        matrix_rotate_z(angle);
        func_001E73E0(arg0, (s32)matrix_top(), 0);
        matrix_pop();
        func_00208668(model);
        frame = M2C_FIELD(data, s32 *, 0x10);
        if (frame == 0x12) {
            func_001B7A88(0x2527, func_00207D60(model), 1.0f);
            frame = M2C_FIELD(data, s32 *, 0x10);
        }
        M2C_FIELD(data, s32 *, 0x10) = frame + 1;
    } else {
        func_001EBF88(arg0);
        return 1;
    }
    return 0;
}
