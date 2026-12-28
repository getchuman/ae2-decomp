#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 id; s32 index; } H2;
typedef union { H2 h; s128 v; } HU;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
s32 func_00249FA0(s32, s32, s32, s32);
H2 WinAllocLocalMem(H2, s32);
extern s32 D_0051A9A0[];
extern s32 D_005355F0[];
extern s32 D_00535618[];
H2 func_00249DA0(s32, s32);
void func_0024A170(s128);

H2 WinAllocLocalMem(H2 a, s32 size) {
    s32 n = func_00249FA0((s32) &a, (s32) D_005355F0, 0x332, (s32) D_0051A9A0);
    func_0024A170(M2C_FIELD(n, s128 *, 0x50));
    M2C_FIELD(n, H2 *, 0x50) = func_00249DA0(size, (s32) D_00535618);
    return M2C_FIELD(n, H2 *, 0x50);
}
