#include "sound_sequences.h"

int func_0037A840(Track *track)
{
    Voice *v = func_00378A08(0);
    SoundState *state = func_00378A58();
    /* matching device: keep the event and loop constants in the original argument registers. */
    register u8 *event __asm__("$6") = func_00378AC8()->event;
    int i = 0;
    register u32 kind __asm__("$8") = 1;
    register u32 clear __asm__("$5") = ~8u;
    register u64 bit __asm__("$7") = 1;

    for (; i < 48; ++i, ++v) {
        if (v->key == event[1] && v->channel == track->channel &&
            v->track == track->index && v->kind == kind && v->bank == track->bank) {
            if (!(v->flags & 4) || (v->flags & 8))
                v->flags &= clear;
            state->stop |= bit << i;
        }
    }
    track->position += 3;
    return 0;
}
