#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "script_stack.h"
#include "vu0.h"
#include "objects/paralyzer.h"
#include "version.h"
s32 paralyzer_settings_find(s32, s128);
s32 effect_cont_new(s128, s128, s128, f32, s128);
s32 sound_play_at(s32, s128, f32);
static inline s32 sound_play_at_inline(s32 a0, s128 a1, f32 a2) { return sound_play_at(a0, a1, a2); }
s32 sound_find(s128);
s128 object_position(s32);
s128 object_direction(s32);
s32 func_001DA978(s32);
s32 effect_make_turned(s128, s128, s128, f32);
static inline s32 effect_make_turned_inline(s128 a0, s128 a1, s128 a2, f32 a3) { return effect_make_turned(a0, a1, a2, a3); }
s32 motion_find(s128);
s32 model_find(s128);

extern s32 D_005365AC;
#ifdef VERSION_SCES_50885
/* 1.2: the speed is for 60 pictures per second, Europe has 50. The game loads it before the speed, as a variable and not as a number in the code. */
extern f32 D_EN_0052F610;
#define SPEED(x) ((x) * D_EN_0052F610)
#else
#define SPEED(x) (x)
#endif

void paralyzer_create(s32 object, Paralyzer *state) {
    s32 handle;
    s128 effect;
    s128 resource;
    s128 position;
    s128 orientation;
    s32 soundId;
    s32 param;
    s32 config;
    s32 value;
    s32 firstSound;
    s32 divisor;
    void *render;
    s32 mode;

    render = (void *)((s32) state + 0x50);
    resource = script_arg(0);
    param = low_word(script_arg(1));
    position = object_position(object);
    orientation = object_direction(object);
    config = paralyzer_settings_find(D_005365AC, resource);
    (s32) state->config = config;
    value = func_001DA978(object);
    state->unk10 = param;
    mode = 7;
    state->unk8 = (u64)(u32)value;
    divisor = (s32) (M2C_FIELD(config, f32 *, 0x40) / SPEED(M2C_FIELD(config, f32 *, 0x44)));
    state->unk18 = divisor;
    state->unk14 = FRAMES_DOWN(M2C_FIELD(config, s32 *, 0x3C)) - FRAMES_DOWN(M2C_FIELD(config, s32 *, 0x3C)) % divisor;
    M2C_FIELD((s32) state, s128 *, 0x20) = position;
    state->unk30.v = position;
    state->unk40.v = orientation;
    state->unk1C = 0;
    M2C_FIELD(render, s32 *, 0x4C) = mode;
    M2C_FIELD(render, s32 *, 0x44) = model_find(M2C_FIELD(config, s128 *, 0x10));
    M2C_FIELD(render, s32 *, 0x40) = motion_find(M2C_FIELD(config, s128 *, 0x20));
    M2C_FIELD(render, s32 *, 0x48) = 0;
    effect = M2C_FIELD(config, s128 *, 0x60);
    if (vec_is_nonzero(effect)) {
        effect_make_turned_inline(effect, position, orientation, 1.0f);
    }
    firstSound = sound_find(M2C_FIELD(config, s128 *, 0x90));
    if (firstSound >= 0) {
        sound_play_at_inline(firstSound, position, 1.0f);
    }
    state->unk190 = effect_cont_new(M2C_FIELD(config, s128 *, 0x50), position, vec_negate(orientation), 1.0f, (s128) 0);
    soundId = sound_find(M2C_FIELD(config, s128 *, 0x80));
    handle = -1;
    if (soundId >= 0) {
        handle = sound_play_at(soundId, position, 1.0f);
    }
    state->unk194 = handle;
}
