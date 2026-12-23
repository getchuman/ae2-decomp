#include "common.h"
#include "m2c_macros.h"

void func_0019A6E0(s32, f32);
void func_001AD330(s32, s128, s32, s32);
void func_002832B0(void);
void func_00286360(void);
void func_00298E00(s32);
s128 func_00299108(s32, s32, s128);
void func_002991E0(s32);
void func_0029BA90(s32);
s32 func_0029BBC8(s32, s32);
void func_002C34C0(s32);
void func_002C3AA8(s32);
void func_002C3DF8(void);
void func_002C3F00(s32);
s32 func_00392EC4(s32, s32, s32);
extern s32 D_003B211C[];
extern M2C_UNK D_004D4220[];
extern u8 D_0053592F;
extern s32 D_0053595C;

s128 func_00298BF0(s128 arg0, s128 arg1, s128 arg2, s32 arg3) {
    void *temp_s5;

    temp_s5 = (void *)D_004D4220 + (arg3 * 0x10E0);
    func_00392EC4((s32) temp_s5, 0, 0x10E0);
    M2C_MEMBER(temp_s5, s32 *, 0x360) = arg3;
    M2C_MEMBER(temp_s5, s32 *, 0x36C) = arg3;
    M2C_MEMBER(temp_s5, s32 *, 0x364) = -1;
    func_001AD330((s32) temp_s5, arg0, (s32) temp_s5, (s32) func_00299108);
    M2C_MEMBER(temp_s5, f32 *, 0x48) = (f32) 4.4999996f;
    M2C_MEMBER(temp_s5, f32 *, 0x4C) = (f32) 16.249999f;
    M2C_MEMBER(temp_s5, s32 *, 0x3C) = 1;
    M2C_MEMBER(temp_s5, s128 *, 0x8D0) = arg2;
    M2C_MEMBER(temp_s5, s128 *, 0x8E0) = arg2;
    M2C_MEMBER(temp_s5, s128 *, 0x20) = arg2;
    M2C_MEMBER(temp_s5, s128 *, 0x8C0) = arg1;
    M2C_MEMBER(temp_s5, s128 *, 0x8B0) = arg1;
    M2C_MEMBER(temp_s5, s128 *, 0x8A0) = arg1;
    M2C_MEMBER(temp_s5, s128 *, 0x10) = arg1;
    M2C_MEMBER(temp_s5, s128 *, 0x850) = arg1;
    M2C_MEMBER(temp_s5, s128 *, 0x550) = arg2;
    M2C_MEMBER(temp_s5, s32 *, 0x97C) = 0;
    M2C_MEMBER(temp_s5, s32 *, 0xC0C) = -1;
    func_00298E00((s32) temp_s5);
    M2C_MEMBER(temp_s5, s32 *, 0xFE4) = 0;
    M2C_MEMBER(temp_s5, u8 *, 0x37A) = (u8) D_0053592F;
    M2C_MEMBER(temp_s5, s32 *, 0xFE8) = 0;
    M2C_MEMBER(temp_s5, s8 *, 0x702) = 0;
    M2C_MEMBER(temp_s5, s8 *, 0x370) = 1;
    M2C_MEMBER(temp_s5, s8 *, 0x376) = 1;
    func_0029BA90((s32) temp_s5);
    M2C_MEMBER(temp_s5, s32 *, 0x510) = -1;
    M2C_MEMBER(temp_s5, s32 *, 0x364) = -1;
    func_0029BBC8((s32) temp_s5, 0);
    func_002832B0();
    func_002C3AA8(1);
    if (D_003B211C[0] == 0x68) {
        M2C_MEMBER(temp_s5, s8 *, 0xEC4) = 1;
    }
    if ((D_003B211C[0] == 0x63) && ((s8) M2C_MEMBER(temp_s5, u8 *, 0x37A) != 0)) {
        func_002C34C0(0);
    }
    func_00286360();
    func_0019A6E0(0, 0.0f);
    M2C_MEMBER(temp_s5, s8 *, 0x50C) = 3;
    func_002C3F00(0);
    M2C_MEMBER(temp_s5, s32 *, 0x588) = 0x12C;
    M2C_MEMBER(temp_s5, s8 *, 0x58D) = 3;
    M2C_MEMBER(temp_s5, s8 *, 0x58C) = 0;
    func_002C3DF8();
    M2C_MEMBER(temp_s5, s8 *, 0x491) = 1;
    M2C_MEMBER(temp_s5, s8 *, 0x378) = 1;
    D_0053595C = 0;
    func_002991E0((s32) temp_s5);
    return 0;
}
