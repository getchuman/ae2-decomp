#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
#include "handle.h"
void func_0024BDB8(Handle *);
s128 func_0024C320(Handle *);
s128 func_0024C450(Handle *);
s128 func_0024C608(Handle *arg0) {
    Handle c = *arg0;
    VecUnion a, b, r;

    func_0024BDB8(&c);
    a.v = func_0024C320(&c);
    b.v = func_0024C450(&c);
    r.f[0] = a.f[0];
    r.f[1] = a.f[1];
    r.f[2] = b.f[0];
    r.f[3] = b.f[1];
    return r.v;
}
