#include "common.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 func_00249F10(s32);
s32 WinGetLocalMem(s32);
void func_0026A5B0(s32, s128, s32);

void func_0026C950(void *arg0, s128 arg1) {
    u8 sp[0x10];
    s32 var_s0;
    s32 var_s1;

    var_s1 = 0x1F;
    var_s0 = (*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), WinGetLocalMem((s32) sp)) + 0x20;
    do {
        if (func_00249F10(var_s0) != 0) {
            func_0026A5B0(var_s0, arg1, 2);
        }
        var_s1 -= 1;
        var_s0 += 0x10;
    } while (var_s1 >= 0);
}
