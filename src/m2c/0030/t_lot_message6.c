#include "common.h"
#include "m2c_macros.h"

void object_delete(s64);
void object_remove(s32);
s32 func_0033A018(s32, s32);

s128 t_lot_message6(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_v0;

    if (func_0033A018(arg0, arg1) == 0) {
        goto block_3;
    }
    temp_v0 = M2C_FIELD(arg1, s32 *, 0xABC);
    M2C_FIELD(arg1, s32 *, 0xAB4) = 0;
    M2C_FIELD(arg1, s32 *, 0xA90) = 0;
    if (temp_v0 == 0) {
        goto block_3;
    }
    object_remove(temp_v0);
    object_delete((s128) M2C_FIELD(arg1, s32 *, 0xABC));
    M2C_FIELD(arg1, s32 *, 0xABC) = 0;
block_3:
    return 0;
}
