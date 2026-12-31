#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "script_stack.h"
#include "model_scale.h"
#include "version.h"

s128 sound_play(s32);
s128 object_position(s32);
s128 object_direction(s32) __attribute__((pure));
void object_set_flags(s32, s32);
s32 func_00209468(s128, s128, s128, s128);
extern s128 D_00510C40;
extern s128 D_00510C50;
extern s128 D_00510C60;
s32 effect_cont_new(s128, s128, s128, f32, s128);

/* Matching device: the pointer is extracted with a scalar OR from the 128-bit script value. */
static inline void *script_pointer(s128 value) {
    s64 ptr;

    __asm__("or %0,%1,$0" : "=r"(ptr) : "r"(value));
    return (void *) (s32) ptr;
}

void gshell_create(s32 arg0, s32 arg1) {
    s128 at = object_position(arg0);
    s128 way = object_direction(arg0);
    s128 delta;
    s32 frames;
    f32 speedY;

    object_set_flags(arg0, 1);
    M2C_FIELD(arg1, void **, 8) = script_pointer(script_arg(0));
    M2C_FIELD(arg1, void **, 0) = (void *) func_00209468(D_00510C40, at, way, D_00510C50);
    set_model_scale((s32) M2C_FIELD(arg1, void **, 0), 5.0f);

    delta = vec_sub(M2C_FIELD(M2C_FIELD(arg1, void **, 8), s128 *, 0x10), at);
    frames = (1.0f / PER_FRAME(4.0f)) * vec_x(vec_length(vec_drop_y(delta)));
    M2C_FIELD(arg1, s32 *, 0x30) = frames;
    speedY = low_float(prot3w(delta)) / frames + frames * PER_FRAME(0.035f);
    M2C_FIELD(arg1, s128 *, 0x10) = vec_normalize_xz(delta);
    M2C_FIELD(arg1, s128 *, 0x10) = vec_scale(M2C_FIELD(arg1, s128 *, 0x10), PER_FRAME(4.0f));
    M2C_FIELD(arg1, s128 *, 0x10) = vec_with_y_in_high(M2C_FIELD(arg1, s128 *, 0x10), speedY);
    M2C_FIELD(arg1, s128 *, 0x20) = vec_only_y(PER_FRAME(-0.07f));
    M2C_FIELD(arg1, s32 *, 4) = effect_cont_new(D_00510C60, at, vec_negate(vec_normalize(M2C_FIELD(arg1, s128 *, 0x10))), 2.0f, 0);
    sound_play(0x64);
    sound_play(0x183);
}
