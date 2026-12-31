#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 model_pack_file_name(s32, s32);
s32 model_pack_file_find(s32, s128);
s32 model_pack_request(s32, s128);
s32 model_pack_file_state(s32, s128);

void func_00334C78(s32 arg0) {
    s128 temp_v0;
    s128 var_a1;
    s128 var_v0;
    s32 temp_v0_2;

    if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
        goto block_16;
    }
    if (vec_is_nonzero(M2C_FIELD(arg0, s128 *, 0x40)) != 0) {
        goto block_16;
    }
    temp_v0 = model_pack_file_name(M2C_FIELD(arg0, s32 *, 0), model_pack_file_find(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s128 *, 0x30)));
    M2C_FIELD(arg0, s128 *, 0x10) = temp_v0;
    temp_v0_2 = model_pack_file_state(M2C_FIELD(arg0, s32 *, 0), temp_v0);
    if (temp_v0_2 != 0) {
        goto block_4;
    }
    goto block_10;
block_4:
    if (temp_v0_2 < 0) {
        goto block_12;
    }
    var_v0 = (s128) 0;
    if (temp_v0_2 >= 7) {
        goto block_13;
    }
    var_v0 = (s128) 0;
    if (temp_v0_2 >= 5) {
        return;
    block_10:
        model_pack_request(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s128 *, 0x10));
        var_a1 = M2C_FIELD(arg0, s128 *, 0x30);
        M2C_FIELD(arg0, s128 *, 0x30) = (s128) 0;
        M2C_FIELD(arg0, s128 *, 0x70) = (s128) M2C_FIELD(arg0, s128 *, 0x60);
        M2C_FIELD(arg0, s32 *, 0x24) = 1;
        M2C_FIELD(arg0, s128 *, 0x40) = var_a1;
        if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
            goto block_16;
        }
        M2C_FIELD(arg0, s128 *, 0x50) = var_a1;
        return;
    block_12:
        var_v0 = (s128) 0;
    block_13:
        var_a1 = M2C_FIELD(arg0, s128 *, 0x30);
        M2C_FIELD(arg0, s128 *, 0x30) = var_v0;
        M2C_FIELD(arg0, s32 *, 0x24) = 2;
        M2C_FIELD(arg0, s128 *, 0x70) = (s128) M2C_FIELD(arg0, s128 *, 0x60);
        M2C_FIELD(arg0, s128 *, 0x40) = var_a1;
        if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
            goto block_16;
        }
        M2C_FIELD(arg0, s128 *, 0x50) = var_a1;
    block_16:
        return;
    }
    goto block_13;
}
