#include "common.h"
#include "handle.h"
#include "mmi.h"
#include "m2c_macros.h"

void *func_0024B0B8(Handle *);
void func_0026A918(Handle *, s32, s128);

void func_0026B578(Handle *arg0, s128 arg1) {
    Handle h;
    VecUnion v;
    s128 xy;
    void *obj;
    /* Matching device: reuse a1 for the vector destination before the call. */
    register void *ptr __asm__("$5");

    h = *arg0;
    obj = func_0024B0B8(&h);
    v.v = arg1;
    ptr = M2C_FIELD(obj, void **, 0);
    xy = vec_set(v.f[0], v.f[1], 0.0f, 0.0f);
    M2C_FIELD(ptr, s128 *, 0x40) = xy;
    M2C_FIELD(obj, VecUnion *, 0xD0).v = arg1;
    func_0026A918(&h, 3, arg1);
}
