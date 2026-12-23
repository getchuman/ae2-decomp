#include "common.h"
#include "m2c_macros.h"

s32 func_00380950();
extern M2C_UNK D_0052A260[];
extern M2C_UNK D_0052A2E0[];
extern M2C_UNK D_0052A360[];
extern M2C_UNK D_0052A3D8[];
extern M2C_UNK D_0052A4A0[];
extern M2C_UNK D_0052A4C8[];
extern M2C_UNK D_0052A4E8[];
extern M2C_UNK D_0052A508[];
extern M2C_UNK D_0052A528[];

s32 func_00381078(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, void *arg_sp0) {
    s32 sp10;
    s32 sp14;
    s8 *var_v0_2;
    s32 temp_v0;
    s32 var_s0;
    s32 var_v0;
    void * loc_6;
    loc_6 = arg_sp0;
    sp14 = arg1;
    sp10 = 0;
    temp_v0 = M2C_FIELD(loc_6, s32 (**)(s32, M2C_UNK, M2C_UNK), 0x28)(M2C_FIELD(loc_6, s32 *, 0x30), 0x120, 4);
    var_v0 = -4;
    if (temp_v0 == 0) {
        return var_v0;
    }
    var_s0 = func_00380950(arg2, arg0, 0x101, (s32) (void *)D_0052A260, (s32) (void *)D_0052A2E0, arg5, arg3, arg7,&sp10,temp_v0);
    if (var_s0 != 0) {
        goto block_4;
    }
    if (M2C_FIELD(arg3, s32 *, 0) != 0) {
        goto block_12;
    }
block_4:
    if (var_s0 == -3) {
        goto block_6;
    }
    goto block_9;
block_6:
    var_v0_2 = (void *)D_0052A4A0;
    goto block_31;
block_9:
    if (var_s0 == -4) {
        goto block_32;
    }
    var_s0 = -3;
    var_v0_2 = (void *)D_0052A4C8;
    goto block_31;
block_12:
    var_s0 = func_00380950(arg2 + (arg0 * 4), sp14, 0, (s32) (void *)D_0052A360, (s32) (void *)D_0052A3D8, arg6, arg4, arg7,&sp10,temp_v0);
    if (var_s0 != 0) {
        goto block_20;
    }
    if (M2C_FIELD(arg4, s32 *, 0) == 0) {
        goto block_15;
    }
    M2C_FIELD(loc_6, void (**)(s32, s32), 0x2C)(M2C_FIELD(loc_6, s32 *, 0x30), temp_v0);
    var_v0 = 0;
    return var_v0;
block_15:
    if ((u32) arg0 >= 0x102U) {
        goto block_18;
    }
    goto block_34;
block_18:
block_20:
    if (var_s0 == -3) {
        goto block_22;
    }
    goto block_25;
block_22:
    var_v0_2 = (void *)D_0052A4E8;
    goto block_31;
block_25:
    if (var_s0 == -5) {
        goto block_27;
    }
    goto block_29;
block_27:
    var_s0 = -3;
    var_v0_2 = (void *)D_0052A508;
    goto block_31;
block_29:
    if (var_s0 == -4) {
        goto block_32;
    }
    var_s0 = -3;
    var_v0_2 = (void *)D_0052A528;
block_31:
    M2C_FIELD(loc_6, M2C_UNK **, 0x20) = var_v0_2;
block_32:
    M2C_FIELD(loc_6, void (**)(s32, s32), 0x2C)(M2C_FIELD(loc_6, s32 *, 0x30), temp_v0);
    return var_s0;
block_34:
    M2C_FIELD(loc_6, void (**)(s32, s32), 0x2C)(M2C_FIELD(loc_6, s32 *, 0x30), temp_v0);
    var_v0 = 0;
    return var_v0;
}
