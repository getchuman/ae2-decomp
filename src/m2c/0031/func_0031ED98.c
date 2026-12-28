#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_0031EEA0(f32, f32);
M2C_UNK func_003332F0(M2C_UNK, M2C_UNK, f32, f32);
extern f32 D_003B2164[];

void func_0031ED98(void *arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x37B0);
    switch (temp_v1) {
    case 4:
        /* fallthrough */
    case 1:
        func_003332F0(3, 0x200, 0.7f, 0.7f);
        if (M2C_FIELD(arg0, s32 *, 0x37B4) != 5) {
            return;
        }
        func_0031EEA0(0.386f - (D_003B2164[0] * 0.156f), ((f32) M2C_FIELD(arg0, s32 *, 0x37B8) * 0.075f) + 0.44f);
        return;
    }
}
