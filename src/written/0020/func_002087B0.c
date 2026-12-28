#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_001C6988(s128);
void func_001C6A58(s128, s32, f32);
void func_00281290(s128, s128);
void func_002812C0(s128, s128, s128, f32);
void func_00348628(void *, void *, s128, s128);
extern M2C_UNK D_00512C60[];
extern M2C_UNK D_00512C90[];
extern M2C_UNK D_00512CA0[];
extern M2C_UNK D_00512CB0[];
extern s32 D_0053662C;

void func_002087B0(void *arg0, void *arg1) {
    u8 sp[0x40];
    f32 var_f12;
    s128 pos;
    s128 temp_a1;
    s128 temp_a2;
    s128 temp_a3;
    s128 var_a2;
    s32 temp_v0;

    temp_a3 = M2C_FIELD(arg1, s128 *, 0x10);
    if (vec_equal(temp_a3, M2C_FIELD((void *)D_00512C90, s128 *, 0)) != 0) {
        pos = M2C_FIELD(arg0, s128 *, 0x2A0);
        temp_v0 = D_0053662C;
        if (temp_v0 < 0) {
            temp_v0 = func_001C6988(pos);
            pos = M2C_FIELD(arg0, s128 *, 0x2A0);
            D_0053662C = temp_v0;
        }
        var_f12 = 1.3f;
        goto block_9;
    }
    if ((vec_equal(temp_a3, M2C_FIELD((void *)D_00512CA0, s128 *, 0)) != 0) || ((vec_equal(temp_a3, M2C_FIELD((void *)D_00512CB0, s128 *, 0)) != 0))) {
        pos = M2C_FIELD(arg0, s128 *, 0x2A0);
        temp_v0 = D_0053662C;
        if (temp_v0 < 0) {
            temp_v0 = func_001C6988(pos);
            pos = M2C_FIELD(arg0, s128 *, 0x2A0);
            D_0053662C = temp_v0;
        }
        var_f12 = 1.8f;
    block_9:
        func_001C6A58(pos, temp_v0, var_f12);
        return;
    }
    temp_a2 = M2C_FIELD(arg1, s128 *, 0x20);
    if (vec_is_nonzero(temp_a2) != 0) {
        func_00348628(sp, arg0 + 0x30, temp_a2, temp_a3);
        {
            /* Matching device: keep the unit vector in v1 until the transform. */
            register s128 unit __asm__("$3") = vec_unit_w();
            __asm__("" : "+r"(unit));
            temp_a1 = mat_apply(sp, unit);
        }
        temp_v0 = M2C_FIELD(arg1, s32 *, 4);
        if (temp_v0 < 0) {
            var_a2 = vec_axis_y();
        } else {
            var_a2 = vec_normalize(mat_apply(sp, M2C_FIELD(((void *)D_00512C60 + (temp_v0 * 0x10)), s128 *, 0)));
        }
        func_002812C0(M2C_FIELD(arg1, s128 *, 0x10), temp_a1, var_a2, 1.0f);
        return;
    }
    func_00281290(temp_a3, M2C_FIELD(arg0, s128 *, 0x2A0));
}
