#include "common.h"

s32 object_find(s128);
void func_001DA728(s32, s32);

void map_memory_delete_object(s128 arg0) {
    s32 temp_v0;

    temp_v0 = object_find(arg0);
    if (temp_v0 != 0) {
        func_001DA728(temp_v0, 0);
    }
}
