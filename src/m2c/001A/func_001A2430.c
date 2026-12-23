#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK (*D_00534788)();

void func_001A2430(void) {
    if (D_00534788 != NULL) {
        D_00534788();
    }
}
