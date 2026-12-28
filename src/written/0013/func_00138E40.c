#include "mmi.h"
#include "m2c_macros.h"

s32 func_00138E40(s32 actor, s128 name) {
    s32 count = M2C_FIELD(actor, s32 *, 0x1F40);
    s32 result = 0;
    s32 i = 0;

    while (i < count) {
        if (vec_equal(name, M2C_FIELD(actor + (i * 16), s128 *, 0x1F50)) == 1) {
            result = actor + (i << 6) + 0x1FD0;
            break;
        }
        ++i;
    }
    return result;
}
