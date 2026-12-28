#include "common.h"
#include "pair64.h"

s32 func_00249F10();
void func_0024A048(s32);

void func_002261A8(void *arg0) {
    u8 sp[0x10];
    if ((*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), func_00249F10((s32) sp)) != 0) {
        func_0024A048((s32) sp);
    }
}
