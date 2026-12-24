#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

extern s128 D_004F0DE0[];
extern s128 D_004F0DF0[];
void func_00139070(s32, s32, s128, s128, s128, s128);

void func_00156DF8(s32 arg0, s32 arg1) {
    s128 a = vec_set(3.1415921f, 1.5707961f, 0.0f, 0.0f);
    s128 b = vec_set(0.0f, -1.5707961f, 0.0f, 0.0f);

    func_00139070(M2C_FIELD(arg1, s32 *, 0), arg0, D_004F0DE0[0], D_004F0DF0[0], a, b);
}
