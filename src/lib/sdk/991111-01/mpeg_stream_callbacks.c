/* Adapted from ae3-decomp for the earlier MPEG bit reader and stream callbacks. */
#include "common.h"

typedef int (*MpegHandler)(void *, void *, void *);
typedef struct {
    u64 id, mask;
    MpegHandler handler;
    void *argument;
} StreamCallback;
typedef struct {
    u8 reserved[0x44];
    StreamCallback *streams;
    int streamCount;
} Decoder;
typedef struct { u8 reserved[0x40]; Decoder *state; } Mpeg;

typedef struct { u64 id, mask; } StreamType;
extern StreamType D_004E2938[10];

u64 _sceMpegType2id(unsigned type, int channel)
{
    u64 result = 0;
    int shift = 0;
    if (type < 10) {
        switch (D_004E2938[type].mask) {
        case 0xffffffffffULL: shift = 0; break;
        case 0xffff000000ULL: shift = 24; break;
        case 0xff00000000ULL: shift = 32; break;
        }
        result = D_004E2938[type].id | ((u64)channel << shift);
    }
    return result;
}

MpegHandler sceMpegAddStrCallback(Mpeg *mpeg, unsigned type, int channel, MpegHandler handler, void *argument)
{
    Decoder *s = mpeg->state;
    StreamCallback *streams = s->streams;
    MpegHandler previous = 0;
    u64 id = _sceMpegType2id(type, channel);
    int i;
    for (i = 0; i < s->streamCount; i++) {
        if (id == streams[i].id) {
            previous = streams[i].handler;
            break;
        }
    }
    if (i < 64) {
        streams[i].id = id;
        streams[i].mask = D_004E2938[type].mask;
        streams[i].handler = handler;
        streams[i].argument = argument;
        s->streamCount++;
    }
    return previous;
}
