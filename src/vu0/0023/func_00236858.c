#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void *func_00224510(s32);
void func_002364F0(s32);
void func_002366F8(s32, s32);
extern M2C_UNK D_00518EE0[];
extern M2C_UNK D_00518EF0[];
extern M2C_UNK D_00518F00[];
extern M2C_UNK D_00518F10[];
extern M2C_UNK D_00518F20[];
extern M2C_UNK D_00518F30[];
extern M2C_UNK D_00518F40[];
extern M2C_UNK D_00518F50[];
extern M2C_UNK D_00518F60[];
extern M2C_UNK D_00518F70[];

void func_00236858(s32 arg0) {
    s128 temp_a1;

    temp_a1 = M2C_FIELD(arg0, s128 *, 0x70);
    if (vec_equal(temp_a1, M2C_FIELD((void *)D_00518EE0, s128 *, 0)) == 0) {
        goto block_3;
    }
    func_002364F0(arg0);
    return;
block_3:
    if (vec_equal(temp_a1, M2C_FIELD((void *)D_00518EF0, s128 *, 0)) != 0) {
        goto block_5;
    }
    goto block_8;
block_5:
    func_002366F8(arg0, func_00224510(0x35));
    return;
block_8:
    if (vec_equal(temp_a1, M2C_FIELD((void *)D_00518F00, s128 *, 0)) != 0) {
        goto block_10;
    }
    goto block_13;
block_10:
    func_002366F8(arg0, func_00224510(0x33));
    return;
block_13:
    if (vec_equal(temp_a1, M2C_FIELD((void *)D_00518F10, s128 *, 0)) != 0) {
        goto block_15;
    }
    goto block_18;
block_15:
    func_002366F8(arg0, func_00224510(0x34));
    return;
block_18:
    if (vec_equal(temp_a1, M2C_FIELD((void *)D_00518F20, s128 *, 0)) != 0) {
        goto block_20;
    }
    goto block_23;
block_20:
    func_002366F8(arg0, func_00224510(0x32));
    return;
block_23:
    if (vec_equal(temp_a1, M2C_FIELD((void *)D_00518F30, s128 *, 0)) != 0) {
        goto block_25;
    }
    goto block_28;
block_25:
    func_002366F8(arg0, func_00224510(0x31));
    return;
block_28:
    if (vec_equal(temp_a1, M2C_FIELD((void *)D_00518F40, s128 *, 0)) != 0) {
        goto block_30;
    }
    goto block_33;
block_30:
    func_002366F8(arg0, func_00224510(0x30));
    return;
block_33:
    if (vec_equal(temp_a1, M2C_FIELD((void *)D_00518F50, s128 *, 0)) != 0) {
        goto block_35;
    }
    goto block_38;
block_35:
    func_002366F8(arg0, func_00224510(0x2F));
    return;
block_38:
    if (vec_equal(temp_a1, M2C_FIELD((void *)D_00518F60, s128 *, 0)) != 0) {
        goto block_40;
    }
    goto block_43;
block_40:
    func_002366F8(arg0, func_00224510(0x2E));
    return;
block_43:
    if (vec_equal(temp_a1, M2C_FIELD((void *)D_00518F70, s128 *, 0)) != 0) {
        goto block_45;
    }
    return;
block_45:
    func_002366F8(arg0, func_00224510(0x2D));
    return;
}
