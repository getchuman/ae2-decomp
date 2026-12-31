#include "common.h"
#include "handle.h"

#ifdef VERSION_SCPS_15025
s32 WinGetLocalMem(void *);
#else
void func_0026B4C8(void *, u16);
#endif

void func_0026B540(Handle handle) {
#ifdef VERSION_SCPS_15025
    *(s16 *) (WinGetLocalMem(&handle) + 0x1A4) = 0;
#else
    func_0026B4C8((s32) &handle, 0);
#endif
}
