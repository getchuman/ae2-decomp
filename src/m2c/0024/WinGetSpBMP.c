#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 func_00249FA0(Pair64 *, s32, s32, s32);
void WinChkValid(Pair64 *);
extern M2C_UNK D_005355F0[];
extern M2C_UNK D_0051AAF0[];

Pair64 WinGetSpBMP(Pair64 *arg0) {
    Pair64 c = *arg0;
    s32 p;

    p = func_00249FA0(&c, (s32) (void *)D_005355F0, 0x57D, (s32) (void *)D_0051AAF0);
    WinChkValid(&c);
    return M2C_FIELD(p, Pair64 *, 0x150);
}
