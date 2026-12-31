#include "common.h"
#include "m2c_macros.h"
#include "pair64.h"
#include "version.h"

s32 window_exists();
s32 WinGetLocalMem(s32);

void func_0026B9C8(void *arg0, TYPE_BY_VERSION(u8, s32) arg1) {
    s32 value1;
    u8 sp[0x10];
    (*(Pair64 *)sp = *(Pair64 *)((u8 *)arg0 + 0), window_exists((s32) sp));
    value1 = (s32) sp;
    M2C_FIELD(WinGetLocalMem(value1), TYPE_BY_VERSION(s8, s16) *, BY_VERSION(0x15A, 0x184)) = BY_VERSION((s8) (arg1 & 0xFF), arg1);
}
