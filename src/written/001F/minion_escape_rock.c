#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "version.h"

f32 float_cos(f32);
s32 minion_model(s32);
void func_001E73E0(s32, s32, s32);
s32 minion_states(s32);
s32 minion_state_step(s32);
void minion_set_flags(s32, s32);
s32 minion_state_work(s32, s32);
s32 minion_next_step(s32);
s32 minion_enter_state(s32, s32);
void func_001E8C90(s32, s128);
s128 body_place(s32);
void func_00208668(s32);
s32 effect_make_turned(s128, s128, s128, f32);

extern s128 D_005122C0;
extern s128 D_005122D0;
extern s128 D_005122E0;

static inline void effect(s128 name, s128 pos, f32 size) {
    effect_make_turned(name, pos, vec_axis_y(), size);
}

s32 minion_escape_rock(s32 arg0) {
    s32 *frame = (s32 *) minion_state_work(arg0, 4);
    f32 amplitude;

    if (minion_state_step(arg0) == 0) {
        minion_set_flags(arg0, 0x100);
        *frame = 0;
        return minion_next_step(arg0);
    }
    if (!((f32) *frame < (f32) FRAMES(150))) {
        s128 pos = body_place(minion_model(arg0));

        func_001E8C90(arg0, D_005122C0);
        effect(D_005122D0, pos, 2.0f);
        effect(D_005122E0, pos, 2.0f);
        return minion_enter_state(arg0, M2C_FIELD(minion_states(arg0), s32 *, 0x10));
    }
    amplitude = float_min((f32) *frame * 0.011249998f, 0.27f);
    matrix_push();
    matrix_identity();
    matrix_rotate_x(amplitude * float_cos((f32) *frame * 0.11635527f - 1.5707963f));
    matrix_rotate_z(amplitude * float_cos((f32) *frame * 0.09817477f - 1.5707963f));
    func_001E73E0(arg0, (s32) matrix_top(), 0);
    matrix_pop();
    func_00208668(minion_model(arg0));
    (*frame)++;
    return 0;
}
