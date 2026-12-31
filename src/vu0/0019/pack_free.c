#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "any_field.h"
s32 pack_find(s128, s32);
void heap_free(s32, s32);
void FlushCache(s32);

extern s32 D_00536378;

void pack_free(s128 arg0) {
    s32 r;
    VecUnion v;

    v.v = arg0;
    r = pack_find(v.v, 0);
    D_00536378 = r;
    if ((r != 0) && (M2C_FIELD(r, s8 *, 0x50) != 0)) {
        heap_free(M2C_FIELD(r, s32 *, 0x5C), M2C_FIELD(r, s32 *, 0x60));
        M2C_FIELD(D_00536378, AnyField *, 0x5C).w = 0;
        M2C_FIELD(D_00536378, s8 *, 0x50) = 0;
        FlushCache(0);
    }
}
