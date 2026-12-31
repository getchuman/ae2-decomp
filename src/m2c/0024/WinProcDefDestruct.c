#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "pair64.h"

s32 func_00249FA0(Pair64 *, s32, s32, s32);
s32 func_0024A170(s128);
void func_0024A048(Handle);
void func_0024A138(s32);
void func_0024A7F0(Handle);
extern M2C_UNK D_005355F0[];
extern M2C_UNK D_0051A9D8[];

void WinProcDefDestruct(Handle c) {
    s32 p;

    p = func_00249FA0(&c, (s32) (void *)D_005355F0, 0x37A, (s32) (void *)D_0051A9D8);
    if (func_0024A170(M2C_FIELD(p, s128 *, 0x50)) == 0) {
        func_0024A048(*(Handle *) (p + 0x50));
        func_0024A138(p + 0x50);
    }
    func_0024A170(*(s128 *) &c);
    func_0024A7F0(c);
}
