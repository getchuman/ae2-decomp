#include "common.h"
#include "m2c_macros.h"
#include "game.h"
#include "version.h"

M2C_UNK func_0031EEA0(f32, f32);
M2C_UNK func_003332F0(f32, f32, M2C_UNK, M2C_UNK);

void func_0031ED98(void *arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x37B0);
    switch (temp_v1) {
    case 4:
        /* fallthrough */
    case 1:
        func_003332F0(0.7f, 0.7f, 3, 0x200);
        if (M2C_FIELD(arg0, s32 *, 0x37B4) != 5) {
            return;
        }
        func_0031EEA0(BY_VERSION(0.386f - (D_003B20A0.width_ratio * 0.156f), 0.225f), ((f32) M2C_FIELD(arg0, s32 *, 0x37B8) * BY_VERSION(0.075f, 0.1f)) + BY_VERSION(0.44f, 0.45f));
        return;
    }
}
