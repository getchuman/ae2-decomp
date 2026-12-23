#include "common.h"
#include "mmi.h"
#include "vu0.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
void func_0024BDB8(void *);
s128 func_0024C608(s32);
s128 func_0024C890(s32);

s128 func_0024C678(void *arg0) {
    u8 sp[0x10];
    VecUnion sp10;

    (*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), func_0024BDB8((s32) sp));
    sp10.v = func_0024C890((s32) sp);
    return vec_add(func_0024C608((s32) sp), vec_set(sp10.f[0], sp10.f[1], -(sp10.f[0] + sp10.f[2]), -(sp10.f[1] + sp10.f[3])));
}
