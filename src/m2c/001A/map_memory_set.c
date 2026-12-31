#include "common.h"
#include "m2c_macros.h"

void table_add(s32, s128, s32);
s32 table_find(s32, s128);
void table_remove(s32, s128);
extern void *D_005363BC;

s32 map_memory_set(s128 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = table_find(M2C_FIELD(D_005363BC, s32 *, 4), arg0);
    if (temp_v0 != 0) {
        if (arg1 == 0) {
            table_remove(M2C_FIELD(D_005363BC, s32 *, 4), arg0);
        }
    } else if (arg1 != 0) {
        table_add(M2C_FIELD(D_005363BC, s32 *, 4), arg0, 1);
    }
    return temp_v0;
}
