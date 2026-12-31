#include "sound_sequences.h"

/* matching device: the voice lookup is a pure address calculation. */
Voice *func_00378A08(int) __attribute__((pure));
int func_00378AA0(int);
int func_0037AA28(int, Track *);

/* What a sequence keeps for its 16 channels. The names are guesses. */
typedef struct {
    u8 unk0[14];
    u8 volume;
    u8 unkF;
} Channel;

typedef struct {
    u8 volume;
    u8 unk1[15];
    Channel channels[16];
} Sequence;

int func_0037A010(Track *track)
{
    int i, mode = 0;
    Sequence *sequence;
    Voice *v;

    if ((track->flags & 5) == 4) {
        int value = func_00378AA0(track->bank);
        if (value & 0x80) {
            track->field30 = 0xffff;
            track->field34 = value & 0x7f;
            mode = 1;
        }
    } else if ((track->flags & 5) == 1 && (track->flags & 0x200)) {
        track->flags &= ~0x200;
        mode = 2;
    }

    switch (mode) {
    case 1:
        sequence = (Sequence *) func_00378A68(track->bank)->header->sequence;
        sequence->volume = track->field34;
        break;
    case 2:
        sequence = (Sequence *) track->sequence;
        if (track->field30 == 0xffff)
            sequence->volume = track->field34;
        if (track->field38) {
            for (i = 0; i < 16; ++i) {
                int mask = 1 << i;

                if (track->field38 & mask)
                    sequence->channels[i].volume = track->field3C;
            }
        }
        break;
    default:
        return -1;
    }

    v = func_00378A08(0);
    for (i = 0; i < 48; ++i, ++v) {
        if (v->kind && v->kind != 3 && v->track == track->index) {
            v->field1E = sequence->volume;
            if (v->kind == 1)
                v->field16 = sequence->channels[v->channel].volume;
            func_0037AA28(i, track);
        }
    }
    return 0;
}
