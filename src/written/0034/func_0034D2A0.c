#include "common.h"
#include "float_exponent.h"
#include "mmi.h"

u64 func_0034BF38(s32);

/* For a texture of the given size: log2 of the width and of the height, both scaled and moved by the fields L and K of its
   TEX1 value. func_00365D78 does the same with two depths. What the 4 on the second one means is not known. */
s128 func_0034D2A0(s32 index, s32 width, s32 height) {
    u64 tex1 = func_0034BF38(index);
    s32 l = (tex1 >> 19) & 3;
    s32 k = (s32) ((s64) (tex1 << 20) >> 52) >> 4;
    s32 x = float_exponent(width);
    s32 y = float_exponent(height);

    return vec_words((x << l) + k, (y << l) + k + 4, 0, 0);
}
