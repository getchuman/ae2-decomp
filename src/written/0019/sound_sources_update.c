#include "common.h"

typedef struct Sound {
    s128 pos;
    f32 radius;
    s32 handle;
    s32 id;
    struct Sound *next;
} Sound;

extern Sound *D_0053635C;
s32 sound_levels_at(s128, s32 *, f32);
s32 sound_play_at(s32, s128, f32);
void sound_stop(s32);
void sound_set_left_right(s32, f32, f32);

void sound_sources_update(void) {
    s32 levels[2];
    Sound *s;

    for (s = D_0053635C; s; s = s->next) {
        if (sound_levels_at(s->pos, levels, s->radius)) {
            if (s->handle == -1) {
                s->handle = sound_play_at(s->id, s->pos, s->radius);
            } else {
                sound_set_left_right(s->handle, levels[0] / 4096.0f, levels[1] / 4096.0f);
            }
        } else if (s->handle != -1) {
            sound_stop(s->handle);
            s->handle = -1;
        }
    }
}
