#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"

void func_002FD660(s32, f32, f32);
void func_002FE700(s32, s32, f32, f32);
void func_003306D8(s128, s32, s32, s32);
s128 func_00335F80(s32);

void func_002FD2A8(s32 arg0) {
    void *state = (void *) M2C_FIELD(arg0, s32 *, 0x730) + 0x89C;
    f32 temp_f20;
    s128 temp_a0;

    if ((u32) (M2C_FIELD(arg0, s32 *, 0x73C) - 2) >= 0xDU) {
        goto block_6;
    }
    if (BY_VERSION(0.95f, 0.99995f) <= M2C_FIELD(arg0, f32 *, 0x9C0)) {
        goto block_6;
    }
    temp_a0 = func_00335F80(M2C_FIELD(state, s32 *, 8));
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x73C) - 9) < 4U) {
        goto block_4;
    }
    func_003306D8(vec_set(low_float(temp_a0), low_float(prot3w(temp_a0)), 1.0f, 1.0f), M2C_FIELD(arg0, s32 *, 0x724), 0x80, 0x14);
block_4:
    temp_f20 = 0.2f;
    func_002FD660(arg0, temp_f20, 0.325f);
    if (M2C_FIELD(arg0, s32 *, 0x73C) != 5) {
        goto block_6;
    }
    func_002FE700(arg0, 0xA, 0.09f, temp_f20);
block_6:
    return;
}
