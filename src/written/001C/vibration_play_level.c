#include "common.h"

extern s8 D_003E06A2[];
void *vibration_get(s128);
void *vibration_slot_new(void);
void vibration_slot_start(void *, void *, f32, s32);

s32 vibration_play_level(s128 key, f32 level, s32 mode) {
    void *source = vibration_get(key);
    void *slot;

    if (!source) {
        return 1;
    }
    if (!D_003E06A2[0]) {
        return 1;
    }
    slot = vibration_slot_new();
    if (!slot) {
        return 1;
    }
    vibration_slot_start(slot, source, level, mode);
    return 0;
}
