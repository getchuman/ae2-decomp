#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

s32 window_exists(Handle *);
Handle window_none(void);
void *WinGetLocalMem(Handle *);

Handle func_0022CD68(Handle handle) {
    if (window_exists(&handle) != 0) {
        void *local = WinGetLocalMem(&handle);

        return M2C_FIELD(local, Handle *, 0x20);
    }
    return window_none();
}
