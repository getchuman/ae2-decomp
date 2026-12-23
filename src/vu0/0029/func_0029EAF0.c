#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_001B79C0(s32);
f32 func_0026FDA8(s32, f32);
s32 func_002812C0(s128, s128, s128, f32);
void func_002982E8(void);
void func_0029BC90(s32, s32, s32, f32);
void func_002B3FC8(s32, s32);
void func_002C3450(void);
void func_002C3DF8(void);
void func_002C4008(void);
extern M2C_UNK D_0051F0F0[];

s32 func_0029EAF0(s32 arg0) {
    s128 temp_v0;

    func_002C4008();
    func_002C3450();
    if (M2C_FIELD(arg0, s32 *, 0x364) == 0x10) {
        func_002982E8();
        func_001B79C0(0x18A1);
    }
    M2C_FIELD(arg0, s32 *, 0x364) = 0xD;
    func_0029BC90(arg0, 0xC2, 3, 0.6f);
    M2C_FIELD(arg0, s32 *, 0x97C) = 0;
    temp_v0 = (s128) 0;
    M2C_FIELD(arg0, s32 *, 0x9DC) = 0;
    M2C_FIELD(arg0, s128 *, 0x8F0) = temp_v0;
    M2C_FIELD(arg0, s128 *, 0x9A0) = temp_v0;
    M2C_FIELD(arg0, s8 *, 0xEC5) = 0;
    func_0026FDA8(-1, 0.0f);
    func_002812C0(M2C_FIELD((void *)D_0051F0F0, s128 *, 0), vec_add_xyz(vec_add_xyz(M2C_FIELD(arg0, s128 *, 0x8A0), vec_scale(M2C_FIELD(arg0, s128 *, 0x8E0), -1.9999999f)), pcpyld_0b(pextlw_a0(-0.99999995f))), (s128) 0, 0.3f);
    func_002C3DF8();
    func_001B79C0(0xC0);
    func_001B79C0(0xD0);
    func_002B3FC8(arg0, -1);
    func_002C3DF8();
    return 0;
}
