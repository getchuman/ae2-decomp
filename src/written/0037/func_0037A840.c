#include "sound_sequences.h"

int func_0037A840(Track *track)
{
    Voice *v = func_00378A08(0);
    SoundState *state = func_00378A58();
    u8 *event = func_00378AC8()->event;
    int i = 0;
    u32 kind = 1;
    u32 clear = ~8u;
    u64 bit = 1;

    for (; i < 48; ++i, ++v) {
        if (v->key == event[1] && v->channel == track->channel &&
            v->track == track->index && v->kind == kind && v->bank == track->bank) {
            if (!(v->flags & 4))
                v->flags &= clear;
            else if (v->flags & 8)
                v->flags &= clear;
            state->stop |= bit << i;
        }
    }
    track->position += 3;
    return 0;
}
