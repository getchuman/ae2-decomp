#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

f32 func_001A2C40(f32);
void func_002B4CC8(s32);

void func_002B4218(s32 arg0) {
    func_002B4CC8(arg0);
    M2C_FIELD(arg0, f32 *, 0xB58) *= 0x1.ccccccp-1f;
    M2C_FIELD(arg0, f32 *, 0xB44) *= 0x1.666666p-1f;
    if (M2C_FIELD(arg0, f32 *, 0xB58) < 0x1.999998p-3f) {
        M2C_FIELD(arg0, f32 *, 0xB58) = 0.0f;
    }
    switch (M2C_FIELD(arg0, s8 *, 0xB54)) {
    case 1:
        M2C_FIELD(arg0, f32 *, 0xB48) *= M2C_FIELD(arg0, f32 *, 0xB50);
        if (M2C_FIELD(arg0, f32 *, 0xB48) < 0x1.333332p-2f) {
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
        M2C_FIELD(arg0, f32 *, 0xB4C) = 0x1.38c35p+0f;
        M2C_FIELD(arg0, s8 *, 0xB54) = 3;
        break;
    case 3:
        M2C_FIELD(arg0, f32 *, 0xB48) = func_001A2C40(M2C_FIELD(arg0, f32 *, 0xB4C) - 0x1.921fb4p+0f) * 0x1.999998p-3f + 1.0f;
        M2C_FIELD(arg0, f32 *, 0xB4C) += 0x1.65718p-1f;
        if (0x1.921fbp+1f < M2C_FIELD(arg0, f32 *, 0xB4C)) {
            M2C_FIELD(arg0, f32 *, 0xB48) = 1.0f;
            M2C_FIELD(arg0, s8 *, 0xB54) = 0;
        }
        break;
    }
    if (M2C_FIELD(arg0, s32 *, 0x9D4) != 0) {
        M2C_FIELD(arg0, s32 *, 0x9D4)--;
    }
    if (M2C_FIELD(arg0, s32 *, 0xEC0) != 0) {
        M2C_FIELD(arg0, s32 *, 0xEC0)--;
    }
    if (M2C_FIELD(arg0, s32 *, 0xA68) < 0x270F) {
        M2C_FIELD(arg0, s32 *, 0xA68)++;
    }
}
