#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"

f32 func_001A2C40(f32);
s32 func_001E7328(s32);
void func_001E73E0(s32, s32, s32);
s32 func_001E74A8(s32);
s32 func_001E74B0(s32);
void func_001E74C0(s32, s32);
s32 func_001E7540(s32, s32);
s32 func_001E7548(s32);
s32 func_001E7610(s32, s32);
void func_001E8C90(s32, s128);
s128 func_00207D60(s32);
void func_00208668(s32);
s32 func_002812C0(s128, s128, s128, f32);

extern s128 D_005122C0;
extern s128 D_005122D0;
extern s128 D_005122E0;

s32 func_001F14D8(s32 arg0) {
    s32 *frame = (s32 *) func_001E7540(arg0, 4);
    f32 amplitude;

    if (func_001E74B0(arg0) == 0) {
        func_001E74C0(arg0, 0x100);
        *frame = 0;
        return func_001E7548(arg0);
    }
    if (!((f32) *frame < 150.0f)) {
        s128 name;
        s128 pos = func_00207D60(func_001E7328(arg0));
        func_001E8C90(arg0, D_005122C0);
        name = D_005122D0;
        {
            s128 up = vec_axis_y();
            /* Matching device: reload the scale for each effect instead of keeping it in f20. */
            register f32 scale __asm__("$f12") = 2.0f;
            func_002812C0(name, pos, up, scale);
        }
        name = D_005122E0;
        {
            func_002812C0(name, pos, vec_axis_y(), 2.0f);
        }
        return func_001E7610(arg0, M2C_FIELD(func_001E74A8(arg0), s32 *, 0x10));
    }
    amplitude = float_min((f32) *frame * 0.011249998f, 0.27f);
    matrix_push();
    matrix_identity();
    matrix_rotate_x(amplitude * func_001A2C40((f32) *frame * 0.11635527f - 1.5707963f));
    matrix_rotate_z(amplitude * func_001A2C40((f32) *frame * 0.09817477f - 1.5707963f));
    func_001E73E0(arg0, (s32) matrix_top(), 0);
    matrix_pop();
    func_00208668(func_001E7328(arg0));
    (*frame)++;
    return 0;
}
