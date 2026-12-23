#include "common.h"
#include "m2c_macros.h"

s32 func_00125BA0(s32, s32);
s32 func_00125DE0(s32, s32);
s32 func_00125F18(s32, s32);
s32 func_00125FA0(s32, s32);
void func_00125FD8(s32, s32);
s32 func_00126010(s32, s32);
s32 func_00126098(s32, s32);
s32 func_00126120(s32, s32);
s32 func_00126318(s32, s32);
s32 func_00126350(s32, s32);
s32 func_001263B8(s32, s32);
s32 func_001263F0(s32, s32);
s32 func_00126428(s32, s32);
s32 func_001264E8(s32, s32);
s32 func_00192708(void);
s32 func_001A3868(s32, s32, s32);
void func_001B5408(s32);
s32 func_001B5438(s32);
void func_001B5628(s32);
void func_00221A20(s32, s32);
extern M2C_UNK D_00534878[];

s32 func_001B5470(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_10;
    s32 temp_v0_11;
    s32 temp_v0_12;
    s32 temp_v0_2;
    s32 temp_v0_6;
    s32 var_s0;
    s32 var_s1;
    s32 var_s3;
    s32 var_s4;
    void *var_s2;

    var_s1 = arg0;
    var_s3 = arg1;
    var_s4 = func_001A3868(0x503C, (s32) (void *)D_00534878, func_00192708());
    var_s0 = var_s4 + 0x3C;
    func_00221A20(var_s4, 0x503C);
    M2C_FIELD(var_s4, s32 *, 4) = 0;
    temp_v0 = func_00125BA0(var_s0, var_s1);
    var_s2 = var_s4 + 0x5038;
    M2C_FIELD(var_s4, s32 *, 8) = (s32) (temp_v0 - var_s0);
    temp_v0_2 = func_00125DE0(temp_v0, var_s1 + 0x40);
    M2C_FIELD(var_s4, s32 *, 0xC) = (s32) (temp_v0_2 - var_s0);
    temp_v0_12 = func_00125F18(temp_v0_2, var_s1 + 0x58);
    M2C_FIELD(var_s4, s32 *, 0x10) = (s32) (temp_v0_12 - var_s0);
    temp_v0 = func_00125FA0(temp_v0_12, var_s1 + 0xF8);
    M2C_FIELD(var_s4, s32 *, 0x14) = (s32) (temp_v0 - var_s0);
    temp_v0_11 = func_00126010(temp_v0, var_s1 + 0x288);
    M2C_FIELD(var_s4, s32 *, 0x18) = (s32) (temp_v0_11 - var_s0);
    temp_v0_6 = func_00126098(temp_v0_11, var_s1 + 0x29C);
    M2C_FIELD(var_s4, s32 *, 0x1C) = (s32) (temp_v0_6 - var_s0);
    temp_v0_2 = func_00126120(temp_v0_6, var_s1 + 0x2A4);
    M2C_FIELD(var_s4, s32 *, 0x20) = (s32) (temp_v0_2 - var_s0);
    temp_v0_10 = func_00126318(temp_v0_2, var_s1 + 0x3F4);
    M2C_FIELD(var_s4, s32 *, 0x28) = (s32) (temp_v0_10 - var_s0);
    temp_v0_6 = func_00126350(temp_v0_10, var_s1 + 0x52E);
    M2C_FIELD(var_s4, s32 *, 0x24) = (s32) (temp_v0_6 - var_s0);
    temp_v0_10 = func_001263B8(temp_v0_6, var_s1 + 0x4EE);
    M2C_FIELD(var_s4, s32 *, 0x30) = (s32) (temp_v0_10 - var_s0);
    temp_v0_11 = func_001263F0(temp_v0_10, var_s1 + 0x61C);
    M2C_FIELD(var_s4, s32 *, 0x34) = (s32) (temp_v0_11 - var_s0);
    temp_v0_12 = func_00126428(temp_v0_11, var_s1 + 0x630);
    M2C_FIELD(var_s4, s32 *, 0x38) = (s32) (temp_v0_12 - var_s0);
    temp_v0 = func_001264E8(temp_v0_12, var_s1 + 0x7A0);
    var_s0 = temp_v0 - var_s0;
    M2C_FIELD(var_s4, s32 *, 0x2C) = var_s0;
    func_00125FD8(temp_v0, var_s1 + 0x560);
    func_001B5408(var_s4);
    M2C_FIELD(var_s2, s32 *, 0) = func_001B5438(var_s4);
    if (var_s3 != 0) {
        func_001B5628(var_s4);
    }
    M2C_FIELD(var_s4, s32 *, 0) = 0x13759826;
    return var_s4;
}
