#include "common.h"
#include "m2c_macros.h"

void func_00208E90(s32, s32);

void flyhelm_draw(s32 arg0, s32 arg1) {
    func_00208E90(M2C_FIELD(arg1, s32 *, 4), 0);
}
