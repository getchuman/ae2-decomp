#include "common.h"
#include "mmi.h"

typedef struct { s64 id; s32 index; } H2;
typedef union { H2 h; s128 v; } HU;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
void func_0024B240(s32, s128, s32, s128);
extern s128 D_00514140[];
extern s128 D_00514150[];
H2 func_0024CB90(s32, s128, s128);
void func_002164D0(s32);
void func_0024C158(s32, s32, s128);
void func_0024C020(s32, s128);
extern H2 D_00514120[];
extern H2 D_00514130[];

H2 func_00216718(s32 arg1, s32 arg2) {
    H2 h;
    HU x, y;
    if (arg1 < 0) {
        arg1 = 0;
    }
    if (arg1 >= 100) {
        arg1 = 100;
    }
    x.h = D_00514120[0];
    y.h = D_00514130[0];
    h = func_0024CB90((s32) func_002164D0, x.v, y.v);
    func_0024C158((s32) &h, 0, 0);
    func_0024C020((s32) &h, D_00514140[0]);
    func_0024B240((s32) &h, D_00514150[0], 6, vec_words(arg1, arg2, 0, 0));
    return h;
}
