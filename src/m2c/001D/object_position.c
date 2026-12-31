#include "common.h"
#include "m2c_macros.h"

s128 object_position(void *arg0) {
    return M2C_FIELD(arg0, s128 *, 0x30);
}
