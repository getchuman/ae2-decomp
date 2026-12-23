#include "common.h"
#include "m2c_macros.h"

void func_001BF5E0(s32);
void func_0024A138(s32);
extern M2C_UNK D_0054A8D0[];

void func_001BF5F8(void) {
    M2C_UNK *var_s0;

    var_s0 = (void *)D_0054A8D0;
    var_s0 = (void *)D_0054A8D0;
    M2C_FIELD((void *)D_0054A8D0, s32 *, 0x44) = 0;
    func_001BF5E0(0x64);
    func_0024A138((s32) ((void *)D_0054A8D0 + 0x60));
    func_0024A138((s32) ((void *)D_0054A8D0 + 0x70));
    func_0024A138((s32) ((void *)D_0054A8D0 + 0x80));
}
