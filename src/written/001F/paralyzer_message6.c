#include "mmi.h"

typedef struct {
    u8 pad[0x34];
    f32 radius, duration;
    u8 reserved[0x34];
    s128 effect;
    u8 pad80[0x20];
    s128 sound;
} Params;

typedef struct {
    Params *params;
    u8 pad[0x10];
    s32 duration, delay, frame;
    s128 position, origin;
} State;

extern s32 func_001D3608(s128, s128, f32, s32, s64 *, s32);
extern s32 player_first(void);
extern void player_struggle_set(s32, s32);
extern void effect_make(s128, s128);
extern s32 sound_find(s128);
extern s32 sound_play_at(s32, s128, f32);

void paralyzer_message6(void *obj, State *s) {
    s64 hits[32];
    s32 count, target, i;
    Params *p = s->params;
    if (s->frame >= s->duration) {
        return;
    }
    count = func_001D3608(s->origin, s->position, p->radius, 32, hits, 32);
    target = player_first();
    for (i = 0; i < count; i++) {
        s64 hit = hits[i];
        if ((s32)hit == target) {
            s128 pos;
            s32 sound, active;
            s128 effect;
            player_struggle_set(1, (s32)(p->duration + 15.0f));
            effect = p->effect;
            active = vec_is_nonzero(effect);
            pos = s->origin;
            if (active) {
                effect_make(effect, pos);
                pos = s->origin;
            }
            sound = sound_find(p->sound);
            if (sound >= 0) {
                sound_play_at(sound, pos, 1.0f);
            }
            return;
        }
    }
}
