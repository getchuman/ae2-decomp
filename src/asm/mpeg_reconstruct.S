/* Adapted from ae3-decomp for AE2, which has an older version of these functions. */
#include "asm.h"

/* The last step of motion compensation in Sony's MPEG library: writing a finished macroblock into the picture. One of
   these two functions is called for each macroblock, after the functions in mpeg_motion.S have made its prediction, if
   it has one:

     _copyAddRefImage   prediction + decoded differences
     _copyRefImage      one of the two alone: the decoded samples of an intra macroblock, or a prediction for which no
                        differences were coded

   The picture has a byte for each sample. The decoded data and the prediction have a signed halfword, because a
   difference can be negative and a sum can leave the range of a sample; the result is limited to 0 ... 255. All three
   hold the samples in the same order, 256 of luma, 64 of Cb, 64 of Cr, so the loops need not tell them apart. Each round
   writes 16 samples; the later version of the library in Ape Escape 3 writes 64.

   Both loops count with addi, which traps on overflow, where the compiler always takes addiu. The count cannot
   overflow. addi is what the assembler makes of `sub` with a constant, and probably that is what the authors
   wrote. */

#define MACROBLOCK 384      /* samples: 16 * 16 of luma, 8 * 8 of Cb, 8 * 8 of Cr */
#define CHUNK 16            /* samples in one round of the loops: 2 quadwords of halfwords give 1 of bytes */
#define SAMPLE_MAX 255

/* void _copyAddRefImage(void *output, const void *prediction, const void *differences): adds the differences to the
   prediction and stores the macroblock at `output`. All three addresses are multiples of 16. */
LEAF(_copyAddRefImage)
    li      t4, MACROBLOCK / CHUNK
    la      t2, sample_max
    lq      t3, 0(t2)                   /* SAMPLE_MAX in every halfword */
1:  lq      t0, 0x00(a1)
    addi    t4, t4, -1
    lq      t5, 0x00(a2)
    addiu   a0, a0, CHUNK
    lq      t1, 0x10(a1)
    paddh   t0, t0, t5
    lq      v0, 0x10(a2)
    pminh   t0, t0, t3
    paddh   t1, t1, v0
    pmaxh   t0, t0, zero
    pminh   t1, t1, t3
    addiu   a1, a1, 2 * CHUNK
    pmaxh   t1, t1, zero
    addiu   a2, a2, 2 * CHUNK
    ppacb   t2, t1, t0                  /* the low bytes of 16 halfwords */
    bnez    t4, 1b
     sq     t2, -CHUNK(a0)
    jr      ra
     nop
END(_copyAddRefImage)

/* void _copyRefImage(void *output, const void *samples): stores a macroblock of signed halfwords at `output`, limited
   to the range of a sample. Both addresses are multiples of 16.

   The upper limit for both functions, sample_max, lies in the code between the loop and the return, and nothing jumps
   over it. When the loop ends, the processor runs through these 16 bytes. Taken as instructions they are four shifts
   (dsra32) that put their result in register zero, so they do nothing. A likely reason for the odd place: the function
   was a block of assembly in a C file, with the constant at its end, and the compiler put the return after it. */
LEAF(_copyRefImage)
    li      t4, MACROBLOCK / CHUNK
    la      t2, sample_max
    lq      t3, 0(t2)
1:  lq      t0, 0x00(a1)
    addi    t4, t4, -1
    pminh   t0, t0, t3
    lq      t1, 0x10(a1)
    pmaxh   t0, t0, zero
    pminh   t1, t1, t3
    addiu   a1, a1, 2 * CHUNK
    pmaxh   t1, t1, zero
    addiu   a0, a0, CHUNK
    ppacb   t2, t1, t0
    bnez    t4, 1b
     sq     t2, -CHUNK(a0)
    nop                                 /* lq needs sample_max at a multiple of 16; the function begins 8 bytes after one */
    nop
sample_max:
    .rept   8
    .half   SAMPLE_MAX
    .endr
    jr      ra
     nop
END(_copyRefImage)
