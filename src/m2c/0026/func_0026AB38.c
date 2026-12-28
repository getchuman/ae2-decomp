#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s16 WinGetLocalMem(s32);

void func_0026AB38(void *arg0, u8 arg1) {
    s32 value1;
    u8 sp[0x10];
    value1 = sp;
    M2C_FIELD((*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), WinGetLocalMem(value1)), s8 *, 0x159) = (s8) (arg1 & 0xFF);
}
