#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001E7200(s32);
void func_001E72E0(s32);
s32 func_001E7328(s32);
s32 func_001E74B0(s32);
s32 func_001E7540(s32, s32);
s32 func_001E7548(s32);
s32 func_001E76C0(s32);
s32 func_00208480(s32, s128);

s32 func_001EE8B8(s32 arg0) {
    s32 w = func_001E7540(arg0, 4);
    s32 d = func_001E7200(arg0);
    s32 st = func_001E74B0(arg0);
    s32 o = func_001E7328(arg0);

    if (st == 0) {
        if (vec_is_nonzero(M2C_FIELD(d, s128 *, 0x190))) {
            M2C_FIELD(w, s32 *, 0) = func_00208480(o, M2C_FIELD(d, s128 *, 0x190));
            return func_001E7548(arg0);
        }
        return func_001E76C0(arg0);
    }
    if (st == 1 && M2C_FIELD(w, s32 *, 0) == 0) {
        return func_001E76C0(arg0);
    }
    func_001E72E0(arg0);
    M2C_FIELD(w, s32 *, 0)--;
    return 0;
}
