#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

s32 func_00249F10(Handle *);
Handle func_0024A150(void);
void *WinGetLocalMem(Handle *);

Handle func_0022CD68(Handle handle) {
    if (func_00249F10(&handle) != 0) {
        void *local = WinGetLocalMem(&handle);

        return M2C_FIELD(local, Handle *, 0x20);
    }
    return func_0024A150();
}
