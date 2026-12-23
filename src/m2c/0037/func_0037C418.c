#include "common.h"
#include "m2c_macros.h"

s32 func_00378A58(void);
void func_00378B08(void);

void func_0037C418(void) {
    if (M2C_FIELD(func_00378A58(), s32 *, 0x44) != 0) {
        func_00378B08();
    }
}
