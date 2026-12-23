#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001A3BC0();
extern s32 D_0053479C;
extern s32 D_00536524;

void func_001D7870(void) {
    if (D_00536524 != 0) {
        func_001A3BC0(D_00536524, D_0053479C);
        D_00536524 = 0;
    }
}
