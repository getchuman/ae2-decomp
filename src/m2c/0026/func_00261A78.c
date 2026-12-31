#include "common.h"
#include "m2c_macros.h"
#include "version.h"

void func_00260F08(void);

void func_00261A78(void *arg0, s32 arg1) {
    func_00260F08();
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x84, 0x74)) = 0;
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x80, 0x70)) = arg1;
}
