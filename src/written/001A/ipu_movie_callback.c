#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void ipu_movie_begin_put(void *, u8 **, s32 *, u8 **, s32 *);
void ipu_movie_end_put(void *, s32);
s32 cpy2area(u8 *, s32, u8 *, s32, u8 *, s32, u8 *, s32);

extern M2C_UNK D_003DF700[];

/* The names are guesses. */
typedef struct {
    s32 unk0, unk4;
    u8 *data;
    s32 size;
} Stream;
typedef struct {
    u8 data[0x50000];
    s32 put, count, size;
} Ring;

#define TO_UNCACHED(p) ((u8 *) ((((u32) (p) << 4) >> 4) | 0x20000000))
#define MIN(a, b) ((a) > (b) ? (b) : (a))

s32 ipu_movie_callback(s32 unused, Stream *stream, Ring *ring) {
    u8 *out0, *out1;
    s32 size0, size1;
    u8 *in0 = stream->data + 4;
    s32 rest = stream->size - 4;
    s32 first, second, copied;

    if (in0 >= ring->data + ring->size) {
        in0 -= ring->size;
    }
    first = MIN(ring->data + ring->size - in0, rest);
    second = rest - first;
    ipu_movie_begin_put(D_003DF700, &out0, &size0, &out1, &size1);
    copied = cpy2area(TO_UNCACHED(out0), size0, TO_UNCACHED(out1), size1,
                           in0, first, ring->data, second);
    ipu_movie_end_put(D_003DF700, copied);
    return copied > 0;
}
