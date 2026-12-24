#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
Pair64 func_0024CB90(s32, s128, s128);
void func_0024C158(Pair64 *, s32, s128);
void func_0024C020(Pair64 *, s128);
s32 func_0024B0B8(Pair64 *);
Pair64 func_0024A150(void);
void func_00220F88(void);
extern s32 D_00535318;
extern s8 D_003B2174[];
extern Pair64 D_00516510;
extern Pair64 D_00516520;
extern s128 D_00516530[];
static inline Pair64 make(s32 f, Pair64 x, Pair64 y) {
    return func_0024CB90(f, *(s128 *) &x, *(s128 *) &y);
}

Pair64 func_00221158(s32 arg1) {
    if (D_00535318 == 0) {
        Pair64 h = make((s32) func_00220F88, D_00516510, D_00516520);
        func_0024C158(&h, 0, 0);
        func_0024C020(&h, D_00516530[0]);
        M2C_FIELD(func_0024B0B8(&h), s32 *, 0xC) = arg1;
        if (arg1 == 0x1111) {
            D_003B2174[0] = 1;
        }
        return h;
    }
    return func_0024A150();
}
