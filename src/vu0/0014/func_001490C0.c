#include "common.h"
#include "mmi.h"
#include "m2c_macros.h"

s128 func_001383B8(s32);
void func_0017EA30(s128);
void func_00272058(s32, f32, f32, f32);
s32 func_00281290(s128, s128);
s32 func_002C3218(void);
extern M2C_UNK D_004EEC10[];

void func_001490C0(s32 arg0, s32 arg1) {
    s128 value1;
    s32 temp_s0;
    s32 temp_s2;

    temp_s0 = M2C_FIELD(arg0, s32 *, 0);
    temp_s2 = func_002C3218();
    if (arg1 >= 0xB) {
        value1 = func_001383B8(temp_s0);
        func_00281290(M2C_FIELD((void *)D_004EEC10, s128 *, 0), value1);
    }
    func_00272058(arg1, 1.0f, 14.0f, 0.0f);
    if ((u32) temp_s2 < 4U) {
        func_0017EA30(pcpyld(pcpyud((s128) 0, (s128) 0), pextlw(5.0f, (s128) 0)));
    }
}
