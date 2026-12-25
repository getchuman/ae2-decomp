#include "common.h"
#include "m2c_macros.h"

void func_00187B68(s32, s32);
void func_00188498(s32, s32, s32, s32);
s32 func_00188C88(void);
s32 func_001A2128(s32);
s16 func_001A3868(s32, s32, s32);
s32 func_00394BE0(s32, s32);
void func_0039CDA0(s32);
extern void *D_00534768;

s32 func_001A2918(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp[12];
    s32 name = func_001A2128(arg0);
    s32 size;
    s32 n;
    s32 p;
    s32 mem;

    func_00187B68((s32) sp, name);
    size = sp[1];
    n = size + arg1 + 0x800;
    D_00534768 = (void *) size;
    p = (s32) func_00394BE0(name, 0x2F);
    if (p != 0) {
        name = p;
    }
    mem = func_001A3868(((u32) n >> 0xB) << 0xB, name + 1, arg2);
    func_00188498(func_001A2128(arg0), mem, 0, 0);
    func_00188C88();
    M2C_FIELD(mem + size, s8 *, 0) = 0;
    func_0039CDA0(0);
    return mem;
}
