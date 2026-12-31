#include "common.h"
#include "mmi.h"
#include "m2c_macros.h"

u8 func_00334C78(u32);
s32 model_pack_file_state(s32, s128);

s32 func_00334EC8(s32 arg0) {
    s128 value1;
    s32 var_v0;

    if (vec_is_nonzero(M2C_FIELD(arg0, s128 *, 0x30)) != 0) {
        func_00334C78(arg0);
    }
    var_v0 = 2;
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        return var_v0;
    }
    if ((model_pack_file_state(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s128 *, 0x10)) != 4) && (M2C_FIELD(arg0, s32 *, 0x24) == 1)) {
        model_pack_file_state(M2C_FIELD(arg0, s32 *, 0), (M2C_FIELD(arg0, s128 *, 0x10)));
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        if (vec_equal(M2C_FIELD(arg0, s128 *, 0x50), (M2C_FIELD(arg0, s128 *, 0x40))) == 0) {
            M2C_FIELD(arg0, s128 *, 0x50) = (M2C_FIELD(arg0, s128 *, 0x40));
        }
    }
    M2C_FIELD(arg0, s32 *, 0x20) = 1;
    value1 = M2C_FIELD(arg0, s128 *, 0x70);
    M2C_FIELD(arg0, s128 *, 0x80) = (s128) value1;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s128 *, 0x40) = 0;
    var_v0 = 1;
    /* Duplicate return node #11. Try simplifying control flow for better match */
    return var_v0;
}
