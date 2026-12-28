#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_001DAC60(s32);

extern void *D_00536544;

typedef s128 (*Receiver)(void *, s32, s128);

void func_001DAEA0(s32 include, s32 exclude)
{
    void *node, *next;

    for (node = D_00536544; node; node = next) {
        next = M2C_FIELD(node, void **, 0x98);
        if (include && !(M2C_FIELD(node, s32 *, 0x70) & include)) continue;
        if (exclude && (M2C_FIELD(node, s32 *, 0x70) & exclude)) continue;
        if (M2C_FIELD(node, s32 *, 0x94) & 3) continue;
        if (low_word(M2C_FIELD(node, Receiver *, 0x90)(node, 5, 0)) == 1)
            func_001DAC60((s32)node);
    }
}
