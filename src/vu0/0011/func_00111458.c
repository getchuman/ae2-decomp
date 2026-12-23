#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001B7A88(s32, s128, f32);
void func_001E11F8(s128, s32);
void func_00272058(s32, f32, f32, f32);
s32 func_00281290(s128, s128);
typedef struct { u8 p0[0x30]; s128 f30; } T003AF980;
extern T003AF980 D_003AF980;
extern M2C_UNK D_004E6530[];
extern s128 D_004E65C0;

void func_00111458(s128 arg0, s128 arg1) {
    if (vec_is_zero(arg1) != 0) {
        func_001E11F8(arg0, (s32) (void *)D_004E6530);
    } else {
        D_003AF980.f30 = arg1;
        func_001E11F8(arg0, (s32) (void *)&D_003AF980);
    }
    func_00272058(0x28, 1.0f, 12.0f, 0.7f);
    func_00281290(D_004E65C0, arg0);
    func_001B7A88(0x1C1, arg0, 3.0f);
    func_001B7A88(0x2402, arg0, 3.0f);
}
