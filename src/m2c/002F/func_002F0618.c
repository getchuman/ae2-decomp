#include "common.h"
#include "m2c_macros.h"

void func_001945A0(s128);
void func_001A3BC0(s32, s32);
void func_001B7B80(void);
void func_001B82B8(s32);
void func_001B8488(s32);
void func_002EE940(void);
void func_002F5258(s32);
void func_002F9218(s32);
void func_002F96F8(void);
void func_00334FB0(s32, s128);
void func_00335058(s32);
void func_00335C78(s32);
void func_00335F98(s32);
void func_00337BE0(s128, s32);
extern M2C_UNK D_004D6650[];
extern M2C_UNK D_004D6710[];
extern M2C_UNK D_00521C40[];
extern M2C_UNK D_00521C50[];
extern M2C_UNK D_00521C60[];
extern s32 D_00534618;
extern void *D_00535A80;

void func_002F0618(void) {
    s8 *var_s1;
    s128 temp_a0;
    s128 temp_a1;
    s32 temp_a0_2;
    s32 var_s2;
    s32 var_s3;
    void *temp_a0_3;
    void *var_s0;
    void *var_s4;

    var_s3 = 9;
    var_s4 = M2C_FIELD(D_00535A80, void **, 0x90);
    func_00337BE0(M2C_FIELD((void *)D_00521C40, s128 *, 0), 1);
    func_00337BE0(M2C_FIELD((void *)D_00521C50, s128 *, 0), 1);
    func_001A3BC0(M2C_FIELD(var_s4, s32 *, 0x1A70), D_00534618);
    func_002F5258((s32) var_s4);
    func_002EE940();
    var_s1 = (void *)D_004D6710;
    do {
        temp_a0 = M2C_FIELD(var_s1, s128 *, 0);
        var_s1 = (s8 *)((s8 *)var_s1 + 0x10);
        var_s3 -= 1;
        func_001945A0(temp_a0);
    } while (var_s3 >= 0);
    var_s1 = var_s4 + 0x210;
    var_s3 = 0;
    do {
        var_s0 = (s8 *)var_s1 + 0x980;
        var_s2 = 1;
        func_00335F98(M2C_FIELD(var_s1, s32 *, 0x970));
        func_00335F98(M2C_FIELD(var_s1, s32 *, 0x974));
        func_00335F98(M2C_FIELD(var_s1, s32 *, 0x978));
loop_4:
        temp_a0_2 = M2C_FIELD(var_s0, s32 *, 0);
        var_s2 -= 1;
        if (temp_a0_2 != 0) {
            func_00335C78(temp_a0_2);
            M2C_FIELD(var_s0, s32 *, 0) = 0;
        }
        var_s0 += 4;
        if (var_s2 >= 0) {
            goto loop_4;
        }
        var_s3 += 1;
        var_s1 = (s8 *)((s8 *)var_s1 + 0xC30);
    } while (var_s3 < 2);
    var_s3 = 5;
    var_s1 = (void *)D_004D6650;
    do {
        temp_a1 = M2C_FIELD(var_s1, s128 *, 0);
        var_s1 = (s8 *)((s8 *)var_s1 + 0x20);
        var_s3 -= 1;
        func_00334FB0((s32) var_s4, temp_a1);
    } while (var_s3 >= 0);
    var_s0 = var_s4 + 0x90;
    func_00335058((s32) var_s4);
    func_00334FB0((s32) var_s0, M2C_FIELD((void *)D_00521C60, s128 *, 0));
    func_00335058((s32) var_s0);
    func_002F96F8();
    temp_a0_3 = M2C_FIELD(D_00535A80, void **, 0x90);
    if (temp_a0_3 != NULL) {
        func_001A3BC0((s32) temp_a0_3, D_00534618);
    }
    func_001B7B80();
    func_001B8488(1);
    func_001B82B8(1);
    func_002F9218(8);
}
