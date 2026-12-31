#include "common.h"
#include "m2c_macros.h"

s32 object_work(s32, s32);

void func_00152A60(s32 arg0) {
    object_work(arg0, 0);
    if (arg0 != 0) {
        M2C_FIELD(object_work(arg0, 0), s32 *, 0x884) = 1;
    }
}
