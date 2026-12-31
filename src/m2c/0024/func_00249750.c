#include "common.h"
#include "m2c_macros.h"
#include "pair64.h"

void *window_exists();
void *WinGetLocalMem(s32);

void *func_00249750(void *arg0, u16 arg1) {
    s32 value1;
    u8 sp[0x10];
    value1 = (s32) sp;
    if (1 != (*(Pair64 *)sp = *(Pair64 *)(0 + (u8 *)arg0), window_exists(value1))) {
        return;
    }
    M2C_FIELD(WinGetLocalMem((s32) sp), s16 *, 0x480) = (s16) (arg1);
}
