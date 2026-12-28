#include "sound_sequences.h"

/* matching device: the voice lookup is a pure address calculation. */
Voice *func_00378A08(int) __attribute__((pure));
int func_00378AA0(int);
int func_0037AA28(int, Track *);

int func_0037A010(Track *track)
{
    int i, mode = 0;
    u8 *sequence;
    Voice *v;
    /* matching device: keep the channel base and kind constants in saved registers. */
    register u8 *channels __asm__("$20");
    register int kind3 __asm__("$22");
    register int kind1 __asm__("$21");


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
        sequence = func_00378A68(track->bank)->header->sequence;
        sequence[0] = track->field34;
        break;
    case 2:
        sequence = track->sequence;
        if (track->field30 == 0xffff)
            sequence[0] = track->field34;
        if (track->field38) {
            for (i = 0; i < 16; ++i) {
                int bit = 1 << i;
                /* matching device: form the bit mask before testing the channel. */
                __asm__("" : "+r"(bit));
                if (track->field38 & bit)
                    sequence[0x1e + i * 16] = track->field3C;
            }
        }
        break;
    default:
        return -1;
    }

    i = 0;
    v = func_00378A08(0);
    /* matching device: keep the sequence pointer live through the initial voice lookup. */
    __asm__("" : "+r"(sequence) : "r"(i));
    kind3 = 3;
    kind1 = 1;
    channels = sequence + 0xe;
    for (; i < 48; ++i, ++v) {
        /* matching device: read the voice kind into a0 once for both tests. */
        register int kind __asm__("$4") = v->kind;
        if (kind && kind != kind3 && v->track == track->index) {
            v->field1E = sequence[0];
            if (kind == kind1) {
                v->field16 = (channels + v->channel * 16)[0x10];
            }
            func_0037AA28(i, track);
        }
    }
    return 0;
}
