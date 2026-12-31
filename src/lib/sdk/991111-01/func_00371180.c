/* Reconstructed from this game's SDK. The structure follows ae3-decomp, mpeg_init_sequence.c, where the later version of the
   library does this in _initSeq itself. */
#include "common.h"

typedef struct { u8 *data; int width, height, cols, rows; u8 reserved[0x54]; } Image;

#define UNCACHED(address) ((u8 *) (((u32) (address) & 0x0FFFFFFF) | 0x20000000))
#define MACROBLOCK 384      /* bytes: 16 * 16 of luma, 8 * 8 of Cb, 8 * 8 of Cr */

/* Lets an image begin `blocks` macroblocks after `base`. The product and the sum share a variable: the compiler then works out
   the product anew for each image, as in the game. */
static inline void point_image(Image *image, u8 *base, int blocks)
{
    int address = blocks * MACROBLOCK;

    address = (int) base + address;
    image->data = UNCACHED(address);
}

/* Gives the three pictures their buffers: whole pictures, their upper fields and their lower fields, which begin in the
   middle of the buffer. */
void func_00371180(Image *frame0, Image *frame1, Image *frame2, Image *top0, Image *top1, Image *top2,
                   Image *bottom0, Image *bottom1, Image *bottom2, u8 *buffer0, u8 *buffer1, u8 *buffer2,
                   int width, int height)
{
    int blocks;

    frame0->data = UNCACHED(buffer0);
    frame1->data = UNCACHED(buffer1);
    frame2->data = UNCACHED(buffer2);
    top0->data = UNCACHED(buffer0);
    top1->data = UNCACHED(buffer1);
    top2->data = UNCACHED(buffer2);
    blocks = width * height / 512;
    point_image(bottom0, buffer0, blocks);
    point_image(bottom1, buffer1, blocks);
    point_image(bottom2, buffer2, blocks);
}
