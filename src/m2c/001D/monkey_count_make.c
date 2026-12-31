#include "common.h"
#include "m2c_macros.h"

s32 heap_alloc(s32, s32, s32);
void func_001DFE28(s32, s32);
extern s32 D_0053479C;
extern M2C_UNK D_00535100[];

s32 monkey_count_make(s32 arg0) {
    s32 temp_v0;

    temp_v0 = heap_alloc(0x190, (s32) (void *)D_00535100, D_0053479C);
    func_001DFE28(temp_v0, arg0);
    return temp_v0;
}
