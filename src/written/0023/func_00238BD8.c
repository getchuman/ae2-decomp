#include "handle.h"
#include "m2c_macros.h"

void func_00238310(void *);
s32 func_00249F10(Handle *);
s32 func_0024B0B8(s32);

void func_00238BD8(Handle first, Handle second) {
    if (func_00249F10(&first) == 1) {
        s32 obj = func_0024B0B8((s32) &first);

        func_00238310(&first);
        M2C_FIELD(obj, Handle *, 0x1B0) = second;
    }
}
