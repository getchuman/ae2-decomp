#include "common.h"
#include "m2c_macros.h"

void func_00260F08(void);

void func_00261A78(void *arg0, s32 arg1) {
    func_00260F08();
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = arg1;
}
