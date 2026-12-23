#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

extern s32 D_00534578;
s32 func_002C3C28(void);

s32 func_001E8788(s32 arg0) {
    s32 m = low_word(script_arg(2));

    if (m == 1 || m == 0xB) {
        s32 n = func_002C3C28();
        if (M2C_FIELD(arg0, s32 *, 0x260) == n) {
            return 1;
        }
        M2C_FIELD(arg0, s32 *, 0x260) = n;
    }
    if (M2C_FIELD(arg0, s32 *, 0x264) != 0) {
        return 1;
    }
    M2C_FIELD(arg0, s32 *, 0x264) = D_00534578;
    return 0;
}
