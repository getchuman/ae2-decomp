#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "script_stack.h"
#include "vu0.h"
s32 func_00130F78(s32, s128);
s32 func_00192278(s128, s128, s128, s128, f32);
s32 func_001B7A88(s32, s128, f32);
static inline s32 func_001B7A88_inline(s32 a0, s128 a1, f32 a2) { return func_001B7A88(a0, a1, a2); }
s32 func_001B7E98(s128);
s128 func_001DA888(s32);
s128 func_001DA898(s32);
s32 func_001DA978(s32);
s32 func_002812C0(s128, s128, s128, f32);
static inline s32 func_002812C0_inline(s128 a0, s128 a1, s128 a2, f32 a3) { return func_002812C0(a0, a1, a2, a3); }
s32 func_00342F38(s128);
s32 func_003480D0(s128);

extern s32 D_005365AC;

void func_001FCA90(s32 object, s32 state) {
    s128 effect;
    s128 resource;
    s128 position;
    s128 orientation;
    s32 soundId;
    s32 param;
    s32 config;
    s32 value;
    s32 firstSound;
    /* Matching device: retain v1 for the divisorOrHandle, a1 for mfhi and a2 for the mode. */
    register s32 divisorOrHandle __asm__("$3");
    void *render;
    register s32 mode __asm__("$6");
    register s32 remainder __asm__("$5");

    render = (void *)(state + 0x50);
    resource = script_arg(0);
    param = low_word(script_arg(1));
    position = func_001DA888(object);
    orientation = func_001DA898(object);
    config = func_00130F78(D_005365AC, resource);
    M2C_FIELD(state, s32 *, 0) = config;
    value = func_001DA978(object);
    M2C_FIELD(state, s32 *, 0x10) = param;
    mode = 7;
    M2C_FIELD(state, u64 *, 8) = (u64)(u32)value;
    divisorOrHandle = (s32) (M2C_FIELD(config, f32 *, 0x40) / M2C_FIELD(config, f32 *, 0x44));
    M2C_FIELD(state, s32 *, 0x18) = divisorOrHandle;
    value = M2C_FIELD(config, s32 *, 0x3C);
    remainder = value % divisorOrHandle;
    M2C_FIELD(state, s32 *, 0x14) = value - remainder;
    M2C_FIELD(state, s128 *, 0x20) = position;
    M2C_FIELD(state, s128 *, 0x30) = position;
    M2C_FIELD(state, s128 *, 0x40) = orientation;
    M2C_FIELD(state, s32 *, 0x1C) = 0;
    M2C_FIELD(render, s32 *, 0x4C) = mode;
    M2C_FIELD(render, s32 *, 0x44) = func_003480D0(M2C_FIELD(config, s128 *, 0x10));
    M2C_FIELD(render, s32 *, 0x40) = func_00342F38(M2C_FIELD(config, s128 *, 0x20));
    M2C_FIELD(render, s32 *, 0x48) = 0;
    effect = M2C_FIELD(config, s128 *, 0x60);
    if (vec_is_nonzero(effect)) {
        func_002812C0_inline(effect, position, orientation, 1.0f);
    }
    firstSound = func_001B7E98(M2C_FIELD(config, s128 *, 0x90));
    if (firstSound >= 0) {
        func_001B7A88_inline(firstSound, position, 1.0f);
    }
    M2C_FIELD(state, s32 *, 0x190) = func_00192278(M2C_FIELD(config, s128 *, 0x50), position, vec_negate(orientation), (s128) 0, 1.0f);
    soundId = func_001B7E98(M2C_FIELD(config, s128 *, 0x80));
    divisorOrHandle = -1;
    if (soundId >= 0) {
        divisorOrHandle = func_001B7A88(soundId, position, 1.0f);
    }
    M2C_FIELD(state, s32 *, 0x194) = divisorOrHandle;
}
