#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "pair64.h"

s32 func_00249F10(Pair64 *);
void *func_0024B0B8(Pair64 *);

s32 func_002385D0(Pair64 *arg0) {
    Pair64 id = *arg0;
    s32 valid = func_00249F10(&id);

    if (valid != 1) {
        return 1;
    } else {
        void *obj = func_0024B0B8(&id);

        if (vec_is_nonzero(M2C_FIELD(obj, s128 *, 0x30))) {
            return M2C_FIELD(obj, u16 *, 0x80) == valid;
        }
        return 0;
    }
}
