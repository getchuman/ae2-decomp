#include "common.h"
#include "m2c_macros.h"

void func_001941C0(s128, f32, f32);
void func_00194930(s128, f32);
extern s32 D_003B2104[];
extern s128 D_004D6710[];
extern s32 D_00535A80;

s32 func_002F54E8(s32 arg0, s32 arg1) {
    s128 a, b;

    if (D_003B2104[0] != 0) {
        return 0;
    }
    a = D_004D6710[M2C_FIELD(arg0, s32 *, 0x200)];
    b = D_004D6710[M2C_FIELD(arg0, s32 *, 0x204)];
    if (M2C_FIELD(arg0, s32 *, 0x1B0) != 0) {
        return 0;
    }
    func_001941C0(a, 0.5f - M2C_FIELD(arg0, f32 *, 0x1FC), 0.3f);
    func_001941C0(b, M2C_FIELD(arg0, f32 *, 0x1FC) + 0.5f, 0.7f);
    if (arg1 == 0) {
        M2C_FIELD(arg0, f32 *, 0x1FC) *= 0.85f;
        if (M2C_FIELD(arg0, f32 *, 0x1FC) <= 0.0005f) {
            return 2;
        }
    } else {
        M2C_FIELD(arg0, f32 *, 0x1FC) += (1.0f - M2C_FIELD(arg0, f32 *, 0x1FC)) * 0.15000004f;
        if (M2C_FIELD(arg0, f32 *, 0x1FC) >= 0.9995f) {
            if (M2C_FIELD(D_00535A80, s32 *, 0xA0) == 1 || M2C_FIELD(D_00535A80, s32 *, 0xA0) == 3) {
                func_001941C0(b, 0.75f, 0.9f);
                func_00194930(b, 0.6f);
            }
            return 1;
        }
    }
    return 0;
}
