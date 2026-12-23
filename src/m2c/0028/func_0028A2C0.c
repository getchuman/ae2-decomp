#include "common.h"
#include "m2c_macros.h"

s32 func_002812C0(s128, s128, s128, f32);
void func_00288390(s32, s128, s128, s32, s32);
extern M2C_UNK D_0051E590[];

void func_0028A2C0(s32 arg0, s128 arg1, s128 arg2, s32 arg3) {
    func_00288390(arg0, arg1, arg2, arg3, 0x801);
    if (arg3 == 2) {
        func_002812C0(M2C_FIELD((void *)D_0051E590, s128 *, 0), arg1, arg2, 0.8f);
    }
}
