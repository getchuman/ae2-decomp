#include "common.h"
#include "handle.h"
#include "mmi.h"
#include "m2c_macros.h"

void *WinGetLocalMem(Handle *);
void func_0026A918(Handle *, s32, s128);

void func_0026B578(Handle h, s128 arg1) {
    VecUnion v;
    s128 xy;
    void *obj;
    void *ptr;

    obj = WinGetLocalMem(&h);
    v.v = arg1;
    ptr = M2C_FIELD(obj, void **, 0);
    xy = vec_set(v.f[0], v.f[1], 0.0f, 0.0f);
    M2C_FIELD(ptr, s128 *, 0x40) = xy;
    M2C_FIELD(obj, VecUnion *, 0xD0).v = arg1;
    func_0026A918(&h, 3, arg1);
}
