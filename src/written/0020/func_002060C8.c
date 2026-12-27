#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_00192490(s32);
s32 func_001B7A88(s32, s128, f32);
s32 func_00205698(void);
s32 func_00208480(s32, s128);
s32 func_00208678(s32);
s32 func_002087A8(s32);
s32 func_002812C0(s128, s128, s128, f32);

extern M2C_UNK D_00512990[];
extern M2C_UNK D_005129A0[];
extern M2C_UNK D_005129B0[];
extern M2C_UNK D_005129C0[];

s32 func_002060C8(s32 arg0, s32 arg1) {
    /* Matching device: load each effect key before building the direction. */
    s128 key;
    s128 temp_s0;
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a1;

    var_a1 = arg1;
loop_1:
    temp_a1 = M2C_FIELD(arg0, s32 *, 0x74) + var_a1;
    M2C_FIELD(arg0, s32 *, 0x74) = temp_a1;
    if (temp_a1 != 0) {
        goto block_5;
    }
    M2C_FIELD(arg0, s32 *, 0x50) = func_00208480(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD((void *)D_00512990, s128 *, 0));
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_v1 == 0) {
        goto block_8;
    }
    func_00192490(temp_v1);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    goto block_8;
block_5:
    if (temp_a1 != 1) {
        goto block_9;
    }
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x50) - 1;
    M2C_FIELD(arg0, s32 *, 0x50) = temp_v0;
    if (temp_v0 >= 0) {
        goto block_12;
    }
    func_00208480(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD((void *)D_005129A0, s128 *, 0));
block_8:
    var_a1 = 1;
    goto loop_1;
block_9:
    if (func_00208678(M2C_FIELD(arg0, s32 *, 0x14)) == 0) {
        goto block_12;
    }
    temp_s0 = mat_apply((void *)func_002087A8(M2C_FIELD(arg0, s32 *, 0x18)), vec_unit_w());
    func_001B7A88(0x1C5, temp_s0, 1.0f);
    key = M2C_FIELD((void *)D_005129B0, s128 *, 0);
    __asm__ volatile("" : : "r"(key));
    func_002812C0(key, temp_s0, vec_axis_y(), 2.0f);
    key = M2C_FIELD((void *)D_005129C0, s128 *, 0);
    __asm__ volatile("" : : "r"(key));
    func_002812C0(key, temp_s0, vec_axis_y(), 2.0f);
    return (s32) func_00205698;
block_12:
    return 0;
}
