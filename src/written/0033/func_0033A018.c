#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001DA650(s128);
s32 func_001DA8C8(s32);
void func_00338F00(s32, s32);
s32 func_0033B780(s32);

s32 func_0033A018(s32 arg0, s32 arg1) {
    s128 name;
    s128 name2;
    /* Matching device: keep each lookup result in v1 before testing it. */
    register s32 object __asm__("$3");
    s32 result = 0;
    name = M2C_FIELD(arg1, s128 *, 0x270);
    if (vec_is_nonzero(name)) {
        object = func_0033B780(func_001DA650(name));
        if (!object) return 0;
        if (func_001DA8C8(object) & 0x20000000) {
            result = 1;
            func_00338F00(arg0, arg1);
        }
    }
    name2 = M2C_FIELD(arg1, s128 *, 0x290);
    if (vec_is_nonzero(name2)) {
        object = func_0033B780(func_001DA650(name2));
        if (!object) return 0;
        if (func_001DA8C8(object) & 0x20000000) {
            result = 1;
            func_00338F00(arg0, arg1);
        }
    }
    return result;
}
