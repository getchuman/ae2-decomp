#include "common.h"

s32 func_001BB198(s32);
s32 func_001BB1D8(s32);
s32 func_001BB1F8(s32);
s32 func_001BB2A8(s32);
s32 func_001BB3B8(s32);
extern s8 D_003B216C[];
typedef struct { u8 p0[0x4]; s32 f4; u8 p1[0x10]; s32 f18; } T003E0660;
extern T003E0660 D_003E0660;

s32 func_001AD208(s32 arg0) {
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_s4;
    s32 var_v0;
    s32 var_v1;
    temp_s3 = func_001BB1D8(arg0);
    temp_s2 = func_001BB2A8(arg0);
    temp_s4 = func_001BB1F8(arg0);
    temp_s1 = D_003E0660.f4;
    if (D_003B216C[0] == 0) {
        goto block_3;
    }
    return func_001BB3B8(arg0);
block_3:
    if (arg0 != 0x19) {
        goto block_6;
    }
    var_v0 = 0x1F;
    if (D_003E0660.f18 < 0x19) {
        return var_v0;
    }
block_6:
    if (arg0 != 0x1B) {
        goto block_8;
    }
    var_v0 = 0x1F;
    if (D_003E0660.f18 < 0x1B) {
        return var_v0;
    }
block_8:
    var_v1 = func_001BB198(arg0);
    if (temp_s1 == 1) {
        goto block_12;
    }
    var_v0 = var_v1;
    if (temp_s1 <= 0) {
        goto block_18;
    }
    if (temp_s1 < 5) {
        goto block_16;
    block_12:
        if (temp_s2 < var_v1) {
            goto block_14;
        }
        var_v1 = temp_s3 - temp_s4;
        goto block_17;
    block_14:
        goto block_17;
    block_16:
        var_v1 = (temp_s2 >= var_v1) ? temp_s3 : var_v1;
    }
block_17:
    var_v0 = var_v1;
block_18:
    return var_v0;
}
