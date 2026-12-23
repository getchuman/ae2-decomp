#include "common.h"
#include "m2c_macros.h"

void func_00137CD0(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 func_00137DE8(s32);
void func_00138408(s32, s128);
s128 func_00138B18(s32, s128);
void func_00138FA8(s32, s32);
void func_00139450(s32, s32, s32);
void func_00139580(s32, f32);
void func_00139740(s32, s128);
void func_001398D0(s32, s128, s32, f32);
void func_00139A10(s32, f32, f32);
f32 func_00139A80(s32);
s32 func_00139AB0(s32);
void func_0017CA68(s32, s32);
s128 func_001B79C0(s32);
void func_00272058(f32, f32, f32, s32);
s32 func_00281290(s128, s128);
extern M2C_UNK D_004F2FC0[];
extern M2C_UNK D_004F2FD0[];
extern M2C_UNK D_004F2FE0[];
extern M2C_UNK D_004F2FF0[];

void func_00163470(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg1, s32 *, 8);
    temp_s0 = M2C_FIELD(arg1, s32 *, 0);
    switch (temp_v1) {
    case 0:
        func_00139A10(temp_s0, 120.0f, 6.0f);
        func_001398D0(temp_s0, M2C_FIELD(arg1, s128 *, 0x190), 0, func_00139A80(temp_s0));
        func_00138FA8(temp_s0, 0);
        func_00139740(temp_s0, M2C_FIELD(arg1, s128 *, 0x190));
        func_00139580(temp_s0, 180.0f);
        func_00137CD0(temp_s0, M2C_FIELD(arg1, s128 *, 0x120), -1);
        func_001B79C0(0x25B2);
        M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
        return;
    case 1:
        if (func_00139AB0(temp_s0) == 0) {
            func_00138408(temp_s0, M2C_FIELD(arg1, s128 *, 0x190));
            func_00137CF8(temp_s0, M2C_FIELD(arg1, s128 *, 0x130), 1, 5);
            func_00281290(M2C_FIELD((void *)D_004F2FC0, s128 *, 0), func_00138B18(temp_s0, M2C_FIELD((void *)D_004F2FD0, s128 *, 0)));
            func_00281290(M2C_FIELD((void *)D_004F2FE0, s128 *, 0), func_00138B18(temp_s0, M2C_FIELD((void *)D_004F2FF0, s128 *, 0)));
            func_00272058(0.99999995f, 12.0f, 0.0f, 0x1E);
            M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
            return;
        }
        return;
    case 2:
        if (func_00137DE8(temp_s0) == 0) {
            func_00139450(temp_s0, 0, 0);
            func_0017CA68(arg1 + 4, 0);
            return;
        }
        break;
    }
}
