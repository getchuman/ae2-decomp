#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_001B79C0(s32);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_0028EC20(s32);
void func_0029BC90(s32, s32, s32, f32);
void func_002B3FC8(s32, s32);
void func_002C3AC8(s32);
void func_002C3DF8(void);
void func_002C4008(void);
extern M2C_UNK D_0051F1B0[];

s32 func_002A1D78(s32 arg0) {
    func_002C4008();
    func_0028EC20(3);
    M2C_FIELD(arg0, s32 *, 0x364) = 0xF;
    func_0029BC90(arg0, 0x6E, 8, 0.5f);
    func_002C3AC8(1);
    func_002812C0(M2C_FIELD((void *)D_0051F1B0, s128 *, 0), vec_add(M2C_FIELD(arg0, s128 *, 0x8A0), vec_set(0.0f, 16.249999f, 0.0f, 0.0f)), (s128) 0, 0.4f);
    func_001B79C0(0x1804);
    func_001B79C0(0xD0);
    func_002B3FC8(arg0, -1);
    func_002C3DF8();
    return 0;
}
