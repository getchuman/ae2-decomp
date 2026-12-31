#include "vu0.h"
#include "version.h"

typedef struct {
    u8 pad[0x40];
    f32 limit, speed;
} Params;

typedef struct {
    Params *params;
    u8 pad[0x10];
    s32 duration, delay, frame;
    s128 position, origin, direction;
    u8 reserved[0x140];
    void *effect;
    s32 sound;
} State;

extern void effect_cont_free(void *, s32);
extern void effect_cont_set_place(void *, s128);
extern void sound_set_place(s32, s128, f32);

s32 paralyzer_step(void *obj, State *s) {
    f32 distance;
    Params *p = s->params;
    if (++s->frame >= s->duration + s->delay) {
        return 1;
    }
    distance = PER_FRAME((f32) s->frame * p->speed);
    if (p->limit < distance) {
        distance = p->limit;
        if (s->effect) {
            effect_cont_free(s->effect, 0);
            s->effect = 0;
        }
    }
    s->position = vec_add(s->origin, vec_scale(s->direction, distance));
    if (s->effect) {
        effect_cont_set_place(s->effect, s->position);
    }
    if (s->sound >= 0) {
        sound_set_place(s->sound, s->origin, 1.0f);
    }
    return 0;
}
