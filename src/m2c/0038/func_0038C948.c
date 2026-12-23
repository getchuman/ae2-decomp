#include "common.h"
#include "m2c_macros.h"

s64 func_0038C688(s32);

s32 func_0038C948(u32 arg0) {

    if (0 != func_0038C688(arg0)) {
        return **M2C_FIELD(arg0, s32 ***, 4);
    }
    return 0;
}
