#include "common.h"
#include "m2c_macros.h"

void *func_001A3868();
extern M2C_UNK D_005127E0[];
extern M2C_UNK D_005127F0[];
extern M2C_UNK D_00512800[];
extern s32 D_0053479C;
extern M2C_UNK D_005351A0[];
extern void *D_005365E8;
extern void *D_005365EC;
extern void *D_005365F0;
extern void *D_005365F4;
extern void *D_005365F8;
extern void *D_005365FC;
extern void *D_00536600;
extern void *D_00536604;
extern M2C_UNK D_00554B60[];

void func_002010D8(void) {
    void * var_a0_4_2;
    void * var_a0_3_5_8_6;
    void * var_a0_2_2;
    void * temp_v0_3_4_6;
    void * temp_v0_9;
    void * temp_v0_2_9;
    s32 var_v1;
    void * temp_v0_5;
    void *temp_v0_8;
    void *var_a0;
    void *temp_v0_6;
    for (var_v1 = 0; var_v1 < 4; var_v1++) {
        ((struct { s32 b; u8 c[0x14]; } *) (D_00554B60))[var_v1].b = -1;
    }
    temp_v0_9 = func_001A3868(0x8000, (void *)D_005351A0, D_0053479C);
    D_005365EC = D_005365E8 = temp_v0_9;
    temp_v0_2_9 = func_001A3868(0x2000, (void *)D_005127E0, D_0053479C);
    D_005365F0 = temp_v0_2_9;
    D_005365F4 = temp_v0_2_9;
    temp_v0_3_4_6 = func_001A3868(0x18000, (void *)D_005127F0, D_0053479C);
    D_005365F8 = temp_v0_3_4_6;
    D_005365FC = temp_v0_3_4_6;
    temp_v0_9 = func_001A3868(0x7800, (void *)D_00512800, D_0053479C);
    var_a0 = D_005365E8;
    D_00536600 = temp_v0_9;
    D_00536604 = temp_v0_9;
    for (var_v1 = 0; var_v1 < 1023; var_v1++) {
        temp_v0_5 = var_a0 + 0x20;
        M2C_FIELD(var_a0, void **, 0x14) = temp_v0_5;
        var_a0 = temp_v0_5;
    }
    var_a0_2_2 = D_005365F0;
    for (var_v1 = 0; var_v1 < 511; var_v1++) {
        temp_v0_6 = var_a0_2_2 + 0x10;
        M2C_FIELD(var_a0_2_2, void **, 0xC) = temp_v0_6;
        var_a0_2_2 = temp_v0_6;
    }
    var_a0_3_5_8_6 = D_005365F8;
    for (var_v1 = 0; var_v1 < 1535; var_v1++) {
        temp_v0_9 = var_a0_3_5_8_6 + 0x40;
        M2C_FIELD(var_a0_3_5_8_6, void **, 0x30) = temp_v0_9;
        var_a0_3_5_8_6 = temp_v0_9;
    }
    var_a0_4_2 = D_00536600;
    for (var_v1 = 0; var_v1 < 1535; var_v1++) {
        temp_v0_8 = var_a0_4_2 + 0x14;
        M2C_FIELD(var_a0_4_2, void **, 0x10) = temp_v0_8;
        var_a0_4_2 = temp_v0_8;
    }
    {
        s32 p1 = (s32) D_005365E8, p2 = (s32) D_005365F0, p3 = (s32) D_005365F8, p4 = (s32) D_00536600;

        M2C_FIELD(p1, s32 *, 0x7FF4) = 0;
        M2C_FIELD(p2, s32 *, 0x1FFC) = 0;
        M2C_FIELD(p3, s32 *, 0x17FF0) = 0;
        M2C_FIELD(p4, s32 *, 0x77FC) = 0;
    }
}
