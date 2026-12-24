#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
void func_0026DA30(s32, s32, s32, s32, f32, f32, f32, s32);

s32 func_00286158(s32);
void func_002B81F8(void) {
    s32 p = func_00286158(8);

    M2C_FIELD(p, s32 *, 0x180) = -1;
    func_0026DA30(p, 0, 0, 1, 0.0f, -1.0f, 0.0f, 0);
}
