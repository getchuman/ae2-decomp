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

extern s32 func_001D3608(s128, s128, s32, s64 *, s32, f32);
extern s32 func_002C3208(void);
extern void func_002A6480(s32, s32);
extern void func_00281290(s128, s128);
extern s32 func_001B7E98(s128);
extern s32 func_001B7A88(s32, s128, f32);

void func_001FCCE8(void *obj, State *s) {
    s64 hits[32];
    s32 count, target, i;
    Params *p = s->params;
    if (s->frame >= s->duration) {
        return;
    }
    count = func_001D3608(s->origin, s->position, 32, hits, 32, p->radius);
    target = func_002C3208();
    for (i = 0; i < count; i++) {
        /* Keep the complete 64-bit hit in v0. */
        register s64 hit __asm__("$2") = hits[i];
        if ((s32)hit == target) {
            s128 pos;
            s32 sound, active;
            s128 effect;
            func_002A6480(1, (s32)(p->duration + 15.0f));
            effect = p->effect;
            active = vec_is_nonzero(effect);
            pos = s->origin;
            if (active) {
                func_00281290(effect, pos);
                pos = s->origin;
            }
            sound = func_001B7E98(p->sound);
            if (sound >= 0) {
                func_001B7A88(sound, pos, 1.0f);
            }
            return;
        }
    }
}
