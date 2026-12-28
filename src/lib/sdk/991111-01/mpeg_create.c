/* Adapted from ae3-decomp for the earlier MPEG frame layout and DMA callbacks. */
#include "common.h"

typedef struct {
    u8 data[0x68];
} RefPicture;

typedef struct {
    int (*handler)(void *, void *, void *);
    void *argument;
} MpegCallback;

typedef struct {
    int state, flags, frameCount;
    s64 pts, dts, flags0, prevPts, prevDts, flags1;
    void *decoder;
} Mpeg;

typedef struct {
    u8 reserved000[0x0c];
    MpegCallback callbacks[7];
    void *streams;
    int streamCount;
    u8 ipu[0x24];
    int field070;
    s64 field078;
    int field080;
    s64 field088;
    int field090, field094, field098, field09C;
    u8 gap0A0[0x0C];
    int frameOffset, convertColor;
    int field0B4[8];
    int firstPictureStructure;
    void *output;
    int outputWidth, outputHeight, outputBlocks, picturePending;
    s64 field0F0;
    int outputState, field0FC, field100, field104;
    u8 arena[0x10];
    u8 gap118[0xa0];
    RefPicture *frame[4], *top[4], *bottom[4];
    RefPicture pictures[9];
    u8 gap590[0x28c];
    void *scratch;
    u8 gap820[0x2c];
    int groupBase, lastPicture, newGroup;
    Mpeg *mpeg;
} Decoder;

void *memset(void *, int, unsigned int);
void func_00370C48(Decoder *, const char *);
extern const char D_00529800[];
void func_003704F8(void *, void *, int);
void func_00370510(void *);
void *func_00370530(Decoder *, void *, unsigned int, unsigned int);
int func_00371538(void *, void *, void *);
int func_00371548(void *, void *, void *);
void func_00370AE0(Decoder *);
int func_00370310(Mpeg *);
int func_00370360(Mpeg *);

#define DECODER_WORK_SIZE 0x10c0u

void *sceMpegCreate(Mpeg *mpeg, u8 *work, int size)
{
    Decoder *s;
    int remaining;

    memset(work, 0, size);
    s = (Decoder *)((((u32)work + 3) >> 2) << 2);
    remaining = size - ((u8 *)s - work);
    if (remaining < DECODER_WORK_SIZE) {
        func_00370C48(s, D_00529800);
        return 0;
    }
    mpeg->decoder = s;
    func_003704F8(s->arena, (u8 *)s + DECODER_WORK_SIZE, remaining - DECODER_WORK_SIZE);
    mpeg->state = 0;
    mpeg->flags = 0;
    mpeg->frameCount = 0;
    mpeg->pts = -1;
    mpeg->dts = -1;
    mpeg->flags0 = 0;
    mpeg->prevPts = -1;
    mpeg->prevDts = -1;
    mpeg->flags1 = 0;
    s->field0B4[0] = 0;
    s->field0B4[1] = 0;
    s->field0B4[2] = 0;
    s->field0B4[3] = 0;
    s->field0B4[4] = 0;
    s->field0B4[5] = 0;
    s->field0B4[6] = 0;
    s->field0B4[7] = 0;
    s->firstPictureStructure = 0;
    s->output = 0;
    s->outputWidth = 0;
    s->outputHeight = 0;
    s->outputBlocks = 0;
    s->picturePending = 0;
    s->outputState = 0;
    s->callbacks[0].handler = 0;
    s->callbacks[1].handler = 0;
    s->callbacks[4].handler = 0;
    s->callbacks[5].handler = 0;
    s->callbacks[6].handler = 0;
    s->field0F0 = -1;
    s->callbacks[2].handler = func_00371538;
    s->callbacks[3].handler = func_00371548;
    s->streams = func_00370530(s, s->arena, 0x600, 8);
    s->streamCount = 0;
    s->field0FC = 0;
    s->field100 = 0;
    s->field104 = 0;
    s->field070 = 0;
    s->field078 = 0;
    s->field080 = -1;
    s->field088 = 0;
    s->field090 = 0;
    s->frameOffset = 0;
    s->field094 = -1;
    s->field098 = -1;
    s->field09C = -1;
    s->mpeg = mpeg;
    s->convertColor = 1;

    func_00370AE0(s);
    func_00370310(mpeg);
    func_00370360(mpeg);
    {
        RefPicture *first = &s->pictures[0];
        RefPicture *second = &s->pictures[1];
        s->frame[0] = first;
        s->frame[1] = second;
    }
    s->frame[3] = &s->pictures[2];
    s->top[0] = &s->pictures[3];
    s->top[1] = &s->pictures[4];
    s->top[3] = &s->pictures[5];
    s->bottom[0] = &s->pictures[6];
    s->bottom[1] = &s->pictures[7];
    s->bottom[3] = &s->pictures[8];
    func_00370510(s->arena);
    s->lastPicture = -1;
    s->groupBase = 0;
    {
        /* matching device: on success the scratch address is also left in v0. */
        register void *scratch __asm__("$2") = (void *)0x70003600;
        s->scratch = scratch;
        s->newGroup = 0;
        return scratch;
    }
}
