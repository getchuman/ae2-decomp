#include "vu0.h"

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

extern void func_00192320(void *, s32);
extern void func_001923B0(void *, s128);
extern void func_001B7C98(s32, s128, f32);

s32 func_001FCE00(void *obj, State *s) {
    f32 distance;
    Params *p = s->params;
    if (++s->frame >= s->duration + s->delay) {
        return 1;
    }
    distance = (f32)s->frame * p->speed;
    if (p->limit < distance) {
        distance = p->limit;
        if (s->effect) {
            func_00192320(s->effect, 0);
            s->effect = 0;
        }
    }
    s->position = vec_add(s->origin, vec_scale(s->direction, distance));
    if (s->effect) {
        func_001923B0(s->effect, s->position);
    }
    if (s->sound >= 0) {
        func_001B7C98(s->sound, s->origin, 1.0f);
    }
    return 0;
}
