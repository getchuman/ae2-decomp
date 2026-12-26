#include "sound_tracks.h"

/* Matching device: the track lookup only computes the address of the selected entry. */
Track *func_00378A30(int) __attribute__((pure));
SoundState *func_00378A58(void) __attribute__((pure));

void func_0037D158(u32 index, int tempo)
{
    if (index >= 48 || tempo < 0 || tempo >= 960)
        return;
    {
        Track *track = func_00378A30(index);
        SoundState *state = func_00378A58();
        track->flags |= 0x2000;
        track->tempo = tempo;
        track->step = ((track->ticks * track->tempo) << 12) / state->rate / 60;
        track->flags &= ~0x2000;
    }
}
