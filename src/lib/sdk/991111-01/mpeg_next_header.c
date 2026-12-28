/* Adapted from ae3-decomp to AE2's start code scan and callback. */
#include "common.h"

typedef struct {
    u8 reserved[0x150];
    int pictureType;
    u8 gap154[0x6d4];
    s64 pts, dts;
    u8 gap838[0x20];
    void *mpeg;
} Decoder;

void func_00374AC8(Decoder *);
u32 func_00374978(Decoder *, int);
void _sequenceHeader(Decoder *);
void func_00375160(Decoder *);
void func_00374CC0(Decoder *);
int func_003703E0(void *, void *);

int _sceMpegNextHeader(Decoder *s)
{
    struct { int type; s64 pts, dts; } event;
    for (;;) {
        func_00374AC8(s);
        switch (func_00374978(s, 32)) {
        case 0x1b3:
            _sequenceHeader(s);
            break;
        case 0x1b8:
            func_00375160(s);
            break;
        case 0x100:
            func_00374CC0(s);
            event.type = 5;
            event.dts = event.pts = -1;
            func_003703E0(s->mpeg, &event);
            s->pts = event.pts;
            s->dts = event.dts;
            return s->pictureType;
        case 0x1b7:
            return 0;
        }
    }
}
