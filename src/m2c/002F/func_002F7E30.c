#include "common.h"
#include "m2c_macros.h"

void func_00182808(void);
void func_001945A0(s128);
void func_001A3BC0(s32, s32);
void func_001B7B80(void);
void func_001B82B8(s32);
void func_001B8488(s32);
void func_002EE940(void);
void func_002F9218(s32);
void func_00327198(s32);
void func_00334FB0(s32, s128);
void func_00335058(s32);
extern s128 D_004D6A80[];
extern s128 D_004D6AC0[];
extern s32 D_00534618;
extern void *D_00535A80;

void func_002F7E30(void) {
    s128 *var_s0;
    s128 *var_s0_2;
    s128 temp_a0;
    s128 temp_a1;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 var_s1;
    s32 var_s1_2;
    void *temp_s2;

    temp_s2 = M2C_FIELD(D_00535A80, void **, 0x8C);
    if (M2C_FIELD(temp_s2, s32 *, 0x110) != 0) {
        func_00182808();
    }
    var_s1 = 1;
    var_s0 = (void *)D_004D6A80;
    do {
        temp_a1 = *var_s0;
        var_s0 = (s128 *)((s8 *)var_s0 + 0x20);
        var_s1 -= 1;
        func_00334FB0((s32) temp_s2, temp_a1);
    } while (var_s1 >= 0);
    var_s1_2 = 4;
    func_00335058((s32) temp_s2);
    func_002EE940();
    func_00327198(M2C_FIELD(temp_s2, s32 *, 0x124));
    var_s0_2 = (void *)D_004D6AC0;
    do {
        temp_a0 = *var_s0_2;
        var_s0_2 = (s128 *)((s8 *)var_s0_2 + 0x10);
        var_s1_2 -= 1;
        func_001945A0(temp_a0);
    } while (var_s1_2 >= 0);
    temp_a0_2 = M2C_FIELD(temp_s2, s32 *, 0x104);
    switch (temp_a0_2) {
    case 0:
        M2C_FIELD(D_00535A80, s32 *, 0xA0) = 1;
        func_002F9218(4);
    case 2:
        break;
    case 1:
        M2C_FIELD(D_00535A80, s32 *, 0xA0) = 0;
        func_002F9218(4);
        break;
    case 4:
        func_002F9218(0xE);
        break;
    }
    temp_a0_3 = M2C_FIELD(D_00535A80, s32 *, 0x8C);
    if (temp_a0_3 != 0) {
        func_001A3BC0(temp_a0_3, D_00534618);
    }
    func_001B7B80();
    func_001B8488(1);
    func_001B82B8(1);
}
