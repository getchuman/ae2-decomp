#include "common.h"

void func_001D18D0(s32, s32);
void func_001D1BD0(s32);
extern s32 D_00554CA0[];

void func_00209B70(s32 arg0) {
    if (D_00554CA0[0] != 0) {
        func_001D1BD0((s32) (void *)D_00554CA0);
    }
    func_001D18D0(arg0, (s32) (void *)D_00554CA0);
}
