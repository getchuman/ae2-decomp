#include "common.h"

void __do_global_ctors(void);
extern s32 D_00614500[];

void func_0038F7E0(void) {
    if (D_00614500[0] == 0) {
        D_00614500[0] = 1;
        __do_global_ctors();
    }
}
