#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

f32 func_001A2C40(f32);
void func_002B4CC8(s32);

void func_002B4218(s32 arg0) {
    /* Matching device: keep the decayed value in f0 across the comparison. */
    register f32 temp_f0 __asm__("$f0");
    f32 temp_f0_2;
    f32 temp_f1;
    f32 amplitude;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1_2;
    s8 temp_v1;

    func_002B4CC8(arg0);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0xB58) * 0x1.ccccccp-1f;
    M2C_FIELD(arg0, f32 *, 0xB58) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0xB44) = (f32) (M2C_FIELD(arg0, f32 *, 0xB44) * 0x1.666666p-1f);
    amplitude = 0x1.999998p-3f;
    if (temp_f0 < amplitude) {
        M2C_FIELD(arg0, f32 *, 0xB58) = 0.0f;
    }
    temp_v1 = M2C_FIELD(arg0, s8 *, 0xB54);
    switch (temp_v1) {
    case 1:
        temp_f0_2 = M2C_FIELD(arg0, f32 *, 0xB48) * M2C_FIELD(arg0, f32 *, 0xB50);
        M2C_FIELD(arg0, f32 *, 0xB48) = temp_f0_2;
        if (temp_f0_2 < 0x1.333332p-2f) {
            M2C_FIELD(arg0, f32 *, 0xB48) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0xB4C) = 0.0f;
            if (M2C_FIELD(arg0, s8 *, 0xB3D) == 0) {
                M2C_FIELD(arg0, s8 *, 0xB54) = 2;
            } else {
                M2C_FIELD(arg0, s8 *, 0xB54) = 4;
            }
        }
        break;
    case 2:
        M2C_FIELD(arg0, f32 *, 0xB48) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0xB4C) = (f32) 0x1.38c35p+0f;
        M2C_FIELD(arg0, s8 *, 0xB54) = 3;
        break;
    case 3:
        temp_f0 = (func_001A2C40(M2C_FIELD(arg0, f32 *, 0xB4C) - 0x1.921fb4p+0f) * amplitude) + 1.0f;
        temp_f1 = M2C_FIELD(arg0, f32 *, 0xB4C) + 0x1.65718p-1f;
        M2C_FIELD(arg0, f32 *, 0xB4C) = temp_f1;
        M2C_FIELD(arg0, f32 *, 0xB48) = temp_f0;
        if (0x1.921fbp+1f < temp_f1) {
            M2C_FIELD(arg0, f32 *, 0xB48) = 1.0f;
            M2C_FIELD(arg0, s8 *, 0xB54) = 0;
        }
        break;
    }
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x9D4);
    if (temp_v0 != 0) {
        M2C_FIELD(arg0, s32 *, 0x9D4) = (s32) (temp_v0 - 1);
    }
    temp_v0_2 = M2C_FIELD(arg0, s32 *, 0xEC0);
    if (temp_v0_2 != 0) {
        M2C_FIELD(arg0, s32 *, 0xEC0) = (s32) (temp_v0_2 - 1);
    }
    temp_v1_2 = M2C_FIELD(arg0, s32 *, 0xA68);
    if (temp_v1_2 < 0x270F) {
        M2C_FIELD(arg0, s32 *, 0xA68) = (s32) (temp_v1_2 + 1);
    }
}
