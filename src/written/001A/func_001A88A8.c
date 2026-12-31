#include "common.h"
#include "m2c_macros.h"

/* Takes at most `amount` from the count at 0x50004 and answers how much that was. */
s32 func_001A88A8(void *buffer, s32 amount) {
    s32 taken = M2C_FIELD(buffer, s32 *, 0x50004);

    if (amount < taken) {
        taken = amount;
    }
    M2C_FIELD(buffer, s32 *, 0x50004) -= taken;
    return taken;
}
