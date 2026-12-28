#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
void func_00248F00(s32);
s32 WinGetLocalMem(s32);
extern s128 D_0051A630[];

s128 func_002491F0(void *arg0) {
    u8 sp[0x10];
    s128 temp_s0;
    s32 temp_a2;
    void *temp_v0;

    temp_v0 = (*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), WinGetLocalMem((s32) sp));
    temp_a2 = M2C_FIELD(temp_v0, s32 *, 0x84);
    if (temp_a2 != 0) {
        temp_s0 = M2C_FIELD(((temp_a2 * 0x10) + temp_v0), s128 *, 0x120);
        func_00248F00((s32) sp);
        return temp_s0;
    }
    return D_0051A630[0];
}
