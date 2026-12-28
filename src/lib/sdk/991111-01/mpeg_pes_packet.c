/* Adapted from ae3-decomp for the earlier MPEG bit reader and stream callbacks. */
#include "mpeg_bit_reader.h"

typedef struct { u8 reserved[0x44]; void *streams; int streamCount; } Decoder;

/* One packet of an elementary stream. The two offsets count bits from the origin of the reader. */
typedef struct {
    u64 id;
    int length, scramblingControl;
    s64 pts, dts;
    int dataOffset, dataLength;
    int headerOffset;
} PesPacket;

/* Stream numbers, held in the upper half of a packet id. The lower half is the number of a private substream. */
#define STREAM_ID(number) ((u64)(number) << 32)
#define PROGRAM_STREAM_MAP STREAM_ID(0xbc)
#define PRIVATE_STREAM_1 STREAM_ID(0xbd)
#define PADDING_STREAM STREAM_ID(0xbe)
#define PRIVATE_STREAM_2 STREAM_ID(0xbf)
#define ECM_STREAM STREAM_ID(0xf0)
#define EMM_STREAM STREAM_ID(0xf1)
#define DSMCC_STREAM STREAM_ID(0xf2)
#define H222_TYPE_E_STREAM STREAM_ID(0xf8)
#define PROGRAM_STREAM_DIRECTORY STREAM_ID(0xff)

void func_00370C48(Decoder *, const char *);

static inline s64 readTimeStamp(BitReader *r)
{
    u32 high, middle, low, lower, upper;
    func_00376A70(r, 4);
    high = func_00376A70(r, 3);
    func_00376AC0(r);
    middle = func_00376A70(r, 15);
    func_00376AC0(r);
    low = func_00376A70(r, 15);
    func_00376AC0(r);
    lower = (high << 30) | (middle << 15) | low;
    upper = (high >> 2) & 1;
    return ((u64)upper << 32) | lower;
}

/* Read the header of one PES packet and move the reader past its data. Returns 0 for an invalid header. */
int _PES_packet(Decoder *s, BitReader *r, PesPacket *p)
{
    /* Bits taken by the optional ES rate, trick mode, copy info and CRC fields, indexed by their four flags. */
    u8 optionalBits[16] = {0, 16, 8, 24, 8, 24, 16, 32, 24, 40, 32, 48, 32, 48, 40, 56};

    p->headerOffset = r->consumed;
    func_00376A70(r, 24);
    p->id = STREAM_ID(func_00376A70(r, 8));
    p->length = func_00376A70(r, 16);
    p->pts = p->dts = -1;

    if (p->id != PROGRAM_STREAM_MAP && p->id != PADDING_STREAM && p->id != PRIVATE_STREAM_2 && p->id != ECM_STREAM
        && p->id != EMM_STREAM && p->id != PROGRAM_STREAM_DIRECTORY && p->id != DSMCC_STREAM
        && p->id != H222_TYPE_E_STREAM) {
        u32 timeStamps, hasClock, optional, hasExtension, headerLength;
        int start, unread, remaining;

        func_00376A70(r, 2);
        p->scramblingControl = func_00376A70(r, 2);
        func_00376A70(r, 4);
        timeStamps = func_00376A70(r, 2);
        hasClock = func_00376A70(r, 1);
        optional = func_00376A70(r, 4);
        hasExtension = func_00376A70(r, 1);
        headerLength = func_00376A70(r, 8);
        start = r->consumed;
        if (timeStamps & 2)
            p->pts = readTimeStamp(r);
        if (timeStamps == 3)
            p->dts = readTimeStamp(r);
        if (hasClock == 1)
            func_00376A70(r, 48);
        if (optional)
            func_00376A70(r, optionalBits[optional]);
        if (hasExtension == 1) {
            u32 hasPrivateData = func_00376A70(r, 1);
            u32 hasPackHeader = func_00376A70(r, 1);
            u32 hasSequenceCounter = func_00376A70(r, 1);
            u32 hasBufferSize = func_00376A70(r, 1);
            u32 hasMore;
            func_00376A70(r, 3);
            hasMore = func_00376A70(r, 1);
            if (hasPrivateData == 1) {
                func_00376A70(r, 48);
                func_00376A70(r, 48);
                func_00376A70(r, 32);
            }
            if (hasPackHeader == 1) {
                func_00370C48(s, "pack_header_field_flag needs to be '0' in PS\n");
                return 0;
            }
            if (hasSequenceCounter == 1)
                func_00376A70(r, 16);
            if (hasBufferSize == 1)
                func_00376A70(r, 16);
            if (hasMore == 1) {
                u32 count, i;
                func_00376AC0(r);
                count = func_00376A70(r, 7);
                for (i = 0; i < count; i++)
                    func_00376A70(r, 8);
            }
        }
        unread = headerLength - (int)((r->consumed - start) >> 3);
        if (unread)
            func_00376B08(r, unread);
        remaining = p->length - headerLength - 3;
        p->dataLength = remaining;
        p->dataOffset = r->consumed;
        if (p->id == PRIVATE_STREAM_1) {
            p->id |= func_00376A70(r, 32);
            remaining -= 4;
        }
        if (remaining)
            func_00376B08(r, remaining);
    } else if (p->id == PROGRAM_STREAM_MAP || p->id == PRIVATE_STREAM_2 || p->id == ECM_STREAM || p->id == EMM_STREAM
               || p->id == PROGRAM_STREAM_DIRECTORY || p->id == DSMCC_STREAM || p->id == H222_TYPE_E_STREAM) {
        int remaining = p->length;
        if (p->id == PRIVATE_STREAM_2) {
            p->id |= func_00376A70(r, 32);
            remaining -= 4;
        }
        if (remaining)
            func_00376B08(r, remaining);
    } else if (p->id == PADDING_STREAM) {
        int remaining = p->length;
        if (remaining)
            func_00376B08(r, remaining);
    }
    return 1;
}
