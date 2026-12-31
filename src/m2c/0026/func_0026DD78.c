#include "common.h"
#include "m2c_macros.h"

s32 model_is_outside(s32, s32);
s32 model_queue_add(s32);

s32 func_0026DD78(s32 arg0) {
    if (model_is_outside(M2C_FIELD(arg0, s32 *, 0x44), arg0) != 0) {
        return 1;
    }
    model_queue_add(arg0);
    return 0;
}
