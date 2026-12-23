#include "common.h"
#include "m2c_macros.h"

f32 func_001BB3D8(s32, s32);
extern M2C_UNK D_003EC210[];

void func_001BD498(s32 arg0, s32 arg1) {
    func_001BB3D8(arg0, *(s32 *)((void *)D_003EC210 + (arg1 * 4)));
}
