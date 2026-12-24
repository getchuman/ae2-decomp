#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
void func_001E7610(s32, s32 (*)(s32));
s32 func_001EE9E8(s32);
s32 func_001EEB90(s32);
s32 func_001EEE80(s32);
extern s128 D_00511D30[], D_00511D40[];

s32 func_001E7200(s32) __attribute__((pure));
void func_001EF028(s32 arg0) {
    s128 id = M2C_FIELD(func_001E7200(arg0), s128 *, 0x140);

    if (vec_equal(id, D_00511D30[0])) {
        func_001E7610(arg0, func_001EE9E8);
    } else if (vec_equal(id, D_00511D40[0])) {
        func_001E7610(arg0, func_001EEB90);
    } else {
        func_001E7610(arg0, func_001EEE80);
    }
}
