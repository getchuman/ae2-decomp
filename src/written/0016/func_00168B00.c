#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"

f32 func_0017C480(s128, s128);
s128 func_0013C678(s32, s128);
s128 func_00168928(s32);
s32 func_002812C0(s128, s128, s128, f32);
void func_0013C7B8(s32, s128);
extern s128 D_004F3F70;

typedef struct { u8 h[0xBB0]; s32 left[5]; } List;

s32 func_00168B00(s32 arg0) {
    s32 o = M2C_FIELD(arg0, s32 *, 0);
    List *l = (List *) (arg0 + 0xC);
    s32 best = 0;
    s32 r = 0;
    f32 least = 99999.0f;
    f32 d;
    s32 i;
    s32 *p;
    s128 at;
    for (i = 0; i < 5; i++) {
        d = func_0017C480(M2C_FIELD(o, s128 *, 0x420), func_0013C678(o, func_00168928(i)));
        if (d < least && ((s32 *) (arg0 + 0xBBC))[i] > 0) {
            least = d;
            best = i;
        }
    }
    p = (s32 *)((u32)l + (0xBB0 + best * 4));
    *p -= M2C_FIELD(o, s32 *, 0x444);
    func_002812C0(D_004F3F70, M2C_FIELD(o, s128 *, 0x420), vec_with_x(0, -1.0f), 1.0f);
    at = func_00168928(best);
    if (*p <= 0) {
        M2C_FIELD(arg0, s32 *, 0xBD8) = best;
        M2C_FIELD(arg0, s32 *, 0xBDC) = 0;
        r = 1;
        *p = 0;
        func_0013C7B8(o, at);
    } else {
        M2C_FIELD(arg0, s32 *, 0xBD0) = best;
        M2C_FIELD(arg0, f32 *, 0xBDC) = 0.3999999761581421f;
        M2C_FIELD(arg0, s32 *, 0xBD4) = 0;
    }
    return r;
}
