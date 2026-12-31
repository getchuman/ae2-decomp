#include "common.h"

void packet_call_normal();
void func_001C88C0();
void func_00364E00();

void func_00364F88(void) {
    s32 var_a0_8_5_6_4_4_2_2;
    s64 var_s2_7_8_9_6_3_4_9_9;
    s32 var_a0_8_5_6_4_4_2;
    s32 var_s1_2_9_7_6_3_5_8_7_7_3;
    s32 var_a0_8_5_6_4_4;
    s64 var_s3_7_3_2_7;
    s32 var_s3_7_3_2;
    s64 var_s2_7_8_9_6_3_4_9;
    s64 var_s0_4_6_9_9;
    void * var_s0_4_6;
    s32 var_a0_8_5_6_4;
    s32 var_s1_2_9_7_6_3_5;
    s32 var_s0_4_6_9;
    s32 var_s1_2_9_7_6_3;
    s64 var_s2_7_8_9_6_3;
    s32 var_a0_8_5_6;
    s32 var_s1_2_9;
    s32 var_s0_4;
    void * var_s2_7_8_9_6;
    s32 var_s1_2_9_7_6;
    u32 var_s2_7_8;
    void * var_s1_2_9_7;
    s32 var_s3_7_3;
    s32 var_a0_8_5;
    s32 var_s3;
    s64 var_s3_7;
    u32 var_s1_2_9_7_6_3_5_8_7;
    s32 var_s2_7;
    void * temp_a3;
    u32 var_a0;
    s64 var_s2_7_8_9_6_3_4;
    s32 var_s0;
    s32 var_a0_8;
    s32 var_s1_2_9_7_6_3_5_8_7_7;
    s32 var_s1_2_9_7_6_3_5_8;
    void * var_s1;
    s64 var_s1_2;
    s32 var_s2;
    u32 var_s2_7_8_9;
    var_s3_7_3_2_7 = 4;
    var_s0_4_6_9_9 = 0x8000;
    var_s2_7_8_9_6_3_4_9_9 = 0x80;
    var_a0_8_5_6_4_4_2_2 = 0x8000;
    func_001C88C0();
    var_s1_2_9_7_6_3_5_8_7_7_3 = 0x8000;
    do {
        func_00364E00(var_s0_4_6_9_9, 0x8000, 0x40, var_s2_7_8_9_6_3_4_9_9, var_s3_7_3_2_7);
        var_s3_7_3_2_7 += 1;
        var_s1_2_9_7_6_3_5_8_7_7_3 += 0x40;
        var_s0_4_6_9_9 += 0x40;
        var_a0_8_5_6_4_4_2_2 = var_s0_4_6_9_9;
        var_s2_7_8_9_6_3_4_9_9 += 0x40;
    } while (var_s1_2_9_7_6_3_5_8_7_7_3 <= 0x8FFF);
    packet_call_normal(var_s0_4_6_9_9);
}
