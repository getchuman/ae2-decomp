#include "common.h"
#include "m2c_macros.h"

void func_001A2AF0(s32);
void func_001B27D0(s32, s32, s32);
extern void *D_005363BC;

void func_001A2B28(void) {
    func_001B27D0(M2C_FIELD(D_005363BC, s32 *, 4), (s32) func_001A2AF0, 0);
}
