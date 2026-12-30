#include "common.h"
#include "globals/D_005486B8.h"

void func_001B9300(void);
void func_0037DF58(void);
s32 func_0037DFF0(s32);
void func_003A3A88(s32);

s32 func_001B9368(void) {
    if (D_005486B8.state > 0) {
        func_001B9300();
        if (D_005486B8.base != 0) {
            func_003A3A88(D_005486B8.base);
            D_005486B8.base = 0;
        }
        if (D_005486B8.unk1C != 0) {
            func_0037DFF0(0);
            D_005486B8.unk1C = 0;
        }
        if (D_005486B8.unk20 != 0) {
            func_0037DFF0(1);
            D_005486B8.unk20 = 0;
        }
        func_0037DF58();
    }
    D_005486B8.state = 0;
    return 1;
}
