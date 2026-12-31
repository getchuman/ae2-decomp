#include "common.h"

typedef struct {
    s32 state;
    s32 cursor;
    u64 output;
    s32 start;
    s32 remaining;
    s32 volume;
    s32 voice;
    s32 pad;
    s32 address;
    s32 length;
} Player;

extern Player D_00548680;
extern u8 D_00540680[];
void voice_stream_stop(void);
s32 voice_pitch(void);
void voice_stream_fill_silence(void *, s32);
s32 voice_read(void *, s32);
s32 stream_send_to_iop(void *, s32, s32);
s32 snd_voice_set(void *);
s32 snd_voices_start(u64);
s32 snd_voices_set_pitch(u64, s32);
s32 snd_voices_set_volume(u64, s32, s32);

s32 voice_stream_start(void) {
    Player *p = &D_00548680;
    u64 mask;

    if (p->state == 1) {
        voice_stream_stop();
        return 0;
    }
    if (p->state == 0) {
        s32 voice = p->voice;
        p->start = voice_pitch();
        voice_stream_fill_silence(D_00540680, 0x8000);
        voice_read(D_00540680, p->length);
        stream_send_to_iop(D_00540680, p->address, p->length);
        {
            s32 n = p->length;
            p->remaining = n;
        }
        snd_voice_set(&p->voice);
        snd_voices_start(p->output);
        {
            s32 rate = 44100;
            snd_voices_set_pitch(1ULL << voice, rate);
        }
        snd_voices_set_volume(1ULL << voice, p->volume, p->volume);
        p->state = 1;
        p->cursor = 0;
    }
    return 1;
}
