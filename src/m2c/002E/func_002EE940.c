#include "common.h"
#include "m2c_macros.h"

void arr_delete(s32);
extern void *D_00535A80;

void func_002EE940(void) {
    arr_delete(M2C_FIELD(D_00535A80, s32 *, 0x88));
    arr_delete(M2C_FIELD(D_00535A80, s32 *, 0x84));
}
