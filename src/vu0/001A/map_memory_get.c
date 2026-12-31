#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 table_find(s32, s128);
extern void *D_005363BC;

s32 map_memory_get(s128 arg0) {
    if (vec_is_nonzero(arg0) != 0) {
        return table_find(M2C_FIELD(D_005363BC, s32 *, 4), arg0);
    }
    return 0;
}
