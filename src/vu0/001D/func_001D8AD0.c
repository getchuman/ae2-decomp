#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001DA650(s128);
void func_001DA8D0(s32, s32);
extern M2C_UNK D_003B20A0[];

static inline s32 func_001DA650_inline(s128 a0) {
    return func_001DA650(a0);
}

void func_001D8BA0(s32, s32);
s32 func_001DA910(s32, s32);

void func_001D8AD0(s32 arg0, s32 arg1) {
    u32 t0;

    s32 arg1_ = arg1;
    u32 tmp8;
    s32 var_s1;
    s128 temp_a0;
    s32 arg0_ = arg0;
    for (var_s1 = 0; var_s1 < 8; var_s1++) {
        tmp8 = M2C_FIELD(M2C_MEMBER((void *) D_003B20A0, void **, 0xA0), u32 *, 0x884);
        t0 = (var_s1 + M2C_MEMBER((tmp8 * 4) + M2C_FIELD((void *) D_003B20A0, void **, 0xA0), u32 *, 0x800)) * 0x10;
        temp_a0 = M2C_FIELD(M2C_MEMBER((void *) D_003B20A0, void **, 0xA0) + t0, s128 *, 0);
        if (vec_is_zero(temp_a0) != 0) {
            goto block_3;
        }
        ((s32 *) arg1_)[var_s1] = func_001DA650_inline(temp_a0);
    }
    block_3:
    M2C_FIELD(arg1_, u32 *, 0x20) = var_s1;
    M2C_MEMBER(arg1_, s32 *, 0x24) = 0;
    func_001DA8D0(arg0_, 0);
    return;
}

s128 func_001D8C58(s32 arg0, s32 arg1) {
    s32 w = func_001DA910(arg0, 0x28);
    switch (arg1) {
    case 1: func_001D8AD0(arg0, w); break;
    case 7: func_001DA8D0(arg0, M2C_FIELD(w, s32 *, 0x24)); break;
    case 4: func_001D8BA0(arg0, w); break;
    default: break;
    }
    return 0;
}
