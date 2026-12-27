#include "common.h"

typedef struct {
    f32 frame;
    s32 active, value;
} Event;
typedef struct {
    s32 unk;
    f32 frame;
    u8 pad[0x94];
    s32 period, remaining;
    Event *events;
} Timeline;

void func_00366F60(Event *);

void func_00366F98(Timeline *state)
{
    Event *p = state->events;
    f32 frame = (s32)state->frame % state->period;

    while (p->active) {
        if (p->frame == frame) {
            func_00366F60(p);
            break;
        }
        p++;
    }
    if (--state->remaining <= 0) {
        func_00366F60(state->events);
        state->events = NULL;
    }
}
