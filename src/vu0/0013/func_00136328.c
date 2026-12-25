#include "common.h"
#include "m2c_macros.h"
#include "script_stack.h"

s32 func_00382530();
void func_001DACC0(s32);
s32 func_00381E90();
s128 func_001A41B0(s32);
s32 func_00381960(s32, s32);
void func_00381510(s32, s32);
void func_001DAE30(s32, s128);
void func_002C4008(void);
void func_002C3A20(s32);
void func_001B86E8(s32, s32, s32);
s32 func_001B7340(void);
void func_002467C8(s32);
void func_0019A748(s32);
/* D_003B20A0 */

s32 func_00136328(s32 arg0) {
    s32 i;
    s32 n;

    n = func_00382530(arg0, 1);
    func_001DACC0(4);
    script_begin();
    for (i = 1; i <= n; i++) {
        func_00381E90(arg0, 1, i);
        script_push(func_001A41B0(func_00381960(arg0, 2)));
        func_00381510(arg0, -2);
    }
    func_001DAE30(0x13, 0);
    script_end();
    M2C_MEMBER(&D_003B20A0, s32 *, 0x64) |= 8;
    func_002C4008();
    func_002C3A20(1);
    func_001B86E8(1, func_001B7340(), 10);
    func_002467C8(1);
    func_0019A748(0);
    return 0;
}
