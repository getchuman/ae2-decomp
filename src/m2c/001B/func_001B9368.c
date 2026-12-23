#include "common.h"

void func_001B9300(void);
void func_0037DF58(void);
s32 func_0037DFF0(s32);
void func_003A3A88(s32);
typedef struct { s32 f0; u8 p0[0x14]; s32 f18; s32 f1C; s32 f20; } T005486B8;
extern T005486B8 D_005486B8;

s32 func_001B9368(void) {
    if (D_005486B8.f0 > 0) {
        func_001B9300();
        if (D_005486B8.f18 != 0) {
            func_003A3A88(D_005486B8.f18);
            D_005486B8.f18 = 0;
        }
        if (D_005486B8.f1C != 0) {
            func_0037DFF0(0);
            D_005486B8.f1C = 0;
        }
        if (D_005486B8.f20 != 0) {
            func_0037DFF0(1);
            D_005486B8.f20 = 0;
        }
        func_0037DF58();
    }
    D_005486B8.f0 = 0;
    return 1;
}
