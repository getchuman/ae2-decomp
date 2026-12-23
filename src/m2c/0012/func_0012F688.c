#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001A3BC0();
M2C_UNK func_001B2520();
extern s32 D_0053479C;

void func_0012F688(s32 *arg0) {
    s32 temp_v0;

    temp_v0 = *arg0;
    if (temp_v0 != 0) {
        func_001B2520(temp_v0);
    }
    func_001A3BC0(arg0, D_0053479C);
}
