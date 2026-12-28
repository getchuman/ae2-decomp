#include "common.h"
#include "pair64.h"

s32 WinKill(void *);

void func_0024A658(void *arg0) {
    u8 sp[0x10];
    (*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), WinKill((s32) sp));
}
