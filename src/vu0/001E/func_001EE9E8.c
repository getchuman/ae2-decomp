#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s32 func_001E7200(s32) __attribute__((pure));
void func_001E72E0(s32);
s32 func_001E7328(s32) __attribute__((pure));
s32 func_001E7330(s32) __attribute__((pure));
s32 func_001E74B0(s32) __attribute__((pure));
void func_001E7520(s32, s128, s128);
s32 *func_001E7540(s32, s32) __attribute__((pure));
s32 func_001E7548(s32);
s32 func_001E7610(s32, s32 (*)());
void func_001ED1B0(s32);
s32 func_00208480(s32, s128);
s128 *func_002087A8(s32);
s32 func_001EE8B8();

s32 func_001EE9E8(s32 arg0) {
    s32 *count = func_001E7540(arg0, 4);
    s32 a = func_001E7200(arg0);
    s32 b = func_001E7330(arg0);
    s32 state = func_001E74B0(arg0);
    s32 who = func_001E7328(arg0);

    if (state == 0) {
        *count = func_00208480(who, M2C_FIELD(a, s128 *, 0x180));
        *count *= M2C_FIELD(a, s32 *, 0x160);
        return func_001E7548(arg0);
    }
    if (state == 1) {
        if (*count > 0) {
            s128 at = mat_apply(func_002087A8(M2C_FIELD(b, s32 *, 8)), vec_unit_w());
            s32 other = M2C_FIELD(b, s32 *, 0xC);
            s128 to = 0;

            if (other != 0) {
                to = mat_apply(func_002087A8(other), vec_unit_w());
            }
            func_001E7520(arg0, at, to);
        } else {
            return func_001E7610(arg0, func_001EE8B8);
        }
    }
    func_001ED1B0(arg0);
    func_001E72E0(arg0);
    (*count)--;
    return 0;
}
