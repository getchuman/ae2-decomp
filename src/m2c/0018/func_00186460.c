#include "common.h"
#include "m2c_macros.h"

s32 func_0026F598(s32);
s128 func_0026FB20(s32);
s128 func_0026FB60(s32);
s128 func_0026FCD8(s32, s128);
s128 func_0026FD40(s32, s128);
s32 func_00270608(s32, s32, f32);
extern f32 D_0052D64C;

void func_00186460(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0x48) != -1) {
        func_0026FCD8(M2C_FIELD(arg1, s32 *, 0x48), func_0026FB20(M2C_FIELD(arg1, s32 *, 0x4C)));
        func_0026FD40(M2C_FIELD(arg1, s32 *, 0x48), func_0026FB60(M2C_FIELD(arg1, s32 *, 0x4C)));
        func_00270608(M2C_FIELD(arg1, s32 *, 0x48), 0, D_0052D64C);
    }
    func_0026F598(M2C_FIELD(arg1, s32 *, 0x4C));
}
