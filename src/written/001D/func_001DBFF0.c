#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "script_stack.h"
#include "model_scale.h"

s128 func_001B79C0(s32);
s128 func_001DA888(s32);
s128 func_001DA898(s32) __attribute__((pure));
void func_001DA8C0(s32, s32);
s32 func_00209468(s128, s128, s128, s128);
extern s128 D_00510C40;
extern s128 D_00510C50;
extern s128 D_00510C60;
s32 func_00192278(s128, s128, s128, f32, s128);

/* Matching device: the pointer is extracted with a scalar OR from the 128-bit script value. */
static inline void *script_pointer(s128 value) {
    s64 ptr;

    __asm__("or %0,%1,$0" : "=r"(ptr) : "r"(value));
    return (void *) (s32) ptr;
}

void func_001DBFF0(s32 arg0, s32 arg1) {
    s128 at = func_001DA888(arg0);
    s128 way = func_001DA898(arg0);
    s128 delta;
    s32 frames;
    f32 speedY;

    func_001DA8C0(arg0, 1);
    M2C_FIELD(arg1, void **, 8) = script_pointer(script_arg(0));
    M2C_FIELD(arg1, void **, 0) = (void *) func_00209468(D_00510C40, at, way, D_00510C50);
    set_model_scale((s32) M2C_FIELD(arg1, void **, 0), 5.0f);

    delta = vec_sub(M2C_FIELD(M2C_FIELD(arg1, void **, 8), s128 *, 0x10), at);
    frames = 0.25f * vec_x(vec_length(vec_drop_y(delta)));
    M2C_FIELD(arg1, s32 *, 0x30) = frames;
    speedY = low_float(prot3w(delta)) / frames + frames * 0.035f;
    M2C_FIELD(arg1, s128 *, 0x10) = vec_normalize_xz(delta);
    M2C_FIELD(arg1, s128 *, 0x10) = vec_scale(M2C_FIELD(arg1, s128 *, 0x10), 4.0f);
    M2C_FIELD(arg1, s128 *, 0x10) = vec_with_y_in_high(M2C_FIELD(arg1, s128 *, 0x10), speedY);
    M2C_FIELD(arg1, s128 *, 0x20) = vec_only_y(-0.07f);
    M2C_FIELD(arg1, s32 *, 4) = func_00192278(D_00510C60, at, vec_negate(vec_normalize(M2C_FIELD(arg1, s128 *, 0x10))), 2.0f, 0);
    func_001B79C0(0x64);
    func_001B79C0(0x183);
}
