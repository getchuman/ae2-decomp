#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001DA8B8(s32);
void func_001DA8C0(s32, s32);
s32 func_001FE5C0(s32);
extern M2C_UNK D_003B20A0[];

void func_001FE140(s32 arg0, s32 arg1) {
    s32 t0;
    s128 temp_a3;
    s32 temp_a1;
    s32 temp_v1;
    s32 var_a4;

    temp_a3 = M2C_MEMBER(func_001FE5C0(M2C_MEMBER(arg1, s32 *, 0)), s128 *, 0);
    temp_a1 = M2C_MEMBER(M2C_MEMBER((void *) D_003B20A0, void **, 0xA0), s32 *, 0x800) - M2C_MEMBER((M2C_MEMBER(M2C_MEMBER((void *) D_003B20A0, void **, 0xA0), s32 *, 0x884) * 4) + M2C_MEMBER((void *) D_003B20A0, void **, 0xA0), s32 *, 0x800);
    var_a4 = 0;
    if (temp_a1 <= 0) {
        goto block_6;
    }
    do {
        temp_v1 = var_a4 + M2C_MEMBER((M2C_MEMBER(M2C_MEMBER((void *) D_003B20A0, void **, 0xA0), s32 *, 0x884) * 4) + M2C_MEMBER((void *) D_003B20A0, void **, 0xA0), s32 *, 0x800);
        var_a4 += 1;
        t0 = 0x10;
        if (vec_equal(temp_a3, M2C_MEMBER(M2C_MEMBER((void *) D_003B20A0, void **, 0xA0) + (temp_v1 * t0), s128 *, 0)) == 0) {
            goto block_5;
        }
        func_001DA8C0(arg0, func_001DA8B8(arg0) | 0x20);
        return;
        block_5:
        ;
    } while (var_a4 < temp_a1);
    block_6:
    return;
}
