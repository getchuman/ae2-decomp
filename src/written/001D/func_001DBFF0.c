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
s32 func_00192278(f32, s128, s128, s128, s128);

/* Matching device: the pointer is extracted with a scalar OR from the 128-bit script value. */
static inline void *script_pointer(s128 value) {
    s64 ptr;

    __asm__("or %0,%1,$0" : "=r"(ptr) : "r"(value));
    return (void *) (s32) ptr;
}

/* Matching device: vec_negate with the multiplier transferred through v0. */
static inline s128 negate_direction(s128 v) {
    register s32 scale __asm__("$2");
    s128 result;

    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(v));
    __asm__("mfc1 %0,%1" : "=r"(scale) : "f"(-1.0f));
    __asm__ volatile("ctc2 %0,$vi21" : : "r"(scale));
    __asm__ volatile("vnop");
    __asm__ volatile("vmuli.xyzw $vf1,$vf1,I");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(result));
    return result;
}

void func_001DBFF0(s32 arg0, s32 arg1) {
    s128 at = func_001DA888(arg0);
    s128 way = func_001DA898(arg0);
    s128 delta;
    s128 velocity;
    /* Matching device: keep the model argument in a0 through the matrix push. */
    register s32 model __asm__("$4");
    s32 frames;
    f32 speedY;

    func_001DA8C0(arg0, 1);
    M2C_FIELD(arg1, void **, 8) = script_pointer(script_arg(0));
    model = func_00209468(D_00510C40, at, way, D_00510C50);
    M2C_FIELD(arg1, void **, 0) = (void *) model;
    set_model_scale(model, 5.0f);

    delta = vec_sub(M2C_FIELD(M2C_FIELD(arg1, void **, 8), s128 *, 0x10), at);
    frames = 0.25f * vec_x(vec_length(vec_drop_y(delta)));
    M2C_FIELD(arg1, s32 *, 0x30) = frames;
    speedY = low_float(prot3w(delta)) / frames + frames * 0.035f;
    velocity = vec_normalize_xz(delta);
    M2C_FIELD(arg1, s128 *, 0x10) = velocity;
    {
        /* Matching device: the scaled vector stays in a0 while its Y component is replaced. */
        register s128 scaled __asm__("$4") = vec_scale(velocity, 4.0f);
        s128 low;
        register s128 high __asm__("$3");

        __asm__("pextlw %0,%2,%1" : "=r"(low) : "r"(scaled), "r"(speedY));
        high = pcpyud(scaled, scaled);
        velocity = pcpyld(high, low);
    }
    M2C_FIELD(arg1, s128 *, 0x10) = velocity;
    {
        /* Matching device: the gravity constant is transferred through a1. */
        register s32 gravity __asm__("$5");
        register s128 y __asm__("$2");

        __asm__("mfc1 %0,%1" : "=r"(gravity) : "f"(-0.07f));

        __asm__("pextlw %0,%1,$0" : "=r"(y) : "r"(gravity));
        __asm__("pcpyld %0,$0,%1" : "=r"(y) : "r"(y));
        M2C_FIELD(arg1, s128 *, 0x20) = y;
    }
    M2C_FIELD(arg1, s32 *, 4) = func_00192278(2.0f, D_00510C60, at, negate_direction(vec_normalize(velocity)), 0);
    func_001B79C0(0x64);
    func_001B79C0(0x183);
}
