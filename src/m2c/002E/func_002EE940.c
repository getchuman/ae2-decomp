#include "common.h"
#include "m2c_macros.h"

void func_00345B60(s32);
extern void *D_00535A80;

void func_002EE940(void) {
    func_00345B60(M2C_FIELD(D_00535A80, s32 *, 0x88));
    func_00345B60(M2C_FIELD(D_00535A80, s32 *, 0x84));
}
