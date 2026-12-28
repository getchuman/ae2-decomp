#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 WinGetLocalMem(s32);

void func_0026A4C0(void *arg0, u16 arg1, u16 arg2, u16 arg3, u16 arg4) {
    u8 sp[0x10];
    void *temp_v0;

    temp_v0 = (*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), WinGetLocalMem((s32) sp));
    M2C_FIELD(temp_v0, s16 *, 0x16C) = (s16) (arg1 & 0xFFFF);
    M2C_FIELD(temp_v0, s16 *, 0x16E) = (s16) (arg2 & 0xFFFF);
    M2C_FIELD(temp_v0, s16 *, 0x170) = (s16) (arg3 & 0xFFFF);
    M2C_FIELD(temp_v0, s16 *, 0x172) = (s16) (arg4 & 0xFFFF);
}
