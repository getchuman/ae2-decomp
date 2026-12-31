#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00334C78(s32);
s128 model_pack_file_name(s32, s32);
s32 model_pack_file_find(s32, s128);
s32 model_pack_file_state(s32, s128);
s32 model_pack_release(s32, s128);

s32 func_00334DB0(s32 arg0) {
    s128 temp_v0;
    s128 temp_v0_2;
    s32 var_s0;

    var_s0 = arg0;
    if (vec_is_nonzero(M2C_FIELD(var_s0, s128 *, 0x30)) != 0) {
        func_00334C78(arg0);
    }
    if (!M2C_FIELD(var_s0, s32 *, 0x24)) return 2;
    if (model_pack_file_state(M2C_FIELD(var_s0, s32 *, 0), M2C_FIELD(var_s0, s128 *, 0x10)) != 4 &&
        M2C_FIELD(var_s0, s32 *, 0x24) == 1) return 0;
    if (M2C_FIELD(var_s0, s32 *, 0x20) != 0) {
        temp_v0 = M2C_FIELD(var_s0, s128 *, 0x50);
        if (vec_equal(temp_v0, M2C_FIELD(var_s0, s128 *, 0x40)) == 0) {
            model_pack_release(M2C_FIELD(var_s0, s32 *, 0), model_pack_file_name(M2C_FIELD(var_s0, s32 *, 0), model_pack_file_find(M2C_FIELD(var_s0, s32 *, 0), temp_v0)));
            M2C_FIELD(var_s0, s128 *, 0x50) = (s128) M2C_FIELD(var_s0, s128 *, 0x40);
        }
    }
    temp_v0_2 = (s128) 0;
    M2C_FIELD(var_s0, s32 *, 0x24) = 0;
    M2C_FIELD(var_s0, s128 *, 0x80) = (s128) M2C_FIELD(var_s0, s128 *, 0x70);
    M2C_FIELD(var_s0, s32 *, 0x20) = 1;
    M2C_FIELD(var_s0, s128 *, 0x40) = temp_v0_2;
    return 1;
}
