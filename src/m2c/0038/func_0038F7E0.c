#include "common.h"

void func_0038F720(void);
extern s32 D_00614500[];

void func_0038F7E0(void) {
    if (D_00614500[0] == 0) {
        D_00614500[0] = 1;
        func_0038F720();
    }
}
