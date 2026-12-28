#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 func_00249F10();
s32 WinGetLocalMem(s32);

void func_0026B9C8(void *arg0, u8 arg1) {
    s32 value1;
    u8 sp[0x10];
    (*(Pair64 *)sp = *(Pair64 *)((u8 *)arg0 + 0), func_00249F10((s32) sp));
    value1 = (s32) sp;
    M2C_FIELD(WinGetLocalMem(value1), s8 *, 0x15A) = (s8) (arg1 & 0xFF);
}
