#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"

void func_001A3BC0(s32, s32);
void func_001B7B80(void);
void func_001B82B8(s32);
void func_001B8488(s32);
s128 func_00238590(s32);
s32 func_00249F10(s32);
void func_002EE940(void);
void func_002F8B60(void);
void func_002F9218(s32);
void func_002F93C0(void);
void func_00334FB0(s32, s128);
void func_00335058(s32);

extern M2C_UNK D_004D6540[];
extern s32 D_00534618;
extern void *D_00535A80;

void func_002EEE40(void) {
    s8 *var_s0_2;
    s128 var_a1;
    s32 temp_a0_2;
    s32 temp_s2;
    s32 var_s0;
    s32 var_s1;
    s32 var_s1_2;
    u32 temp_a0;
    void *temp_a2;

    var_s1 = 5;
    temp_s2 = M2C_FIELD(D_00535A80, s32 *, 0x94);
    var_s0 = temp_s2 + 0x90;
    do {
        if (func_00249F10(var_s0) != 0) {
            func_00238590(var_s0);
        }
        var_s0 += 0x10;
        var_s1 -= 1;
    } while (var_s1 >= 0);
    var_s1_2 = 6;
    var_s0_2 = (void *)D_004D6540;
    do {
        var_a1 = M2C_FIELD(var_s0_2, s128 *, 0);
        var_s0_2 = (s8 *)((s8 *)var_s0_2 + 0x20);
        var_s1_2 -= 1;
        func_00334FB0(temp_s2, var_a1);
    } while (var_s1_2 >= 0);
    func_00335058(temp_s2);
    func_002EE940();
    temp_a0 = M2C_FIELD(temp_s2, u32 *, 0x120);

    switch (temp_a0) {
    case 0:
        temp_a2 = D_00535A80;
        if (M2C_FIELD(temp_a2, s32 *, 0xBC) == 5 && temp_a0 == 0) {
            M2C_FIELD(temp_a2, s32 *, 0xBC) = 0;
            func_002F9218(1);
        }
        temp_a2 = D_00535A80;
        if (M2C_FIELD(temp_s2, s32 *, 0x110) == 1) {
            s32 count = M2C_FIELD(temp_a2, s32 *, 0xBC) + 1;
            M2C_FIELD(temp_a2, volatile s32 *, 0xBC) = count;
            M2C_FIELD(temp_a2, s32 *, 0xBC) = int_min(count, 6);
        block_24:
            func_002F9218(4);
            break;
        } else {
            M2C_FIELD(temp_a2, s32 *, 0xBC) = 0;
            func_002F9218(1);
            break;
        }
    case 1:
    case 3:
    case 4:
    case 5:
        if (M2C_FIELD(temp_s2, s32 *, 0x110) != 1) {
            M2C_FIELD(D_00535A80, s32 *, 0xBC) = 0;
            func_002F9218(1);
        } else {
            goto block_24;
        }
        break;
    case 2:
        if (M2C_FIELD(temp_s2, s32 *, 0x110) == 1) {
            M2C_FIELD(D_00535A80, s32 *, 0xBC) = 0;
            func_002F8B60();
            func_002F9218(4);
            break;
        }
        M2C_FIELD(D_00535A80, s32 *, 0xBC) = 0;
        func_002F9218(1);
        break;
    }
    M2C_FIELD(D_00535A80, s32 *, 0xDC) = 0;
    func_002F93C0();
    temp_a0_2 = M2C_FIELD(D_00535A80, s32 *, 0x94);
    if (temp_a0_2 != 0) {
        func_001A3BC0(temp_a0_2, D_00534618);
    }
    func_001B7B80();
    func_001B8488(1);
    func_001B82B8(1);
}
