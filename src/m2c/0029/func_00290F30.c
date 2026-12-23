#include "common.h"
#include "m2c_macros.h"
void func_0028FF80(s32, s32);
void func_00290D70(s32);
s32 func_00348A68(s32);

extern s32 D_003B2104[];

static inline void func_0028FF80_inline(s32 a0, s32 a1) {
    func_0028FF80(a0, a1);
}

static inline s32 func_00348A68_inline(s32 a0) {
    return func_00348A68(a0);
}

static inline void func_00290D70_inline(s32 a0) {
    func_00290D70(a0);
}

void func_00290F30(s32 arg0, s32 arg1) {
    s32 arg0_ = arg0;
    s8 tmp40;
    u8 sp[0x140];
    s32 temp_v1;
    s32 tmp95;
    s8 tmp40_6;
    s32 arg1_ = arg1;

    tmp40_6 = M2C_MEMBER(arg1_, u8 *, 8);
    if ((((((((tmp40_6 != 0)))))))) {
        if (((((((!(D_003B2104[0] & 4)))))))) {
            if (D_003B2104[0] == 0) {
                temp_v1 = M2C_FIELD(arg1_, s32 *, 0x64);
                if (0x3C > temp_v1) {
                    if (temp_v1 & 2) {
                        return;
                    }
                    goto block_8;
                }
                if ((temp_v1 >= 0xB4) || !(temp_v1 & 4)) {
                    goto block_8;
                }
            } else {
    block_8:
                temp_v1 = M2C_FIELD(arg1_, u32 *, 0);
                tmp95 = M2C_MEMBER(arg1, s32 *, 4);
                M2C_MEMBER(sp, u32 *, 0x44) = temp_v1;
                M2C_FIELD(sp, u32 *, 0x48) = 0;
                M2C_MEMBER(sp, s32 *, 0x40) = tmp95;
                func_0028FF80_inline(arg1_, (s32) sp);
                M2C_FIELD(sp, s32 *, 0x4C) = 0x10007;
                temp_v1 = func_00348A68((s32) sp);
                if (temp_v1 != 0) {
                    func_00290D70(arg1_);
                }
            }
        }
    }
}
