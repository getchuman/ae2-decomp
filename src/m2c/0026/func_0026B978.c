#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 func_00249F10();
s32 WinGetLocalMem(s32);

void func_0026B978(void *arg0, s32 arg1) {
    u8 sp[0x10];
    void *temp_v0;

    (*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), func_00249F10((s32) sp));
    temp_v0 = WinGetLocalMem((s32) sp);
    M2C_FIELD(temp_v0, s32 *, 0x230) = arg1;
    M2C_FIELD(temp_v0, s8 *, 0x194) = 1;
}
