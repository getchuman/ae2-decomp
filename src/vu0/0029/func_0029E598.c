#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_001AD390(s128, s128, s128, s128);
s128 func_002836D0(s128, s128, s128, s32, s128);
s32 func_00286078(s32);
void func_0029BE40(s32, s32);
s32 func_002C3258(s32);
extern s128 D_0051F090;
extern s128 D_0051F0A0;

void func_0029E598(void) {
    M2C_UNK (*temp_v0)(s32);
    s128 temp_a1;
    s32 temp_s0;

    temp_s0 = func_002C3258(0);
    func_001AD390(D_0051F090, (s128) 0, (s128) 0, (s128) 0);
    temp_a1 = (s128) 0;
    M2C_FIELD(temp_s0, s128 *, 0x8E0) = ppacw_a0(ppacw_0b(1.0f));
    M2C_FIELD(temp_s0, s8 *, 0x37A) = 0;
    M2C_FIELD(temp_s0, s32 *, 0xB14) = 2;
    func_002836D0(D_0051F0A0, temp_a1, (s128) 0, 2, (s128) 0);
    temp_v0 = M2C_FIELD(func_00286078(M2C_FIELD(temp_s0, s32 *, 0xB14)), M2C_UNK (**)(s32), 0x54);
    if (temp_v0 != NULL) {
        temp_v0(temp_s0);
    }
    func_0029BE40(temp_s0, 0);
}
