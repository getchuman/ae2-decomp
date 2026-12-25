#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
void func_001DFE58(s32, s32);
s128 func_001E0950(s32, s32, s128);
void func_001E0D18(s32, s32);
void func_001E4528(s32);
s32 func_001FE628(s32) __attribute__((pure));
s32 func_001FE630(s32) __attribute__((pure));
void func_001FE640(s32, s32, s32);
s32 func_001FE668(s32) __attribute__((pure));
s32 func_001FE670(s32);
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FE688(s32) __attribute__((pure));
s32 func_001FE690(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_001FEE70(s32) __attribute__((pure));
s32 func_002020C8(s32, s128, f32);
s32 func_00202290(s32, s128);
s128 func_00207D60(s32) __attribute__((pure));
s128 func_00207D68(s32, s128);
s32 func_00208700(s32, s32) __attribute__((pure));
static inline s32 is_near(s32 who, s128 at) {
    return func_002020C8(who, at, 3.0f);
}

s32 func_00104A78(s32 arg0) {
    s32 owner = func_001FEE50(arg0);
    s32 a = func_001FE688(owner);
    s32 b = func_001FE668(owner);
    s32 c = func_001FE670(owner);
    s32 work = func_001FEE58(arg0);
    s32 time = func_001FEE70(arg0);
    s32 d = func_001FE690(owner);
    s32 body = func_001FE678(owner);
    s32 limit = func_00208700(body, 0);
    s32 target;

    if (time < limit) {
        f32 left = 1.0f - ((f32) time + 1.0f) / (f32) limit;

        func_00207D68(body, vec_lerp(M2C_FIELD(work, s128 *, 0x10), M2C_FIELD(work, s128 *, 0), left * left));
        func_001E0D18(a, 4);
        M2C_FIELD(work, s128 *, 0x20) = func_001E0950(body, d, M2C_FIELD(work, s128 *, 0x20));
        return 1;
    }
    if (time < M2C_FIELD(work, s32 *, 0x34)) {
        M2C_FIELD(work, s128 *, 0x20) = func_001E0950(body, d, M2C_FIELD(work, s128 *, 0x20));
        return 1;
    }
    target = M2C_FIELD(work, s32 *, 0x30);
    if (target != 0) {
        s128 at = func_00207D60(func_001FE678(owner));

        if (is_near(target, at) != 0) {
            func_001FE640(owner, target, 0);
        } else {
            target = func_001FE630(owner);
            if (target != 0 && is_near(target, at) == 0) {
                target = func_00202290(func_001FE628(owner), at);
                if (target != 0) {
                    func_001FE640(owner, target, 0);
                }
            }
        }
    }
    func_001DFE58(b, -1);
    func_001E4528(c);
    return 3;
}
