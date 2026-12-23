#include "common.h"
#include "m2c_macros.h"

s32 func_00378A58(void);

void func_0037CB70(s32 arg0) {
    M2C_FIELD(func_00378A58(), s16 *, 0x38) = (s16) arg0;
}
