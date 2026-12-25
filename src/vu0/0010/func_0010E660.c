#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

extern s128 D_004E6280[];
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s32 func_001FE678(s32) __attribute__((pure));
s32 func_00208480(s32, s128);
s32 func_00208700(s32, s32);
void func_00208588(s32, f32);
s32 func_002C3208(void);
s128 func_00207D60(s32);
void func_00207D88(s32, s128);

s32 func_0010E660(s32 arg0) {
    s32 owner = func_001FEE50(arg0);
    s32 *work = (s32 *) func_001FEE58(arg0);
    s32 obj = func_001FE678(owner);
    s32 n;
    s32 target;

    *work = func_00208480(obj, D_004E6280[0]);
    n = func_00208700(obj, 0);
    func_00208588(obj, n);
    *work -= n;
    target = func_002C3208();
    func_00207D88(obj, vec_normalize_xz(vec_sub(M2C_FIELD(target, s128 *, 0x10), func_00207D60(obj))));
    return 1;
}
