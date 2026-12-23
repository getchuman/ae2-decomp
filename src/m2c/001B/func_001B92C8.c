#include "common.h"

s32 func_001B8DC8(void);
void func_001B9280(void);
extern s32 D_005486B8[];

s32 func_001B92C8(void) {
    if (D_005486B8[0] == 0) {
        func_001B8DC8();
    }
    func_001B9280();
    return 1;
}
