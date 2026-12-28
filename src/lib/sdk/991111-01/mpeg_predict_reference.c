/* Adapted from ae3-decomp for the earlier decoder layout and scratch-backed reference path. */
#include "common.h"

typedef struct {
    u8 *destination;
    int offset, rows, extraRows, stride;
    const u8 *left, *right;
} MotionParams;

typedef void (*MotionCompensate)(MotionParams *);

typedef struct {
    u8 *work;
    void *samples;
    const u8 *left[4], *right[4]; /* the macroblocks to read, each with the one below it */
    MotionCompensate luma[4], chroma[4];
    MotionParams lumaParams[4], chromaParams[4];
    void *output;
    int count;
    u8 reserved130[0x10];
} Macroblock;

typedef struct {
    u8 reserved[0x590];
    Macroblock block[2];
    int index;
    u8 reserved814[8];
    u8 *scratch;
} Decoder;

/* A reference picture: macroblocks of 0x180 bytes, stored column by column. */
typedef struct { u8 *pixels; u8 reserved4[0xc]; int macroblockHeight; } Reference;

/* dmaRefImage copies the two macroblocks of the left column to `work` and those of the right column behind them. */
enum { MACROBLOCK_BYTES = 0x180, CHROMA_START = 0x100, RIGHT_COLUMN = 2 * MACROBLOCK_BYTES };

/* Interpolation routines, indexed by blend, horizontal half-pel and vertical half-pel. */
extern MotionCompensate lumaKernels[8] __asm__("D_004E2A80");
extern MotionCompensate chromaKernels[8] __asm__("D_004E2AA0");

/*
 * Queue one motion-compensated prediction for the current macroblock. The luma part is set up first, then the same
 * steps at half scale for chroma. A block can lie across two columns of macroblocks: `left` and `right` are the
 * macroblocks in which its first row lies. If it crosses their lower edge, it is split into rows and extraRows.
 */
void func_00371EB8(Decoder *s, Reference *reference, int sourceField, int destField, int yOffset, int height, int x, int y,
              int mvX, int mvY, int fieldStep, int blend)
{
    u8 *scratch = s->scratch;
    int kernel, address;
    int n = s->block[s->index].count;
    MotionParams *l = &s->block[s->index].lumaParams[n];
    MotionParams *c = &s->block[s->index].chromaParams[n];
    int px, py, mbx, mby, cmbx, cmby;
    int halfX, halfY, cmvX, cmvY;
    int rows, delta;
    const u8 *left, *right, *base, *p;
    int cHeight, cyOffset;

    px = (mvX >> 1) + x;
    if (fieldStep) {
        int line = yOffset + sourceField;
        py = ((mvY >> 1) << 1) + y + line;
    } else {
        int line = yOffset + sourceField;
        py = (mvY >> 1) + y + line;
    }
    mbx = px >> 4;
    mby = py >> 4;
    address = mbx * reference->macroblockHeight + mby;
    py -= mby * 16;
    l->offset = px - mbx * 16;
    l->destination = scratch + (destField + yOffset) * 0x20;
    halfX = mvX & 1;
    halfY = mvY & 1;
    if (halfY) {
        if (py + (height << fieldStep) < 16) {
            l->rows = height;
            l->extraRows = 0;
        } else {
            l->rows = rows = (16 >> fieldStep) - (py >> fieldStep) - 1;
            l->extraRows = height - rows;
        }
    } else {
        if (py + (height << fieldStep) > 16) {
            l->rows = rows = (16 >> fieldStep) - (py >> fieldStep);
            l->extraRows = height - rows;
        } else {
            l->rows = height;
            l->extraRows = 0;
        }
    }
    base = s->block[s->index].work + n * 0x600;
    l->left = base + py * 16;
    l->right = base + (py * 16 + RIGHT_COLUMN);
    l->stride = 16 << fieldStep;
    kernel = (blend << 2) | (halfX << 1) | halfY;

    cmvX = mvX / 2;
    cmvY = mvY / 2;
    px = (cmvX >> 1) + (x >> 1);
    cHeight = height >> 1;
    cyOffset = yOffset >> 1;
    if (fieldStep) {
        int line = cyOffset + sourceField;
        py = ((cmvY >> 1) << 1) + (y >> 1) + line;
    } else {
        int line = cyOffset + sourceField;
        py = (cmvY >> 1) + (y >> 1) + line;
    }
    cmbx = px >> 3;
    cmby = py >> 3;
    py -= cmby * 8;
    halfX = cmvX & 1;
    halfY = cmvY & 1;
    c->offset = px - cmbx * 8;
    c->destination = scratch + ((destField + cyOffset) * 16 + 0x200);
    if (halfY) {
        if (py + (cHeight << fieldStep) < 8) {
            c->rows = cHeight;
            c->extraRows = 0;
        } else {
            c->rows = rows = (8 >> fieldStep) - (py >> fieldStep) - 1;
            c->extraRows = cHeight - rows;
        }
    } else {
        if (py + (cHeight << fieldStep) > 8) {
            c->rows = rows = (8 >> fieldStep) - (py >> fieldStep);
            c->extraRows = cHeight - rows;
        } else {
            c->rows = cHeight;
            c->extraRows = 0;
        }
    }
    delta = ((cmbx - mbx) * 2 + (cmby - mby)) * MACROBLOCK_BYTES;
    p = base + delta;
    c->left = p + (py * 8 + CHROMA_START);
    c->right = p + (py * 8 + RIGHT_COLUMN + CHROMA_START);
    c->stride = 8 << fieldStep;
    left = reference->pixels + address * MACROBLOCK_BYTES;
    right = reference->pixels + (address + reference->macroblockHeight) * MACROBLOCK_BYTES;
    s->block[s->index].luma[n] = lumaKernels[kernel];
    s->block[s->index].left[n] = left;
    s->block[s->index].right[n] = right;
    s->block[s->index].chroma[n] = chromaKernels[(blend << 2) | (halfX << 1) | halfY];
    s->block[s->index].count++;
}
