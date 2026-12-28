#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 func_00249FA0(Pair64 *, s32, s32, s32);
void WinChkValid(Pair64 *);
extern M2C_UNK D_005355F0[];
extern M2C_UNK D_0051ABC8[];

void WinSetAlpha(Pair64 *arg0, f32 arg1) {
    Pair64 c = *arg0;
    s32 p;

    p = func_00249FA0(&c, (s32) (void *)D_005355F0, 0x692, (s32) (void *)D_0051ABC8);
    WinChkValid(&c);
    M2C_FIELD(p, f32 *, 0x134) = M2C_FIELD(p, f32 *, 0x130) = float_clamp(arg1, 0.0f, 1.0f);
}
