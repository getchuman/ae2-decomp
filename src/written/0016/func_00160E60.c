#include "common.h"
#include "m2c_macros.h"
s128 func_001383B8(s32);
s128 func_00138468(s32) __attribute__((pure));
void func_00160B98(s32, s128 *, s128 *);
s128 func_0017C3B0(s128, s128);
f32 func_0017C5F8(s128, s128) __attribute__((pure));
s128 func_0017C778(void);
s128 func_001C9B90(s128, s128, s128);

/* matching device: inlining the call preserves the argument register order. */
static inline void func_00160B98_inline(s32 a0, s128 *a1, s128 *a2) {
    func_00160B98(a0, a1, a2);
}

s128 func_00160E60(s32 arg0) {
    s128 result = 0;
    s128 at;
    s128 difference;
    s32 i = 0;
    s128 points[2];
    s32 actor = M2C_FIELD(arg0, s32 *, 0);

    do {
        func_00160B98_inline(i, points, points + 1);
        at = func_001C9B90(points[0], points[1], func_001383B8(actor));
        difference = func_0017C3B0(func_001383B8(actor), at);
        if (15.0f > fabsf(func_0017C5F8(func_00138468(actor), difference))) {
            result = func_001C9B90(points[0], points[1], func_0017C778());
            break;
        }
        i++;
    } while (i < 4);
    M2C_FIELD(arg0, s32 *, 0x840) = i;
    return result;
}
