#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00199098(s32, s32, s32);
void func_00304868(s32, s32);
s32 func_00304B90(s32, s32);
void stage_object_step(s32, s32, s32);
void func_0033B3C8(s32, s32);
void func_0033B558(s32, s32);
s32 func_0033BA90(s32, s32);
void func_0033BC40(s32, s32);
void func_0033BCA0(s32, s32);
extern M2C_UNK D_004DD780[];
extern M2C_UNK D_00522F00[];
extern M2C_UNK D_00522F10[];
extern M2C_UNK D_00522F20[];
extern M2C_UNK D_00522F30[];
extern M2C_UNK D_00522F40[];
extern M2C_UNK D_00522F50[];
extern s32 D_00535B60;

s128 gbox_box_step(s32 arg0, s32 arg1, s128 arg2) {
    s128 var_v0;
    s32 temp_a0;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a2;
    void *var_v1;
    func_00304868(arg0, arg1);
    if (M2C_FIELD(arg1, s32 *, 0x3CC) == 4) {
        if (func_00304B90(arg0, arg1) != 0) {
            stage_object_step(arg0, arg1, arg1 + 0x1B0);
            goto block_7;
        }
    block_4:
        stage_object_step(arg0, arg1, 0);
        goto block_7;
    }
block_6:
    stage_object_step(arg0, arg1, 0);
block_7:
    func_0033B558(arg0, arg1);
    func_0033B3C8(arg0, arg1);
    if (M2C_FIELD(arg1, s32 *, 0x3CC) == 1) {
        temp_v1 = M2C_FIELD(arg1, s32 *, 0x3D0);
        if (temp_v1 != 3) {
            if (temp_v1 >= 4) {
                goto block_14;
            }
            if (temp_v1 != 2) {
                goto block_12;
            }
            goto block_18;
        block_12:
            goto block_27;
        block_14:
            if (temp_v1 != 4) {
                goto block_16;
            }
            goto block_26;
        block_16:
            goto block_27;
        block_18:
            M2C_FIELD(arg1, s32 *, 0x2C4) = (s32) (M2C_FIELD(arg1, s32 *, 0x2C4) & ~8);
            func_0033BCA0(arg0, arg1);
            if (!(M2C_FIELD(arg1, s32 *, 0x2C4) & 0x80)) {
                goto block_20;
            }
            M2C_FIELD(arg1, s32 *, 0x3D0) = 3;
            goto block_27;
        block_20:
            goto block_27;
        }
    block_22:
        for (var_a0 = 0; var_a0 < 9; var_a0++) {
            ((struct { u8 h[0x404]; struct { s32 b; } e[1]; } *) (arg1))->e[var_a0].b = 4;
        }
        goto block_27;
    block_26:
        M2C_FIELD(arg1, s32 *, 0x2C4) = (s32) (M2C_FIELD(arg1, s32 *, 0x2C4) & ~8);
        func_0033BCA0(arg0, arg1);
    block_27:
        var_a2 = M2C_FIELD(arg1, s32 *, 0x3D8);
        if (var_a2 != 0) {
            goto block_32;
        }
        if (vec_equal(M2C_FIELD((void *)D_004DD780, s128 *, 0), M2C_FIELD((void *)D_00522F00, s128 *, 0)) != 0) {
            goto block_31;
        }
        if (vec_equal(M2C_FIELD((void *)D_004DD780, s128 *, 0), M2C_FIELD((void *)D_00522F10, s128 *, 0)) != 0) {
            goto block_31;
        }
        if (vec_equal(M2C_FIELD((void *)D_004DD780, s128 *, 0), M2C_FIELD((void *)D_00522F20, s128 *, 0)) == 0) {
            goto block_32;
        }
    block_31:
        func_00199098(1, 0, 0);
        M2C_FIELD(arg1, s32 *, 0x3D8) = -1;
        var_a2 = -1;
    block_32:
        if (var_a2 != -1) {
            goto block_40;
        }
        if (vec_equal(M2C_FIELD((void *)D_004DD780, s128 *, 0), M2C_FIELD((void *)D_00522F30, s128 *, 0)) != 0) {
            goto block_39;
        }
        if (vec_equal(M2C_FIELD((void *)D_004DD780, s128 *, 0), M2C_FIELD((void *)D_00522F40, s128 *, 0)) != 0) {
            goto block_40;
        }
        if (vec_equal(M2C_FIELD((void *)D_004DD780, s128 *, 0), M2C_FIELD((void *)D_00522F50, s128 *, 0)) != 0) {
            goto block_40;
        }
        func_00199098(0, 0, 0);
        M2C_FIELD(arg1, s32 *, 0x3D8) = 0;
        goto block_39;
    }
block_38:
    func_0033BC40(arg0, arg1);
block_39:
block_40:
    var_v0 = (s128) 0;
    if (func_0033BA90(arg0, arg1) & 0x1E) {
        return var_v0;
    }
    var_v0 = (s128) 0;
    if (D_00535B60 != 4) {
        goto block_46;
    }
    var_v0 = (s128) 0;
    if (M2C_FIELD(arg1, s32 *, 0x3CC) != D_00535B60) {
        goto block_46;
    }
    temp_a0 = M2C_FIELD(arg1, s32 *, 0x2E4);
    D_00535B60 = 5;
    if (temp_a0 & 1) {
        goto block_45;
    }
    M2C_FIELD(arg1, s32 *, 0x3D4) = 0x14;
    M2C_FIELD(arg1, s32 *, 0x2E4) = (s32) (temp_a0 | 3);
block_45:
    var_v0 = (s128) 0;
block_46:
    return var_v0;
}
