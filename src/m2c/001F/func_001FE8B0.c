#include "common.h"
#include "m2c_macros.h"

void func_00192320(s32, s32);
void func_001DE820(s32);
void func_001DFE00(s32);
void func_001E0CB8(s32);
void func_001E3288(s32);
void func_001E4510(s32);
void func_001FEF50(s32);
void func_00209680(s32);
extern s32 D_005365BC;

void func_001FE8B0(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x104) != 0) {
        func_001FEF50(arg0);
    }
    func_001E0CB8(arg0 + 0x178);
    func_001E4510(M2C_FIELD(arg0, s32 *, 0x16C));
    func_001DFE00(M2C_FIELD(arg0, s32 *, 0x168));
    func_001E3288(M2C_FIELD(arg0, s32 *, 0x164));
    func_00192320(M2C_FIELD(arg0, s32 *, 0x1B8), 1);
    func_001DE820(M2C_FIELD(arg0, s32 *, 0x174));
    func_00209680(M2C_FIELD(arg0, s32 *, 0x170));
    M2C_FIELD(arg0, s32 *, 0x1C4) = (s32) D_005365BC;
    D_005365BC = arg0;
}
