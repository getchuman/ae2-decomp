#include "common.h"
#include "m2c_macros.h"

void func_00192B98(s128);
void func_00192C58(s128);
s32 func_00192CB0(s128);
s32 func_00192CD8(s128);
s128 func_0019E8B0(s32);
void func_00350938(void);
void func_00350950(void);
void func_00350968(s32);
extern M2C_UNK D_003B02A0[];
extern s32 D_003B2118[];

void func_0019EA20(s32 arg0, s32 arg1) {
    s128 temp_s3;
    s128 temp_v0;
    s32 temp_s2;

    temp_s3 = *(s128 *)((void *)D_003B02A0 + (arg0 << 6));
    temp_v0 = func_0019E8B0(arg0);
    temp_s2 = func_00192CD8(temp_v0);
    if (arg1 != 0) {
        goto block_6;
    }
    if (temp_s2 == 0) {
        goto block_4;
    }
    if (func_00192CB0(temp_v0) != 0) {
        goto block_4;
    }
    func_00350938();
    func_00350968(D_003B2118[0] | 0x40000);
    func_00192B98(temp_v0);
    func_00350950();
block_4:
    func_00192B98(temp_s3);
    return;
block_6:
    if (!(arg1 & 1)) {
        goto block_8;
    }
    func_00192C58(temp_s3);
block_8:
    if (temp_s2 == 0) {
        goto block_13;
    }
    if (!(arg1 & 2)) {
        goto block_13;
    }
    if (func_00192CB0(temp_v0) == 0) {
        goto block_13;
    }
    func_00192C58(temp_v0);
    return;
block_13:
    return;
}
