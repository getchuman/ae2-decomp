#include "common.h"
#include "m2c_macros.h"

s32 func_0026F8E0(s32);
extern M2C_UNK D_004CBAF0[];

void func_002700D0(s32 arg0, f32 fparg0) {
    void *temp_v1;

    temp_v1 = (void *)D_004CBAF0 + (func_0026F8E0(arg0) * 0x270);
    M2C_FIELD(temp_v1, f32 *, 0x264) = fparg0;
    M2C_FIELD(temp_v1, s32 *, 0x260) = 1;
}
