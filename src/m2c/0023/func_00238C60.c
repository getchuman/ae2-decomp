#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

s32 func_00249F10(Handle *);
Handle func_0024A150(void);
void *WinGetLocalMem(Handle *);
void func_00238310(Handle *);

Handle func_00238C60(Handle handle) {
    if (func_00249F10(&handle) == 1) {
        void *local = WinGetLocalMem(&handle);

        func_00238310(&handle);
        return M2C_FIELD(local, Handle *, 0x1B0);
    }
    return func_0024A150();
}
