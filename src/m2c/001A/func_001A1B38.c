#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001A3BC0();
extern s32 *D_00534748;
extern s32 D_0053479C;

void func_001A1B38(void) {
    if (D_00534748 != NULL) {
        func_001A3BC0(D_00534748, D_0053479C);
        D_00534748 = NULL;
    }
}
