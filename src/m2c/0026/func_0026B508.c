#include "common.h"
#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

void func_0026B4C8(void *, u16);
s32 WinGetLocalMem(s32);

void func_0026B508(Handle handle) {
#ifdef VERSION_SCPS_15025
    M2C_FIELD(WinGetLocalMem((s32) &handle), s16 *, 0x1A4) = 1;
#else
    func_0026B4C8((s32) &handle, 1);
#endif
}
