#include "common.h"
#include "m2c_macros.h"

void *func_00223810(s32);

void func_00232990(s32 arg0) {
    f32 temp_f20;
    f32 var_f0;
    f32 var_f1;
    s32 var_s1;

    var_s1 = 0;
    if (M2C_FIELD(func_00223810(0), s32 *, 8) > 0) {
        temp_f20 = 0.1f;
        var_s1 = 1;
        M2C_FIELD(arg0, f32 *, 0x68) = (f32) (M2C_FIELD(arg0, f32 *, 0x68) + temp_f20);
        if (M2C_FIELD(func_00223810(0), s32 *, 8) >= 0x15) {
            M2C_FIELD(arg0, f32 *, 0x68) = M2C_FIELD(arg0, f32 *, 0x68) + 0.3f;
            goto block_12;
        }
        if (M2C_FIELD(func_00223810(0), s32 *, 8) >= 0xB) {
            M2C_FIELD(arg0, f32 *, 0x68) = M2C_FIELD(arg0, f32 *, 0x68) + temp_f20;
            goto block_12;
        }
    } else if (M2C_FIELD(func_00223810(0), s32 *, 0xC) > 0) {
        var_s1 = 1;
        M2C_FIELD(arg0, f32 *, 0x68) = (f32) (M2C_FIELD(arg0, f32 *, 0x68) - 0.1f);
        if (M2C_FIELD(func_00223810(0), s32 *, 0xC) >= 0x15) {
            M2C_FIELD(arg0, f32 *, 0x68) = M2C_FIELD(arg0, f32 *, 0x68) - 0.3f;
            goto block_11;
        }
        if (M2C_FIELD(func_00223810(0), s32 *, 0xC) >= 0xB) {
            M2C_FIELD(arg0, f32 *, 0x68) = M2C_FIELD(arg0, f32 *, 0x68) - 0.05f;
block_11:
    ;
block_12:
    ;
        }
    }
    if (M2C_FIELD(arg0, f32 *, 0x68) < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x68) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x70) = 4.0f;
    }
    if (var_s1 == 0) {
        M2C_FIELD(arg0, f32 *, 0x68) = (f32) M2C_FIELD(arg0, f32 *, 0x60);
    }
}
