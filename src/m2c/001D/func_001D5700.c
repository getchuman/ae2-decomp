#include "common.h"
#include "m2c_macros.h"

void func_00192490(u32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_00192490_inline(u32 a0) { func_00192490(a0); }
void func_001A3BC0(s32, s32);
void func_00280FA0(s32);
void func_00351730(void *);
extern s32 D_0053479C;
extern u32 D_00536508;
extern s32 D_0053650C;

u16 func_001D5700(void) {
    s32 value5;
    s32 value4;
    s32 value3;
    s32 value2;
    s32 value1;
    s32 temp_a0;
    s32 var_s2;
    s32 temp_v0;
    s32 temp_v1_2;
    s32 temp_a0_2;
    s32 var_s3;
    s32 var_s4;
    void *temp_s0;
    s32 temp_s1;

    var_s4 = 0;
    if (D_0053650C <= 0) {
        goto block_14;
    } else {
        var_s3 = 0;
    }
loop_2:
    temp_s1 = D_00536508 + var_s3;
    var_s2 = 0;
    if ((M2C_FIELD(temp_s1, s32 *, 0x58)) <= 0) {
        goto block_13;
    }
    while (1) {
        temp_v1_2 = var_s2 << 5;
        var_s2 += 1;
        temp_s0 = M2C_FIELD(temp_s1, s32 *, 0x54) + temp_v1_2;
        value2 = M2C_FIELD(temp_s0, s32 *, 0x18);
        temp_v0 = value2;
        if (!(0 > temp_v0)) {
            func_00351730(temp_v0);
        } else {
            goto block_6;
        }
    block_6:
        temp_a0 = (M2C_FIELD(temp_s0, s32 *, 0x10));
        if (temp_a0 == 0) {
            goto block_8;
        }
        func_00280FA0(temp_a0);
    block_8:
        value5 = M2C_FIELD(temp_s0, s32 *, 0x14);
        value4 = value5;
        temp_a0_2 = value4;
        if (0 == temp_a0_2) {
            goto block_10;
        }
        func_00192490_inline(temp_a0_2);
    block_10:
        if (var_s2 >= M2C_FIELD(temp_s1, s32 *, 0x58)) {
            goto block_12;
        } else {
            continue;
        }
        break;
    }
block_12:
block_13:
    var_s4 += 1;
    var_s3 += 0x60;
    value3 = M2C_FIELD(temp_s1, s32 *, 0x54);
    func_001A3BC0(value3, D_0053479C);
    if (D_0053650C > var_s4) {
        goto loop_2;
    }
block_14:
    func_001A3BC0(D_00536508, D_0053479C);
    D_00536508 = 0;
    return;
}
