#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00207C48(s32, s128);
void func_00207C70(s32);

void func_001E0140(s32 dest, s32 src, s128 override) {
    s128 temp_a1;
    s128 temp_a1_10;
    s128 temp_a1_2;
    s128 temp_a1_3;
    s128 temp_a1_4;
    s128 temp_a1_5;
    s128 temp_a1_6;
    s128 temp_a1_7;
    s128 temp_a1_8;
    s128 temp_a1_9;
    func_00207C70(dest);
    temp_a1 = M2C_FIELD(src, s128 *, 0x70);
    if (vec_is_nonzero(temp_a1) != 0) {
        func_00207C48(dest, temp_a1);
    }
    temp_a1_2 = M2C_FIELD(src, s128 *, 0x80);
    if (vec_is_nonzero(temp_a1_2) != 0) {
        func_00207C48(dest, temp_a1_2);
    }
    temp_a1_3 = M2C_FIELD(src, s128 *, 0x90);
    if (vec_is_nonzero(temp_a1_3) != 0) {
        func_00207C48(dest, temp_a1_3);
    }
    temp_a1_4 = M2C_FIELD(src, s128 *, 0xA0);
    if (vec_is_nonzero(temp_a1_4) != 0) {
        func_00207C48(dest, temp_a1_4);
    }
    temp_a1_5 = M2C_FIELD(src, s128 *, 0xB0);
    if (vec_is_nonzero(temp_a1_5) != 0) {
        func_00207C48(dest, temp_a1_5);
    }
    temp_a1_6 = M2C_FIELD(src, s128 *, 0xC0);
    if (vec_is_nonzero(temp_a1_6) != 0) {
        func_00207C48(dest, temp_a1_6);
    }
    temp_a1_7 = M2C_FIELD(src, s128 *, 0xD0);
    if (vec_is_nonzero(temp_a1_7) != 0) {
        func_00207C48(dest, temp_a1_7);
    }
    temp_a1_8 = M2C_FIELD(src, s128 *, 0xE0);
    if (vec_is_nonzero(temp_a1_8) != 0) {
        func_00207C48(dest, temp_a1_8);
    }
    if (vec_is_zero(override) != 0) {
        temp_a1_9 = M2C_FIELD(src, s128 *, 0xF0);
        if (vec_is_nonzero(temp_a1_9) != 0) {
            func_00207C48(dest, temp_a1_9);
        }
    } else {
        func_00207C48(dest, override);
    }
    temp_a1_10 = M2C_FIELD(src, s128 *, 0x100);
    if (vec_is_nonzero(temp_a1_10) != 0) {
        func_00207C48(dest, temp_a1_10);
    }
}
