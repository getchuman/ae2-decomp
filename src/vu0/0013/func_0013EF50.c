#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 name_table_value(s32, s128);
void func_00138DD8(s32, s128);

void func_0013EF50(s32 arg0, s128 arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x404);
    if (temp_v0 != 0) {
        M2C_FIELD(arg0, s128 *, 0x410) = arg1;
        M2C_FIELD(arg0, s32 *, 0x408) = 1;
        M2C_FIELD(arg0, s128 *, 0x10) = name_table_value(temp_v0, arg1);
        if (vec_is_nonzero(arg1) != 0) {
            func_00138DD8(M2C_FIELD(arg0, s32 *, 0x404), M2C_FIELD(arg0, s128 *, 0x410));
        }
    }
}
