/* Adapted from ae3-decomp for the earlier MPEG frame layout and DMA callbacks. */
#include "common.h"
typedef struct {
    int flushed;
    u8 gap04[0x90];
    int limit[3], count[3];
    u8 gapAC[0x28];
    int firstField;
    void *output;
    u8 gapDC[0x98];
    int pictureStructure;
    u8 gap178[0x6a8];
    int pictureReady;
    u8 gap824[0x24];
    int mpeg2;
} Decoder;
typedef struct { u8 reserved[0x40]; Decoder *state; } Mpeg;
int func_00370840(Mpeg *, int, int);
int _sceMpegNextHeader(Decoder *);
int func_003709E8(Mpeg *);
void func_00370C10(Decoder *, const char *, u32);
extern const char D_00529848[];

int _getpic(Mpeg *mpeg)
{
    Decoder *s = mpeg->state;
    int result = 0;
    int type = 1;
    s->flushed = 0;
    if ((u32)s->output & 63) {
        func_00370C10(s, D_00529848, (u32)s->output);
        return -1;
    }
    s->pictureReady = 0;
    for (;;) {
        if (result != -1) {
            do {
                type = _sceMpegNextHeader(s);
            } while (type && s->pictureStructure != s->firstField && s->mpeg2);
        }
        switch (type) {
        case 0:
            func_003709E8(mpeg);
            s->flushed = 1;
            break;
        case 1:
            s->count[0] = s->count[1] = s->count[2] = 0;
            result = func_00370840(mpeg, s->count[0], s->limit[0]);
            s->count[0]++;
            break;
        case 2:
            result = func_00370840(mpeg, s->count[1], s->limit[1]);
            s->count[1]++;
            break;
        case 3:
        case 4:
            result = func_00370840(mpeg, s->count[2], s->limit[2]);
            s->count[2]++;
            break;
        }
        if (s->pictureReady || s->flushed) break;
    }
    return 1;
}
