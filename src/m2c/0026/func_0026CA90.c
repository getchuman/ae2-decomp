#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 WinGetLocalMem(s32);

void func_0026CA90(void *arg0, f32 fparg0) {
    u8 sp[0x10];
    void *temp_v0;

    temp_v0 = (*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), WinGetLocalMem((s32) sp));
    M2C_FIELD(temp_v0, f32 *, 0x2E8) = fparg0;
    M2C_FIELD(temp_v0, s16 *, 0x2E2) = 1;
}
