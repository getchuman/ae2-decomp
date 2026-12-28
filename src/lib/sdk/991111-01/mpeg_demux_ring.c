/* Adapted from ae3-decomp for the earlier MPEG bit reader and stream callbacks. */
#include "mpeg_bit_reader.h"

typedef int (*StreamHandler)(void *mpeg, void *event, void *argument);

typedef struct {
    u64 id, mask;
    StreamHandler handler;
    void *argument;
} StreamCallback;

typedef struct {
    u8 reserved00[0x44];
    StreamCallback *streams;
    int streamCount;
} Decoder;

typedef struct { u8 reserved[0x40]; Decoder *state; } Mpeg;

/* One packet of an elementary stream, filled in by _PES_packet. The two offsets count bits from the origin. */
typedef struct {
    u64 id;
    u64 reserved08;
    s64 pts, dts;
    int dataOffset, dataLength;
    int headerOffset;
} PesPacket;

typedef struct {
    MpegPackHeader pack;
    u32 reserved10[2];
    PesPacket pes;
} PssWork;

typedef struct {
    int type;
    const u8 *header, *data;
    int length;
    s64 pts, dts;
} StreamEvent;

enum {
    PROGRAM_END = 0x1b9, PACK_START = 0x1ba,
    EVENT_STREAM_DATA = 6
};

/* The type sceMpegAddStrCallback registers for packets that no other callback takes. */
#define ANY_PRIVATE_STREAM 0xbdff000000ULL

int _PES_packet(Decoder *, BitReader *, PesPacket *);

/* Split a program stream in a ring buffer and pass its packets on; returns the number of bytes taken. */
int sceMpegDemuxPssRing(Mpeg *mpeg, const u8 *stream, int length, const u8 *ring, int ringSize)
{
    BitReader reader;
    PssWork work;
    StreamEvent event;
    BitReader *r;
    PssWork *w = &work;
    Decoder *s = mpeg->state;
    StreamHandler defaultHandler = 0;
    void *defaultArgument = 0;
    StreamCallback *streams = s->streams;
    int accepted = 0;
    int go = 1;
    int bits;
    int i;

    func_00376980(&reader, stream, ring, ringSize);
    r = &reader;
    for (i = 0; !defaultHandler && i < s->streamCount; i++) {
        if (streams[i].id == ANY_PRIVATE_STREAM) {
            defaultHandler = streams[i].handler;
            defaultArgument = streams[i].argument;
        }
    }
    bits = length * 8;
    for (;;) {
        if (func_003769B8(r, 32) == PACK_START)
            _pack_header(r, &w->pack);
        while (func_003769B8(r, 24) == 1 && func_003769B8(r, 32) != PACK_START && func_003769B8(r, 32) != PROGRAM_END) {
            if (!(r->consumed < bits && go))
                break;
            _PES_packet(s, r, &w->pes);
            if (r->consumed <= bits) {
                for (i = 0; i < s->streamCount; i++) {
                    if (streams[i].id == (w->pes.id & streams[i].mask)) {
                        int offset = w->pes.headerOffset;
                        event.type = EVENT_STREAM_DATA;
                        event.header = func_00376B60(r, offset);
                        event.data = func_00376B60(r, w->pes.dataOffset);
                        event.length = w->pes.dataLength;
                        event.pts = w->pes.pts;
                        event.dts = w->pes.dts;
                        go = streams[i].handler(mpeg, &event, streams[i].argument);
                        break;
                    }
                }
                if (i == s->streamCount && defaultHandler) {
                    int offset = w->pes.headerOffset;
                    event.type = EVENT_STREAM_DATA;
                    event.header = func_00376B60(r, offset);
                    event.data = func_00376B60(r, w->pes.dataOffset);
                    event.length = w->pes.dataLength;
                    event.pts = w->pes.pts;
                    event.dts = w->pes.dts;
                    go = defaultHandler(mpeg, &event, defaultArgument);
                }
                if (go)
                    accepted = r->consumed >> 3;
            }
        }
        if (r->consumed > length * 8 || func_003769B8(r, 32) != PACK_START)
            break;
    }
    return accepted;
}
