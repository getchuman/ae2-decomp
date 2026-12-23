#include "common.h"

void func_001B70E8(void);
void func_001B7100(void);
void func_0037D658(s32);

void func_001B7B38(s32 arg0) {
    if (arg0 >= 0) {
        func_001B70E8();
        func_0037D658(arg0 | 0x8000);
        func_001B7100();
    }
}
