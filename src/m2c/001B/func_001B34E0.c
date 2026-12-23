#include "common.h"

void func_001B3370(void);
void func_001B3490(s32);
extern s8 D_003B216C[];

void func_001B34E0(void) {
    func_001B3490(0);
    func_001B3490(1);
    if (D_003B216C[0] == 0) {
        func_001B3370();
    }
}
