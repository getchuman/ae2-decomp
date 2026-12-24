#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
s32 func_001B7A88(s32, s128, f32);
s32 func_00281290(s128, s128);
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s32 func_001B7A88(s32, s128, f32);
s32 func_001CFDC0(s32, s32);
s32 func_001D0890(s32, s32);
void func_002096A8(s32);
void func_002096B0(s32);
s32 func_00281290(s128, s128);
extern s128 D_00503100[];
static inline void play(s128 name, s128 at) {
    if (vec_is_nonzero(name)) {
        func_00281290(name, at);
    }
}

s32 func_001D10F8(s32 arg0, s32 arg1) {
    s32 state = M2C_FIELD(arg1, s32 *, 0x7C);

    func_002096A8(M2C_FIELD(arg1, s32 *, 0x78));
    do {
        if (state == 0) {
            state = func_001CFDC0(arg0, arg1);
        } else {
            state = func_001D0890(arg0, arg1);
        }
        if (state == -1) {
            func_001B7A88(0x1C5, M2C_FIELD(arg1, s128 *, 0), 5.0f);
            play(D_00503100[0], M2C_FIELD(arg1, s128 *, 0x10));
            return 1;
        }
    } while (state != M2C_FIELD(arg1, s32 *, 0x7C));
    func_002096B0(M2C_FIELD(arg1, s32 *, 0x78));
    if (M2C_FIELD(arg1, s32 *, 0x88) != 0) {
        M2C_FIELD(arg1, s32 *, 0x88)--;
    }
    return 0;
}
