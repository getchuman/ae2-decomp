#include "common.h"
#include "m2c_macros.h"

s32 func_00249F10(s32);
void func_00221A20(s32, s32);
#include "handle.h"
#include "any_field.h"
void func_0023AF50(s32);

/* The game writes the second half of a handle first. */
#define copy_handle(to, from) { s64 a_ = ((s64 *) (from))[0]; s64 b_ = ((s64 *) (from))[1]; ((s64 *) (to))[1] = b_; ((s64 *) (to))[0] = a_; }
void func_0023AEA8(s32 arg0, Handle arg1) {
    s32 i;
    s32 *p;
    func_00249F10((s32) &arg1);
    func_00221A20(arg0, 0x40);
    M2C_FIELD(arg0, AnyField *, 0).w = 0;
    p = (s32 *) (arg0 + 0x20);
    {s64 a = ((s64 *) &arg1)[0], b = ((s64 *) &arg1)[1];M2C_FIELD(arg0, s64 *, 0x10) = a; M2C_FIELD(arg0, s64 *, 0x18) = b;}
    for (i = 3; i >= 0; i--) {
        p[4] = 0;
        p[0] = 0;
        p++;
    }
    func_0023AF50(arg0);
}
