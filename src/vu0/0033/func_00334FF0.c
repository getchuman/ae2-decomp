#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 model_pack_file_name(s32, s32);
s32 model_pack_file_find(s32, s128);
s32 model_pack_release(s32, s128);

void func_00334FF0(s32 arg0) {
    s128 temp_a1;

    temp_a1 = M2C_FIELD(arg0, s128 *, 0x50);
    if (vec_is_zero(temp_a1) == 0) {
        model_pack_release(M2C_FIELD(arg0, s32 *, 0), model_pack_file_name(M2C_FIELD(arg0, s32 *, 0), model_pack_file_find(M2C_FIELD(arg0, s32 *, 0), temp_a1)));
        M2C_FIELD(arg0, s128 *, 0x50) = (s128) 0;
    }
}
