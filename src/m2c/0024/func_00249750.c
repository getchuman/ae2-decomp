#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
void *func_00249F10();
void *WinGetLocalMem(s32);

void *func_00249750(void *arg0, u16 arg1) {
    s32 value1;
    u8 sp[0x10];
    value1 = (s32) sp;
    if (1 != (*(Pair64 *)sp = *(Pair64 *)(0 + (u8 *)arg0), func_00249F10(value1))) {
        return;
    }
    M2C_FIELD(WinGetLocalMem((s32) sp), s16 *, 0x480) = (s16) (arg1);
}
