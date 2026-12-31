#include "common.h"
#include "m2c_macros.h"

M2C_UNK SignalSema();
M2C_UNK WaitSema();
extern s32 D_005364C8;

void func_001C7280(void) {
    WaitSema(D_005364C8);
    SignalSema(D_005364C8);
}
