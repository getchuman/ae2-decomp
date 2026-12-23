#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_0029BDD8(s32, s32, s32, s32, f32);
s128 func_002AE690(s32, s32);
void func_002C3F00(s32);
void func_002C4008(void);

void func_002A6058(s32 arg0) {
    s128 temp_v1_2;
    s32 temp_v1;

    func_002C4008();
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x510);
    if (temp_v1 != 0xCB) {
        goto block_5;
    }
    temp_v1_2 = M2C_FIELD(arg0, s128 *, 0x9A0);
    M2C_FIELD(arg0, s128 *, 0x8F0) = temp_v1_2;
    M2C_FIELD(arg0, s128 *, 0x9A0) = vec_add_xyz(temp_v1_2, vec_set(0.0f, -0.119999983f, 0.0f, 0.0f));
    if (M2C_FIELD(arg0, s32 *, 0x97C) != 0) {
        goto block_9;
    }
    if (M2C_FIELD(arg0, s8 *, 0x538) == 0) {
        goto block_9;
    }
    func_0029BDD8(arg0, 0xCC, 1, 4, 1.0f);
    func_002C3F00(0);
    return;
block_5:
    if (temp_v1 != 0xCC) {
        goto block_9;
    }
    if (M2C_FIELD(arg0, s8 *, 0x538) == 0) {
        goto block_9;
    }
    func_002AE690(arg0, 6);
    M2C_FIELD(arg0, s32 *, 0x380) = (s32) M2C_FIELD(arg0, f32 *, 0x440);
    func_002C3F00(0);
    return;
block_9:
    return;
}
