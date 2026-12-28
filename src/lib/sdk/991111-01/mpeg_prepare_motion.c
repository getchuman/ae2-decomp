/* Adapted from ae3-decomp for the earlier decoder layout. */
#include "common.h"

typedef struct {
    u8 *pixels;
    int width, height, mbWidth, mbHeight;
} RefPicture;
typedef struct {
    u8 reserved[0x128];
    u8 *output;
    int count, intra, hasPattern, motion, skipped;
} Macroblock;
typedef struct {
    u8 reserved[0x11c];
    int error;
    u8 reserved120[0xc];
    int mbWidth;
    u8 reserved130[0x44];
    int structure;
    u8 reserved178[0x40];
    RefPicture *frame[4], *top[4], *bottom[4];
    u8 reserved1E8[0x3a8];
    Macroblock block[2];
    int index;
} Decoder;

extern const char D_005299F0[];
void func_00370C10(Decoder *, const char *, int);
void _getAllRefs(Decoder *, int, int, int, int, int [2][2][2], int [2][2], const int *);
void func_00375FF8(Decoder *);

static inline void waitForDma(void)
{
    while ((*(volatile u32 *)0x1000d400 >> 8) & 1) {
    }
}

int _motionComp0(Decoder *s, int address, int increment, int flags, int mode,
                 int vectors[2][2][2], int fields[2][2], int delta[4])
{
    int x = address % s->mbWidth;
    int y = address / s->mbWidth;
    int intra = flags & 1;
    int pixelX = x * 16;
    int pixelY = y * 16;

    if (intra) {
        waitForDma();
        s->block[s->index].motion = 0;
    } else {
        if ((unsigned)(mode - 1) >= 3) {
            func_00370C10(s, D_005299F0, mode);
            s->error = 1;
            return 0;
        }
        _getAllRefs(s, pixelX, pixelY, flags, mode, vectors, fields, delta);
        waitForDma();
        func_00375FF8(s);
        s->block[s->index].motion = 1;
    }
    if (increment == 1 && (flags & 2))
        s->block[s->index].hasPattern = 1;
    else
        s->block[s->index].hasPattern = 0;
    s->block[s->index].intra = intra;
    if (s->structure == 3) {
        RefPicture *p = s->frame[2];
        s->block[s->index].output = p->pixels + (x * p->mbHeight + y) * 384;
    } else {
        RefPicture *p = s->structure == 2 ? s->bottom[2] : s->top[2];
        s->block[s->index].output = p->pixels + (x * p->mbHeight + y) * 384;
    }
    return 1;
}
