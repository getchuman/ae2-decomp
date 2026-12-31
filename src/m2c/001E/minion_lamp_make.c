#include "common.h"
#include "m2c_macros.h"

s32 plamp_new(s32);
void func_00281BA0(s32, f32, f32);
s128 func_00359478(s32);

void minion_lamp_make(void *arg0) {
    s32 temp_v0;

    if (M2C_FIELD(arg0, s32 *, 0x9C) != 0) {
        temp_v0 = plamp_new(2);
        M2C_FIELD(arg0, s32 *, 0x130) = temp_v0;
        func_00281BA0(temp_v0, 0.1f, 1.0f);
    } else {
        M2C_FIELD(arg0, s32 *, 0x130) = -1;
    }
    func_00359478((s32) (arg0 + 0xB0));
}
