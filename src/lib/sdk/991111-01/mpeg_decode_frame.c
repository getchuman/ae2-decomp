/* Adapted from ae3-decomp for the earlier MPEG frame layout and DMA callbacks. */
#include "common.h"

typedef struct {
    int flushed, delayed, hasReference;
    u8 gapC[0xa0];
    int frameOffset;
    u8 gapB0[0x24];
    int firstField;
    u8 gapD8[0x40];
    int frameNumber, invalidCode, fieldPending;
    u8 gap124[0x50];
    int pictureStructure;
} Decoder;
typedef struct { u8 reserved[8]; int frameNumber; u8 reservedC[0x34]; Decoder *state; } Mpeg;

int _updateRefImage(Decoder *, int);
int func_00375450(Decoder *);
void _sceMpegOutputFrame(Decoder *, int, int);
int _sceMpegNextHeader(Decoder *);
int func_003709E8(Mpeg *);

void func_00370430(Mpeg *);

int _decodeOrSkipFrame(Mpeg *mpeg, int index, int limit)
{
    Decoder *s = mpeg->state;
    int skipped = 0;
    int result;
    if (limit == -1 || index < limit) {
        if (!s->hasReference) {
            mpeg->frameNumber = 0;
            s->hasReference = 1;
        }
        {
            int ready = _updateRefImage(s, 0);
            int decoded = 0;
            if (ready)
                decoded = func_00375450(s) != 0;
            result = decoded;
        }
    } else {
        result = _updateRefImage(s, 0);
        skipped = 1;
        func_00370430(mpeg);
    }
    _sceMpegOutputFrame(s, s->frameNumber, s->delayed);
    if (s->pictureStructure != 3 && !skipped)
        s->fieldPending = !s->fieldPending;
    mpeg->frameNumber = s->frameNumber - s->frameOffset;
    if (!s->fieldPending) {
        s->frameNumber++;
        s->delayed++;
    }
    return result;
}

int _decodeOrSkipField(Mpeg *mpeg, int index, int limit)
{
    Decoder *s = mpeg->state;
    int decode = 0, result, expected;
    s->fieldPending = 0;
    if (limit == -1 || index < limit)
        decode = 1;
    if (!s->hasReference) {
        mpeg->frameNumber = 0;
        s->hasReference = 1;
    }
    if (_updateRefImage(s, 0) && decode)
        func_00375450(s);
    s->fieldPending = 1;
    if (!_sceMpegNextHeader(s)) {
        func_003709E8(mpeg);
        s->flushed = 1;
        return 0;
    }
    expected = 2;
    if (s->firstField != 1) expected = 1;
    if (s->pictureStructure != expected)
        return -1;
    {
        int updated = 0;
        if (_updateRefImage(s, 1))
            updated = 1;
        result = 0;
        if (updated && decode && func_00375450(s))
            result = 1;
    }
    _sceMpegOutputFrame(s, s->frameNumber, s->delayed);
    s->fieldPending = 0;
    mpeg->frameNumber = s->frameNumber - s->frameOffset;
    s->frameNumber++;
    s->delayed++;
    if (!decode) func_00370430(mpeg);
    return result;
}
