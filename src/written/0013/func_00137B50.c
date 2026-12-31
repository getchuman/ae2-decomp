#include "mmi.h"

extern s32 sound_play_levels(s32, s32, s32);
extern s32 sound_play_at(s32, s128, f32);
extern void sound_stop(s32);

typedef struct {
    u8 pad[0xA8];
    s32 handle;
    s32 id;
    /* Match the volume store before the position store. */
    volatile s128 pos;
    volatile f32 volume;
} Sound;

void func_00137B50(Sound *s, s32 id, s128 pos, f32 volume) {
    s32 level = (s32)(volume * 40.95f);
    if (s->handle >= 0) {
        sound_stop(s->handle);
    }
    if (vec_is_zero(pos)) {
        s->handle = sound_play_levels(id, level, level);
    } else {
        s->handle = sound_play_at(id, pos, volume);
    }
    s->volume = volume;
    s->id = id;
    s->pos = pos;
}
