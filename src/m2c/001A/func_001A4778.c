#include "common.h"
#include "m2c_macros.h"

s32 func_00192708(void);
s32 func_001A3868(s32, s32, s32);
s32 func_001A42E0(s32) __attribute__((pure));
s32 func_001A4350(s32);
s32 func_001A4370(s32) __attribute__((pure));
s32 func_001A44C8(void) __attribute__((pure));
void func_001A44D8(void);
s32 func_001A5BC8(s32, s32, s32, s32);
s32 func_001A8010(s32, s32, s32, s32, s32);
s32 func_001A80C8(s32, s32, s32, s32, s32);
void func_001A8768(s32);
s32 func_001A88D8(s32, s32, s32);
s32 func_001A89F8(s32, s32, s32);
s32 func_001A8AF0(s32, s32, s32);
s32 func_001A8D18(s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_001A8E30(s32, s32, s32, s32, s32);
void func_001AA420(s32, s32, s32, s32, s32, s32);
s32 func_001AA4C8(s32, s32);
void func_0036FF00(void);
void func_0039CDA0(s32);
extern M2C_UNK D_003DF5C0[];
extern M2C_UNK D_003DF698[];
extern M2C_UNK D_003DF700[];
extern M2C_UNK D_004FA9B8[];
extern M2C_UNK D_004FA9C8[];
extern M2C_UNK D_004FA9D8[];
extern M2C_UNK D_004FA9E8[];
extern M2C_UNK D_004FA9F8[];
extern M2C_UNK D_004FAA08[];
extern M2C_UNK D_004FAA18[];
extern M2C_UNK D_004FAA28[];
extern M2C_UNK D_004FAA38[];
extern M2C_UNK D_004FAA48[];
extern s32 D_00534800;
extern M2C_UNK D_00534820[];
extern M2C_UNK D_00534828[];
extern s32 D_0053483C;
extern s32 D_005363C8;
extern s32 D_005363CC;
extern s32 D_005363D0;
extern s32 D_005363D4;
extern s32 D_005363D8;
extern s32 D_005363DC;
extern s32 D_005363E0;
extern s32 D_005363E4;
extern s32 D_005363E8;
extern s32 D_005363EC;
extern s32 D_005363F0;
extern s32 D_005363F4;

void func_001A4778(void) {
    s32 temp_s3;
    s32 temp_v0_2;
    s32 var_s2;
    s32 temp_s4;
    s32 temp_v0;
    s32 temp_s1;
    s32 temp_v0_3;

    temp_s4 = func_001A4350(-1);
    temp_s3 = func_001A4370(-1);
    D_005363C8 = func_00192708();
    func_001A44D8();
    if (func_001A42E0(-1) == 1) {
        D_005363D4 = func_001A3868(0x80000, (s32) ((void *) D_004FA9B8), D_005363C8);
        D_005363D8 = func_001A3868(0x1010, (s32) ((void *) D_004FA9C8), D_005363C8);
        D_005363EC = func_001A3868(0x3000, (s32) ((void *) D_004FA9D8), D_005363C8);
        D_005363E8 = func_001A3868(0x4000, (s32) ((void *) D_004FA9E8), D_005363C8);
        var_s2 = (((s32) ((temp_s4 * temp_s3) * 9)) / 2) + 0x1768;
        D_0053483C = func_001A3868(0x54000, (s32) ((void *) D_00534820), D_005363C8);
    } else {
        D_005363D4 = 0;
        var_s2 = 0x1768;
        D_005363D8 = 0;
        D_005363EC = func_001A3868(0x3000, (s32) ((void *) D_004FA9D8), D_005363C8);
        D_005363E8 = func_001A3868(0x4000, (s32) ((void *) D_004FA9E8), D_005363C8);
        D_0053483C = 0;
    }
    D_005363E0 = func_001A3868(var_s2, (s32) ((void *) D_004FA9F8), D_005363C8);
    D_005363F0 = func_001A3868(0x4000, (s32) ((void *) D_004FAA08), D_005363C8);
    D_005363CC = func_001A3868(func_001AA4C8(temp_s4, temp_s3) * 3, (s32) ((void *) D_004FAA18), D_005363C8);
    D_005363D0 = func_001A3868(0xC0FC0, (s32) ((void *) D_004FAA28), D_005363C8);
    temp_v0 = func_001A3868(0x5000C, (s32) ((void *) D_004FAA38), D_005363C8);
    D_005363DC = temp_v0;
    func_001A8768(temp_v0);
    func_0039CDA0(0);
    func_0036FF00();
    if (1 == func_001A42E0(-1)) {
        func_001A8D18(func_001A44C8(), D_005363E0, var_s2, D_005363D4, D_005363D8, 0x100, D_005363EC, 0x200);
        D_005363F4 = 0;
        func_001A8E30(func_001A44C8(), 0, 0, (s32) func_001A88D8, D_005363DC);
    } else if (func_001A42E0(-1) == 2) {
        temp_s1 = (temp_s4 * temp_s3) * 0x10;
        temp_v0_2 = func_001A3868(temp_s1, (s32) ((void *) D_00534828), D_005363C8);
        D_005363F4 = temp_v0_2;
        func_001A8010((s32) ((void *) D_003DF700), D_005363E0, var_s2, temp_v0_2, temp_s1);
        func_001A80C8((s32) ((void *) D_003DF700), 1, 0, (s32) func_001A89F8, D_005363DC);
    }
    temp_v0_3 = func_001A3868(0xC000, (s32) ((void *) D_004FAA48), D_005363C8);
    D_005363E4 = temp_v0_3;
    func_001A5BC8((s32) ((void *) D_003DF698), temp_v0_3, 0xC000, 0x6000);
    if (D_00534800 != 0) {
        if (func_001A42E0(-1) == 1) {
            func_001A8E30(func_001A44C8(), 2, 0, (s32) func_001A8AF0, D_005363DC);
        } else {
            func_001A80C8((s32) ((void *) D_003DF700), 2, 0, ((s32) func_001A8AF0), D_005363DC);
        }
    }
    func_001AA420((s32) ((void *) D_003DF5C0), (((u32) (D_005363CC * 0x10)) >> 4) | 0x20000000, D_005363D0, temp_s4, temp_s3, 3);
}
