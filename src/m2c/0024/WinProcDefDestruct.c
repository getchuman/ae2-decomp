#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 func_00249FA0(Pair64 *, s32, s32, s32);
s32 func_0024A170(s128);
void func_0024A048(s32);
void func_0024A138(s32);
void func_0024A7F0(Pair64 *);
extern M2C_UNK D_005355F0[];
extern M2C_UNK D_0051A9D8[];

void WinProcDefDestruct(Pair64 *arg0) {
    Pair64 c = *arg0;
    s32 p;

    p = func_00249FA0(&c, (s32) (void *)D_005355F0, 0x37A, (s32) (void *)D_0051A9D8);
    if (func_0024A170(M2C_FIELD(p, s128 *, 0x50)) == 0) {
        func_0024A048(p + 0x50);
        func_0024A138(p + 0x50);
    }
    func_0024A170(*(s128 *) &c);
    func_0024A7F0(&c);
}
