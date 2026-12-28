#include "common.h"
#include "mmi.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 func_00249F10();
s32 WinGetLocalMem(s32);
void func_0026A5B0(s32, s128, s32);

void func_00248EA0(void *arg0) {
    u8 sp[0x10];

    if ((*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), func_00249F10((s32) sp)) == 1) {
        func_0026A5B0(WinGetLocalMem((s32) sp) + 0x70, vec_set(0.0f, 0.0f, 0.0f, 0.0f), 0);
    }
}
