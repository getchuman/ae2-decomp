#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00137808(s32, s128, s128);
void func_001378D8(s32);
void func_001384F8(s32, s128);
void func_00138AE8(s32, f32);
void func_00139580(s32, f32);
extern s128 D_004F4DB0[];
extern s128 D_004F4DC0[];

void func_0016D478(s32 arg0, s32 arg1) {
    s32 p = M2C_FIELD(arg1, s32 *, 0);

    switch (M2C_FIELD(arg1, s32 *, 8)) {
    case 0:
        func_001378D8(p);
        func_00138AE8(p, 0.0f);
        func_00137808(p, D_004F4DB0[0], D_004F4DC0[0]);
        M2C_FIELD(arg1, f32 *, 0x5BC) = 1.2f;
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 1:
        M2C_FIELD(arg1, f32 *, 0x5BC) -= 0.02f;
        func_001384F8(p, vec_set(M2C_FIELD(arg1, f32 *, 0x5BC), M2C_FIELD(arg1, f32 *, 0x5BC), M2C_FIELD(arg1, f32 *, 0x5BC), 0.0f));
        func_00139580(p, 15.0f);
        if (M2C_FIELD(arg1, f32 *, 0x5BC) <= 0.8f) {
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 2:
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    }
}
