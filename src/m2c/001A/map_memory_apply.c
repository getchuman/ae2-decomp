#include "common.h"
#include "m2c_macros.h"

void map_memory_delete_object(s32);
void table_each(s32, s32, s32);
extern void *D_005363BC;

void map_memory_apply(void) {
    table_each(M2C_FIELD(D_005363BC, s32 *, 4), (s32) map_memory_delete_object, 0);
}
