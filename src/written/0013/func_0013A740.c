#include "mmi.h"

typedef struct {
    s128 *position;
    s32 active, bounced;
    f32 velocity, gravity, restitution, floor;
} Bounce;

extern s32 func_0013A678(Bounce *, u32);
extern s128 func_0017D058(s128);

void func_0013A740(Bounce *b, u32 mask) {
    if (!b->active) {
        return;
    }
    if (func_0013A678(b, mask) && b->velocity < 0.0f) {
        b->velocity *= b->restitution;
        b->bounced = 1;
        b->floor = low_float(prot3w(*b->position));
        if (b->velocity < 0.1f) {
            *b->position = func_0017D058(*b->position);
            b->active = 0;
        }
    } else {
        b->bounced = 0;
        b->velocity += b->gravity;
    }
}
