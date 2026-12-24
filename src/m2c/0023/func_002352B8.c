#include "common.h"
#include "m2c_macros.h"
#include "handle.h"
extern s128 D_00518D50[];
void func_00234E98(s32);
s32 *func_00249FA0(Handle *, s32, s32, s32);
void func_0024AFB8(Handle *, Handle *, s32);
s32 *func_0024B0B8(Handle *);
s32 func_0024B140(Handle *, s32, s128, s32, s32);
s32 func_0024B670(Handle *, s128, s32, s128);
s32 func_0024CAA8(Handle *);
extern s32 D_005354D4;
extern M2C_UNK D_004893B0[];
extern M2C_UNK D_00518D60[];
s32 func_002352B8(Handle *arg0, s128 arg1, s32 arg2, s128 arg3) {
    Handle h, p;

    h = *arg0;
    arg0 = &h;
    switch (func_0024B140(&h, (s32) D_004893B0, arg1, arg2, 3)) {
    case 2:
        func_0024AFB8(&p, &h, 4);
        *func_00249FA0(&p, (s32) D_00518D50, 0x8C3, (s32) D_00518D60) = 0;
        break;
    case 0: {
        s32 *n = func_0024B0B8(&h);
        s32 d = D_005354D4;
        (*n)++;
        func_00234E98(d);
        break;
    }
    case 1:
        func_0024CAA8(&h);
        break;
    }
    return func_0024B670(arg0, arg1, arg2, arg3);
}
