#include "common.h"

extern s8 D_003E0668[];
s32 func_001A3D38(s32);
s32 func_001A3D68(s32);
s32 func_001A3DC8(s32);
s32 func_001BB1D8(s32);
s32 func_001BB2C0(s32, s32);
s32 func_001BB2F0(s32, s32);
s32 func_001BB320(s32, s32);

void func_001A3E38(s32 *counts, s32 list) {
    s32 n = func_001BB1D8(list);
    s32 i;

    for (i = 0; i < n; i++) {
        s32 *totals = counts + 3;
        s32 id = func_001BB2C0(list, i);
        s32 type = func_001BB2F0(list, i);
        s32 flagged = D_003E0668[id + 0xF0];
        if (func_001A3D38(type)) {
            s32 k = func_001A3D68(id);
            if (k < 0) {
                k = func_001A3DC8(func_001BB320(list, i));
            }
            {
                /* Matching device: reuse v0 for the slot and keep the second
                 * offset in a0 until after loading the count. */
                register s32 off __asm__("$2") = k * 4;
                register s32 extra __asm__("$4") = off + 48;
                register s32 *slot __asm__("$2") = (s32 *)((s32)counts + off);
                s32 count = *slot;
                __asm__("" : "+r"(extra) : "r"(count));
                *slot = count + 1;
                if (flagged != 0) {
                    (*(s32 *)((s32)totals + extra))++;
                }
            }
        }
    }
}
