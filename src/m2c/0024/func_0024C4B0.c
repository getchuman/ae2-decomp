#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 func_00249FA0(Pair64 *, s32, s32, s32);
void func_0024BDB8(Pair64 *);
extern M2C_UNK D_005355F0[];
extern M2C_UNK D_0051ABA8[];

s32 func_0024C4B0(Pair64 *arg0, s32 arg1) {
    Pair64 c = *arg0;
    s32 p;

    p = func_00249FA0(&c, (s32) (void *)D_005355F0, 0x66D, (s32) (void *)D_0051ABA8);
    func_0024BDB8(&c);
    if (arg1 < 0) {
        return M2C_FIELD(p, s32 *, 0x140);
    }
    {
        s32 old = M2C_FIELD(p, s32 *, 0x140);
        M2C_FIELD(p, s32 *, 0x140) = arg1;
        return old;
    }
}
