#include "sound_tracks.h"

/* Matching device: the track lookup only computes the address of the selected entry. */
Track *snd_track(int) __attribute__((pure));
SoundState *snd_state(void) __attribute__((pure));

void snd_track_set_tempo(u32 index, int tempo)
{
    if (index >= 48 || tempo < 0 || tempo >= 960)
        return;
    {
        Track *track = snd_track(index);
        SoundState *state = snd_state();
        track->flags |= 0x2000;
        track->tempo = tempo;
        track->step = ((track->ticks * track->tempo) << 12) / state->rate / 60;
        track->flags &= ~0x2000;
    }
}
