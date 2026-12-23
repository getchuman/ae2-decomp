#include "common.h"
#include "m2c_macros.h"

void func_00187438(void);
void func_001884D8(s32, s32, s32, s32, s32, s32);
s32 func_0036E848(s32);
typedef struct { u8 p0[0xA0]; s32 fA0; s32 fA4; } T00537C20;
extern T00537C20 D_00537C20;
extern s32 D_00537CC8[];

s32 func_001889C8(s32 arg0) {
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_v0;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_v1 != 1) {
        if (temp_v1 == 2) {
            goto block_5;
        }
        return 0;
    block_3:
        var_v0 = func_0036E848(M2C_FIELD(arg0, s32 *, 0x108));
        if (var_v0 == 0) {
            goto out;
        }
        func_00187438();
    block_5:
        func_001884D8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x104), M2C_FIELD(arg0, s32 *, 0x108), M2C_FIELD(arg0, s32 *, 0x10C), M2C_FIELD(arg0, s32 *, 0x118), M2C_FIELD(arg0, s32 *, 0x11C));
        temp_v1_2 = M2C_FIELD(arg0, s32 *, 0x110);
        if (temp_v1_2 == 0) {
            goto block_7;
        } else {
            goto block_10;
        block_7:
            D_00537CC8[0] = 0;
            goto block_12;
        block_10:
            if (temp_v1_2 == 2) {
                D_00537C20.fA0 = (s32) (M2C_FIELD(arg0, s32 *, 0x10C) << 0xB);
                D_00537C20.fA4 = (s32) M2C_FIELD(arg0, s32 *, 0x114);
            block_12:
                var_v0 = 1;
                goto out;
            }
            var_v0 = 1;
            goto out;
        }
    }
    goto block_3;
out:
    return var_v0;
}
