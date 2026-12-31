#include "common.h"
#include "m2c_macros.h"

s32 func_00138F50(s32 actor) {
    s32 r = 2;
    s32 count = M2C_FIELD(actor, s32 *, 0x54);

    if (count > 20) {
        r = 1;
        if (count > 60) {
            r = 0;
        }
    }
    return r;
}
