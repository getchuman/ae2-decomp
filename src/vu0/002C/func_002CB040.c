#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_001B79C0(s32);
void func_001B7AF0(s32);
s32 func_001D3CE0(s128, s128, s32, s32, s32, u64);
void func_00294C80(void);
void func_002C3AA8(s32);
s32 func_00342F38(s128);
s32 func_003480D0(s128);
typedef struct { u8 p0[0x20]; s128 f20; } T004D5DA0;
extern T004D5DA0 D_004D5DA0;
typedef struct { s32 unk0[8]; union { s128 q; s32 w[4]; } f20; } T004D5DD0;
extern T004D5DD0 D_004D5DD0;

s32 func_002CB040(s32 arg0) {
    u8 sp[0x20];
    s32 temp_a0;
    s32 temp_v0_3;
    s32 var_v0;
    void *temp_s0;

    var_v0 = 1;
    if (M2C_FIELD(arg0, f32 *, 0x234) < ((M2C_FIELD(arg0, f32 *, 0x594) + 1.9999999f) - 4.9999996f)) {
        return var_v0;
    }
    if (func_001D3CE0(vec_add(M2C_FIELD(arg0, s128 *, 0x230), vec_with_y((s128) 0, M2C_FIELD(arg0, f32 *, 0x4C) * 0.5f)), vec_add(M2C_FIELD(arg0, s128 *, 0x230), vec_with_y((s128) 0, 32.999997f)), (s32) sp, (s32) (sp + 0x10), 7, (u32) arg0) != 0) {
        func_001B79C0(0x18);
        return 1;
    }
    temp_s0 = M2C_FIELD(arg0, void **, 0x54);
    M2C_FIELD(temp_s0, s32 *, 0x44) = func_003480D0(D_004D5DA0.f20);
    M2C_FIELD(temp_s0, s32 *, 0x40) = func_00342F38(D_004D5DD0.f20.q);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), f32 *, 0x140) = 28.0f;
    func_002C3AA8(1);
    func_00294C80();
    temp_v0_3 = M2C_FIELD(arg0, s32 *, 0x5DC);
    if (temp_v0_3 >= 0) {
        func_001B7AF0(temp_v0_3);
        M2C_FIELD(arg0, s32 *, 0x5DC) = -1;
    }
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x5E0);
    var_v0 = 0;
    if (temp_a0 >= 0) {
        func_001B7AF0(temp_a0);
        M2C_FIELD(arg0, s32 *, 0x5E0) = -1;
        var_v0 = 0;
    }
    return var_v0;
}
