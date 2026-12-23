#include "common.h"
#include "m2c_macros.h"

s128 func_001B79C0(s32);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_0028EC20(s32);
void func_0029BC90(s32, s32, s32, f32);
void func_002B3FC8(s32, s32);
void func_002C3AC8(s32);
void func_002C3DF8(void);
void func_002C4008(void);
extern s128 D_0051F190[];
extern s128 D_0051F1A0[];

s32 func_002A1448(s32 arg0) {
    func_002C4008();
    func_0028EC20(3);
    M2C_FIELD(arg0, s32 *, 0x364) = 0xE;
    func_0029BC90(arg0, 0x6B, 6, 0.5f);
    func_001B79C0(0x1802);
    func_001B79C0(0xD0);
    func_002812C0(D_0051F190[0], M2C_FIELD(arg0, s128 *, 0x680), M2C_FIELD(arg0, s128 *, 0x8E0), 0.5f);
    func_002812C0(D_0051F1A0[0], M2C_FIELD(arg0, s128 *, 0x640), M2C_FIELD(arg0, s128 *, 0x8E0), 0.5f);
    func_002C3AC8(1);
    func_002B3FC8(arg0, -1);
    func_002C3DF8();
    return 0;
}
