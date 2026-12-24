#include "common.h"
#include "m2c_macros.h"
s32 func_0036ECE0(void);
void func_0039CB40(s32);
void func_0039CB60(s32);
s32 func_003A0D80(s32);
void func_003A3A88(s32);

extern s32 D_0053445C;
extern s32 D_00536320;
typedef struct { u8 p0[0x80]; s32 f80; s32 f84; u8 p1[0x8]; s32 f90; } T00538170;
extern T00538170 D_00538170;

static inline void func_0039CB40_inline(s32 a0) {
    func_0039CB40(a0);
}

static inline void func_003A3A88_inline(s32 a0) {
    func_003A3A88(a0);
}

static inline void func_0039CB60_inline(s32 a0) {
    func_0039CB60(a0);
}

static inline s32 func_003A0D80_inline(s32 a0) {
    return func_003A0D80(a0);
}

s32 func_00189748(void) {
    s32 r;
    func_0039CB60(D_00536320);
    if (D_0053445C == 3) {
        D_0053445C = 0;
        if (D_00538170.f80 == 0) {
            if (D_00538170.f90 >= 0) {
                do {
                } while (func_0036ECE0() == 0);
                D_00538170.f90 = -1;
            }
            if (D_00538170.f84 != 0) {
                func_003A3A88(D_00538170.f84);
                D_00538170.f84 = 0;
            }
        } else if (D_00538170.f90 >= 0) {
            func_003A0D80(D_00538170.f90);
            D_00538170.f90 = -1;
        }
        r = 0;
    } else {
        r = -1;
    }
    func_0039CB40(D_00536320);
    return r;
}
