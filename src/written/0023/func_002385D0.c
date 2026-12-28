#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct { s64 a, b; } Pair64;
s32 func_00249F10(Pair64 *);
void *func_0024B0B8(Pair64 *);

s32 func_002385D0(Pair64 *arg0) {
    Pair64 id;
    s32 active;
    void *obj;
    /* Matching device: keep the default return in v0 across the active-state test. */
    register s32 result __asm__("$2");
    id = *arg0;
    active = func_00249F10(&id);
    result = 1;
    if (active == 1) {
        obj = func_0024B0B8(&id);
        result = 0;
        if (vec_is_nonzero(M2C_FIELD(obj, s128 *, 0x30))) {
            result = M2C_FIELD(obj, u16 *, 0x80) == active;
        }
    }
    return result;
}
