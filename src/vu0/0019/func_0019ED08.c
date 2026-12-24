#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

s32 func_001DA910(s32, s32);
s32 func_001DB958(s128);
void func_001DBA58(s32, s32, s64);
u32 func_001DA978(s32);
s32 func_002C3218(void);
s128 func_001DA880(s32);
s32 func_001B6640(s32);
void func_00381D40(s32, s32);
void func_00381C20(s32, s32);
void func_00382D60(s32, s32, s32);
/* D_003B20A0 */
typedef struct { s64 a[2]; } Pair;
typedef union { s128 q; Pair p; s64 d[2]; } VU;
extern s8 D_004FA540[];
extern s8 D_004FA550[];

static inline void copy_pair(void *to, void *from) { ((s64 *) to)[0] = ((s64 *) from)[0]; ((s64 *) to)[1] = ((s64 *) from)[1]; }

static inline s32 stage_locked(s32 a) {
    if (func_0019BB00() == 5) return -1;
    if (a == 0x2D || a == 0x30 || a == 0x31) return -1;
    return 0;
}

/* script_ */
s128 func_0019ED08(s32 arg0, s32 arg1) {
    s32 o = func_001DA910(arg0, 8);
    s32 a, s, k;
    Pair h;
    VU v;
    switch (arg1) {
    case 1:
        M2C_FIELD(o, s32 *, 0) = func_001DB958(script_arg(0));
        M2C_FIELD(o, s32 *, 4) = func_001DB958(script_arg(1));
        break;
    case 7:
        if (M2C_FIELD(o, s32 *, 4) != 0) func_001DBA58(M2C_FIELD(o, s32 *, 4), 0x10, func_001DA978(arg0));
        if (M2C_FIELD(o, s32 *, 0) != 0) func_001DBA58(M2C_FIELD(o, s32 *, 0), 0x10, func_001DA978(arg0) | 0x100000000LL);
        break;
    case 11:
        a = func_002C3218();
        if (stage_locked(a) == 0 && low_word(script_arg(2)) == 0x12) {
            v.q = func_001DA880(arg0);
            h = v.p;
            s = func_001B6640(D_003B20A0.unkBC);
            k = low_word(script_arg(0));
            if (k == 0) {
                func_00381D40(s, (s32) D_004FA540);
                func_00381C20(s, (s32) &h);
                func_00382D60(s, 1, 0);
            } else if (k == 1) {
                func_00381D40(s, (s32) D_004FA550);
                func_00381C20(s, (s32) &h);
                func_00382D60(s, 1, 0);
            }
        }
        break;
    }
    return 0;
}
