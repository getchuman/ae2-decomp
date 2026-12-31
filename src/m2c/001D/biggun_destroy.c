#include "common.h"
#include "m2c_macros.h"

void arr_delete(s32);

void biggun_destroy(s32 arg0, s32 arg1) {
    arr_delete(M2C_FIELD(arg1, s32 *, 0x34));
}
