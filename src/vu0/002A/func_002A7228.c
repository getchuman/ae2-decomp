#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_001B79C0(s32);
s32 func_001D3CE0(s128, s128, s32, s32, s32, u64);
s32 func_0028EC20(s32);
void func_0029B348(s32);
s32 func_0029BBC8(s32, s32);
void func_0029BDD8(s32, s32, s32, s32, f32);
s128 func_002AC610(s32, s32, f32, f32);
void func_002B3F00(s32, s32);
void func_002C3A20(s32);
void func_002C3C60(s32, s32);
void func_002C3DF8(void);
void func_002C3F00(s32);
extern s32 D_003B2118[];

void func_002A7228(s32 arg0, s32 arg1) {
    u8 sp[0x20];
    s32 temp_v1;

    func_002C3A20(0);
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x364);
    if (temp_v1 == 0x2D) {
        goto block_18;
    }
    if (temp_v1 == 0x31) {
        goto block_18;
    }
    if ((u32) (temp_v1 - 0x11) < 2U) {
        goto block_4;
    }
    goto block_8;
block_4:
    func_0029BBC8(arg0, 0x2D);
    func_0029BDD8(arg0, 0xD3, 1, 5, 1.0f);
    if (D_003B2118[0] == 0x1E) {
        goto block_7;
    }
    func_002C3C60(0xA, 0);
block_7:
    M2C_FIELD(arg0, s32 *, 0x10C4) = 0xD2;
    M2C_FIELD(arg0, s8 *, 0x37B) = 2;
    M2C_FIELD(arg0, s128 *, 0x8F0) = (s128) 0;
    M2C_FIELD(arg0, f32 *, 0xA08) = (f32) -0.4f;
    func_001B79C0(0x1812);
    goto block_15;
block_8:
    func_002C3C60(0x32, 1);
    if (func_001D3CE0(vec_add(M2C_FIELD(arg0, s128 *, 0x8A0), vec_with_y((s128) 0, 8.1249991f)), vec_add(M2C_FIELD(arg0, s128 *, 0x8A0), vec_with_y((s128) 0, -0.99999995f)), (s32) sp, (s32) (sp + 0x10), 7, (u32) arg0) == 0) {
        goto block_10;
    }
    goto block_13;
block_10:
    func_002AC610(arg0, 0, 0.0f, 0.0f);
    goto block_14;
block_13:
    M2C_FIELD(arg0, s128 *, 0x9A0) = (s128) 0;
    M2C_FIELD(arg0, s128 *, 0x8F0) = (s128) 0;
block_14:
    M2C_FIELD(arg0, f32 *, 0x530) = 1.0f;
    func_0029BBC8(arg0, 0x2D);
    func_0029BDD8(arg0, 0xD2, 1, 2, 0.8f);
    M2C_FIELD(arg0, s32 *, 0x10C4) = 0xF0;
    M2C_FIELD(arg0, s8 *, 0x37B) = 0;
    M2C_FIELD(arg0, s8 *, 0x10C1) = M2C_FIELD(arg0, s8 *, 0x10C0) = 1;
block_15:
    func_0028EC20(3);
    func_0028EC20(5);
    func_002C3F00(5);
    func_002C3DF8();
    func_002B3F00(arg0, 1);
    if (arg1 == 0) {
        goto block_17;
    }
    if (M2C_FIELD(arg0, s8 *, 0xFA0) == 0) {
        goto block_19;
    }
block_17:
    func_0029B348(0);
block_18:
block_19:
    return;
}
