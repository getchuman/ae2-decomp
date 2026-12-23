#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_0026FCD8(s32, s128);
s128 func_0026FD40(s32, s128);
f32 func_0026FDA8(s32, f32);
s32 func_00270608(s32, s32, f32);

void func_0020F320(s32 arg0) {

    func_00270608(M2C_FIELD(arg0, s32 *, 0x44), 0, 0.0f);
    if (M2C_FIELD(arg0, s32 *, 4) == 0x272B) {
        func_0026FCD8(M2C_FIELD(arg0, s32 *, 0x44), vec_add(vec_add(vec_set(293.35672f, 13.0f, -108.3228f, 1.0f), vec_set(0.0f, M2C_FIELD(arg0, f32 *, 0x2C4), 0.0f, 0.0f)), M2C_FIELD(arg0, s128 *, 0x300)));
        func_0026FDA8(M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, f32 *, 0x2F0));
    } else {
        func_0026FCD8(M2C_FIELD(arg0, s32 *, 0x44), vec_set(293.35672f, 13.0f, -108.3228f, 1.0f));
        func_0026FDA8(M2C_FIELD(arg0, s32 *, 0x44), 0.0f);
    }
    func_0026FD40(M2C_FIELD(arg0, s32 *, 0x44), vec_set(294.694f, 17.0f, -151.3228f, 1.0f));
}
