/* Adapted from ae3-decomp for AE2. */
#include "common.h"
typedef struct { s32 a; s32 b; } TlbEntry;
extern TlbEntry D_004E50C8[];
extern u8 D_004E4D58[];
void func_003A4CE8(s32, s32);
s32 func_003A4CD8(s32);
s32 func_003A4C90(u32, void *, s32);
s32 FlushCache(s32);
void InitTLBFunctions(void)
{
    u32 i;
    s32 r;
    func_003A4CE8(D_004E50C8[0].a, D_004E50C8[0].b);
    func_003A4C90(0x80075000, D_004E4D58, 0x328);
    FlushCache(0);
    FlushCache(2);
    func_003A4CE8(D_004E50C8[1].a, D_004E50C8[1].b);
    func_003A4CE8(D_004E50C8[2].a, D_004E50C8[2].b);
    for (i = 3; i < 8; i++) {
        r = func_003A4CD8(D_004E50C8[i].a);
        func_003A4CE8(D_004E50C8[i].a, r);
    }
}
