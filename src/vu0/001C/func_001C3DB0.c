#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_0026FCD8(s32, s128);
s128 func_0026FD40(s32, s128);
f32 func_0026FDA8(s32, f32);

void func_001C3DB0(s32 arg0) {
    func_0026FCD8(M2C_FIELD(arg0, s32 *, 0), vec_set(0.0f, 100.0f, 0.0f, 1.0f));
    func_0026FD40(M2C_FIELD(arg0, s32 *, 0), vec_set(0.0f, 150.0f, 100.0f, 1.0f));
    func_0026FDA8(M2C_FIELD(arg0, s32 *, 0), 0.0f);
}
