#include "common.h"
#include "m2c_macros.h"

void func_00191638(s32);
s32 func_00192D80(s128, s128);
s32 func_00192DE8(s128, s128);
void func_00192E70(s32);
void func_00198358(void);
void func_0019F960(s32, s32);
void func_0019FA60(s32, s32);
s32 func_001B6570(s32);
s32 func_001B6618(s32, s32, s32);
void func_001B9620(s32);
void func_001B9628(s32);
void func_001B9630(f32);
void func_001BCB48(void);
void func_00344C08(void);
void func_0034C1A8(void);
void func_00350968(s32);
void func_003516C8(void);
void func_003522D0(void);
extern M2C_UNK D_003B20A0[];
extern s128 D_004FB490[];
extern s128 D_004FB4A0[];
extern s128 D_004FB4B0[];
extern s128 D_004FB4C0[];

void func_001B58B0(s32 arg0, s32 arg1) {
    void *base_D_003B20A0;
    s32 value1;
    s32 temp_s0;
    s32 temp_v0;

    func_0019F960(arg0, arg1);
    func_0019FA60(0, -0x90);
    func_00192E70(0);
    func_001BCB48();
    func_0034C1A8();
    func_00344C08();
    func_003516C8();
    func_003522D0();
    func_00350968(arg0);
    func_00198358();
    func_001B9628(0);
    temp_v0 = func_001B6570(0x1DFF);
    base_D_003B20A0 = D_003B20A0;
    M2C_FIELD(base_D_003B20A0, s32 *, 0xC0) = temp_v0;
    func_00191638(temp_v0);
    temp_s0 = func_00192D80(D_004FB490[0], D_004FB4A0[0]);
    value1 = func_00192DE8(D_004FB4B0[0], D_004FB4C0[0]);
    func_001B6618(M2C_FIELD(base_D_003B20A0, s32 *, 0xC0), temp_s0, value1);
    func_001B9620(0);
    if (0x1B != M2C_FIELD(base_D_003B20A0, s32 *, 0x78)) {
        goto block_3;
    }
    func_001B9628(1);
    func_001B9630(0.5f);
    return;
block_3:
    if (M2C_FIELD(base_D_003B20A0, s32 *, 0x78) == 0xC) {
        goto block_5;
    }
    if (M2C_FIELD(base_D_003B20A0, s32 *, 0x78) != 0x15) {
        goto block_9;
    }
block_5:
    if (0x26 != M2C_FIELD(base_D_003B20A0, s32 *, 0x7C)) {
        goto block_7;
    }
    func_001B9620(1);
block_7:
    func_001B9630(0.5f);
    return;
block_9:
    func_001B9630(1.0f);
    return;
}
