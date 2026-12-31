#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "pair64.h"

s32 window_exists(Pair64 *);
void *WinGetLocalMem(Pair64 *);

s32 func_002385D0(Handle id) {
    s32 valid = window_exists(&id);

    if (valid != 1) {
        return 1;
    } else {
        void *obj = WinGetLocalMem(&id);

        if (vec_is_nonzero(M2C_FIELD(obj, s128 *, 0x30))) {
            return M2C_FIELD(obj, u16 *, 0x80) == valid;
        }
        return 0;
    }
}
