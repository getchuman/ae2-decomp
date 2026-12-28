/* Adapted from ae3-decomp mpeg_init_sequence.c to the AE2 decoder layout. */
#include "common.h"
typedef struct { u8 *data; int width, height, cols, rows; u8 reserved[0x54]; } Image;
typedef struct { u32 start, size, next, reset; } Arena;
typedef struct {
    u8 reserved0[0xfc];
    u8 *buffer[3];
    Arena arena;
    u8 reserved118[12];
    int width, height, cols, rows, bitRate, vbvSize, progressive, chroma, matrix;
    u8 reserved148[0x2c];
    int structure, topFirst, framePred;
    u8 reserved180[8];
    int progressiveFrame;
    u8 reserved18c[0x5c];
    Image frame[3], top[3], bottom[3];
    u8 reserved590[0x2b8];
    int mpeg2;
} Decoder;
typedef struct { int width, height; u8 reserved[0x38]; Decoder *state; } Mpeg;
void func_00370520(Arena *);
void *func_00370530(Decoder *, Arena *, u32, u32);

int func_00370D90(Image *, int, int);
void func_00371180(Image *, Image *, Image *, Image *, Image *, Image *, Image *, Image *, Image *,
                   u8 *, u8 *, u8 *, int, int);

void func_00370ED8(Mpeg *m)
{
    Decoder *s = m->state;
    int w, h;
    register u32 bytes __asm__("$16");

    if (!s->mpeg2) {
        s->structure = 3;
        s->progressive = 1;
        s->chroma = 1;
        s->progressiveFrame = 1;
        s->framePred = 1;
        s->matrix = 5;
    }
    s->cols = (s->width + 15) >> 4;
    s->rows = s->mpeg2 && !s->progressive ? ((s->height + 31) >> 5) << 1 : (s->height + 15) >> 4;
    h = s->rows << 4;
    w = s->cols << 4;

    if (w != m->width || h != m->height) {
        /* Matching device: pin the last field address and the allocation
         * size. Empty constraints keep the 384 bytes per macroblock load
         * between the two dimension stores, then reuse that value for
         * the multiplications without changing the argument spill order. */
        u32 factor;
        Image *p0, *p1, *p2, *p3, *p4, *p5;
        register Image *last __asm__("$2") = &s->bottom[2];
        __asm__("" : : "r"(last) : "memory");
        m->height = h;
        __asm__("" : : "r"(last) : "memory");
        bytes = 384;
        __asm__ volatile("" : : "r"(bytes) : "memory");
        __asm__("" : "=r"(factor) : "0"(bytes));
        m->width = w;

        __asm__("" : "+r"(last) : "m"(m->width));
        p5 = last;
        bytes = (w * (h * factor)) >> 8;
        p0 = &s->top[0];
        p1 = &s->top[1];
        p2 = &s->top[2];
        p3 = &s->bottom[0];
        p4 = &s->bottom[1];
        func_00370520(&s->arena);
        s->buffer[0] = func_00370530(s, &s->arena, bytes, 64);
        s->buffer[1] = func_00370530(s, &s->arena, bytes, 64);
        s->buffer[2] = func_00370530(s, &s->arena, bytes, 64);
        func_00371180(&s->frame[0], &s->frame[1], &s->frame[2],
                      p0, p1, p2,
                      p3, p4, p5,
                      s->buffer[0], s->buffer[1], s->buffer[2], w, h);
        func_00370D90(&s->frame[0], w, h);
        func_00370D90(&s->frame[1], w, h);
        func_00370D90(&s->frame[2], w, h);
        func_00370D90(p0, w, h >> 1);
        func_00370D90(p1, w, h >> 1);
        func_00370D90(p2, w, h >> 1);
        func_00370D90(p3, w, h >> 1);
        func_00370D90(p4, w, h >> 1);
        func_00370D90(p5, w, h >> 1);
    }
}
