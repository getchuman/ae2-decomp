#include "common.h"
#include "any_field.h"
#include "m2c_macros.h"
#include "handle.h"

s32 window_exists(s32);
extern s128 D_00512E20;
extern s128 D_00512E30;

void dvt_open_class_lst(s32 arg0, Handle arg1) {
    s64 a, b;

    window_exists((s32) &arg1);
    a = M2C_FIELD(&arg1, AnyField *, 0).l;
    b = M2C_FIELD(&arg1, AnyField *, 8).l;
    M2C_FIELD(arg0, s32 *, 0) = -1;
    M2C_FIELD(arg0, s128 *, 0x10) = D_00512E20;
    M2C_FIELD(arg0, s128 *, 0x20) = D_00512E30;
    ((s64 *) (arg0 + 0x30))[0] = a;
    ((s64 *) (arg0 + 0x30))[1] = b;
}
