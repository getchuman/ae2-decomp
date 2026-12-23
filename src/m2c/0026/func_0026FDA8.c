#include "common.h"
#include "m2c_macros.h"

s32 func_0026F8E0(s32);
extern M2C_UNK D_004CBD18[];

f32 func_0026FDA8(s32 arg0, f32 fparg0) {
    *(f32 *)((void *)D_004CBD18 + (func_0026F8E0(arg0) * 0x270)) = fparg0;
    return fparg0;
}
