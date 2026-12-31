/* Adapted from ae3-decomp for the AE2 timing, output and frame handling routines. */
#include "common.h"

typedef struct {
    void *pixels;
    int width, height, mbWidth, mbHeight;
    s64 pts, dts;
    int decoded, pictureType, structure, progressiveSequence, progressiveFrame;
    int topFieldFirst, repeatFirstField, horizontal[3], vertical[3], displayWidth, displayHeight;
} Picture;
typedef struct {
    u8 reserved[0x10];
    s64 pts, dts, flags, secondPts, secondDts, secondFlags;
} Mpeg;
typedef struct {
    u8 reserved[8];
    int hasReference;
    u8 reserved00C[0x64];
    int interpolatePts;
    s64 period;
    int previousPts;
    s64 fields;
    int fractional;
    u8 reserved094[0x18];
    int frameOffset, convertColor;
    int horizontal[3], vertical[3], displayWidth, displayHeight;
    int firstPictureStructure;
    void *output;
    int outputWidth, outputHeight, outputBlocks, picturePending;
    s64 overridePts;
    int outputState;
    u8 reservedFC[0x1C];
    int frameNumber, current, fieldPending;
    u8 reserved124[0x50];
    int structure;
    u8 reserved178[0x40];
    Picture *frame[4], *top[4], *bottom[4];
    u8 reserved1E8[0x670];
    Mpeg *mpeg;
} Decoder;

s64 __muldi3(s64, s64);
extern const u32 D_004E2AE8[];
extern const char D_00529C88[], D_005298A8[];
int sprintf(char *, const char *, ...);
void func_00370C48(Decoder *, const char *);
void _sceMpegCscStoreRefImage(Decoder *, Picture *);
void _cpr8(Decoder *, Picture *);
void func_00375B78(Decoder *);

int func_00375868(Decoder *s, Picture *p)
{
    char error[256];
    int fits;
    if (s->outputHeight)
        fits = s->outputWidth >= p->width && s->outputHeight >= p->height;
    else
        fits = s->outputBlocks >= p->mbWidth * p->mbHeight;
    if (!fits) {
        sprintf(error, D_00529C88, p->width, p->height);
        func_00370C48(s, error);
    }
    return fits;
}

void func_00375BA0(Decoder *s, Picture *p, s64 *pts, s64 *dts, s64 *flags)
{
    if (s->interpolatePts && p->pts < 0 && s->previousPts >= 0) {
        int previous = s->previousPts;
        int fields = (int)s->fields;
        s64 odd = __muldi3(fields & 1, s->period & 1);
        int fractional = s->fractional;
        int carry = __muldi3(odd, fractional & 1);
        *pts = previous + ((int)(__muldi3(s->period, fields) >> 1) + carry);
        if (__muldi3(fields & 1, s->period & 1))
            s->fractional = fractional + 1;
    } else {
        *pts = p->pts;
    }
    if (s->outputState == 2 && s->overridePts >= 0) {
        *pts = s->overridePts;
        s->outputState = 0;
        s->overridePts = -1;
    }
    *dts = p->dts;
    *flags = ((s64)p->progressiveSequence << 8) | ((s64)p->progressiveFrame << 7) |
             ((s64)p->topFieldFirst << 6) | ((s64)p->repeatFirstField << 5) |
             ((s64)p->structure << 3) | (s64)p->pictureType;
}

void _dispRefImage(Decoder *s, Picture *p, int field)
{
    func_00375BA0(s, p, &s->mpeg->pts, &s->mpeg->dts, &s->mpeg->flags);
    {
        /* matching device: keep the table and MPEG pointers in a2 and a3 and timestamp in v1. */
        register const u32 *counts __asm__("$6") = D_004E2AE8;
        register Mpeg *mpeg __asm__("$7") = s->mpeg;
        register int timestamp __asm__("$3") = (int)mpeg->pts;
        s64 flags = mpeg->flags;
        s64 count;
        int width;
        s->previousPts = timestamp;
        count = counts[(int)((s64)((u64)flags << 27) >> 32) & 15];
        s->fields = count;
        width = p->displayWidth;
        /* matching device: keep display size reads after the timing calculation. */
        __asm__("" : "+r"(width) : "r"(count));
        s->displayWidth = width;
    }
    s->displayHeight = p->displayHeight;
    s->horizontal[0] = p->horizontal[0];
    s->horizontal[1] = p->horizontal[1];
    s->horizontal[2] = p->horizontal[2];
    s->vertical[0] = p->vertical[0];
    s->vertical[1] = p->vertical[1];
    s->vertical[2] = p->vertical[2];
    if (func_00375868(s, p) && p->decoded == 1) {
        if (s->convertColor)
            _sceMpegCscStoreRefImage(s, p);
        else
            _cpr8(s, p);
        func_00375B78(s);
    }
}

void _dispRefImageField(Decoder *s, Picture *top, Picture *bottom, int field)
{
    Picture *first, *second;
    int topFirst = 0;
    if (s->structure == 2) {
        first = top;
        second = bottom;
        topFirst = 64;
    } else {
        first = bottom;
        second = top;
    }
    func_00375BA0(s, first, &s->mpeg->pts, &s->mpeg->dts, &s->mpeg->flags);
    s->previousPts = (int)s->mpeg->pts;
    s->fields = 1;
    func_00375BA0(s, second, &s->mpeg->secondPts, &s->mpeg->secondDts, &s->mpeg->secondFlags);
    s->previousPts = (int)s->mpeg->secondPts;
    s->fields = 1;
    s->mpeg->flags |= topFirst;
    s->mpeg->secondFlags |= topFirst;
    s->displayWidth = first->displayWidth;
    s->displayHeight = first->displayHeight;
    s->horizontal[0] = first->horizontal[0];
    s->horizontal[1] = second->horizontal[1];
    s->vertical[0] = first->vertical[0];
    s->vertical[1] = second->vertical[1];
    if (func_00375868(s, top) && top->decoded == 1 && bottom->decoded == 1) {
        top->mbHeight <<= 1;
        if (s->convertColor)
            _sceMpegCscStoreRefImage(s, top);
        else
            _cpr8(s, top);
        top->mbHeight >>= 1;
        func_00375B78(s);
    }
}

void func_00370A60(Decoder *s)
{
    int frame = s->frameNumber;
    if (s->fieldPending)
        func_00370C48(s, D_005298A8);
    else if (s->structure == 3)
        _dispRefImage(s, s->frame[1], frame - 1);
    else
        _dispRefImageField(s, s->top[1], s->bottom[1], frame - 1);
    s->fieldPending = 0;
}
