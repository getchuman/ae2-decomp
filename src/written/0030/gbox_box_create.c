#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "script_stack.h"
#include "globals/D_003E0660.h"
void stage_object_create(s32, s32, s32);
void func_00338C00(s32, s32, s32);
void func_00338C90(s32, s32, s32);
s32 arr_add(s128);
void arr_hide(s32);

extern s128 D_00522EF0;
extern s32 D_00535B60;

s128 gbox_box_create(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_v0;
    s32 temp_v0_2;
    s64 temp_v0_3;
    s32 mode;
    s32 var_s4;
    void *var_s1;
    void *var_s2;
    void *var_s3;

    stage_object_create(arg0, arg1, 0x3FF);
    temp_v0 = low_word(script_arg(0xA));
    M2C_FIELD(arg1, s32 *, 0x3CC) = temp_v0;
    if (temp_v0 == 1) {
        D_00535B60 = 0;
        var_s4 = 0;
        mode = 2;
        var_s3 = (void *) arg1 + 0x430;
        var_s2 = (void *) arg1 + 0x404;
        var_s1 = (void *) arg1 + 0x3DC;
        do {
            temp_v0_2 = arr_add(D_00522EF0);
            M2C_FIELD(var_s1, s32 *, 0) = temp_v0_2;
            var_s1 += 4;
            arr_hide(temp_v0_2);
            temp_v0_3 = var_s4 < D_003E0660.unk288;
            M2C_FIELD(var_s3, s32 *, 0) = 0;
            var_s4 += 1;
            M2C_FIELD(var_s2, s32 *, 0) = (s32) ((temp_v0_3 != 0) ? mode : 0);
            var_s2 += 4;
            var_s3 += 4;
        } while (var_s4 < 0xA);
        M2C_FIELD(arg1, s32 *, 0x458) = 0;
        M2C_FIELD(arg1, s32 *, 0x42C) = 0;
        M2C_FIELD(arg1, s32 *, 0x2B8) = (s32) ((M2C_FIELD(arg1, s32 *, 0x2B8) & ~2) | 4);
    }
    func_00338C00(arg0, arg1, 0xB);
    func_00338C90(arg0, arg1, 0xC);
    M2C_FIELD(arg1, s32 *, 0x3D0) = 0;
    M2C_FIELD(arg1, s32 *, 0x3D4) = -1;
    M2C_FIELD(arg1, s32 *, 0x3C8) = 0;
    M2C_FIELD(arg1, s32 *, 0x3D8) = M2C_FIELD(arg1, s32 *, 0x3C4) = M2C_FIELD(arg1, s32 *, 0x3C0) = 0;
    return 0;
}
