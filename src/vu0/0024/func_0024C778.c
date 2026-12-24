#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct { s64 id; s64 index; } H2;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
s32 func_00249FA0(s32, s32, s32, s32);
extern s32 D_0051ABF0[];
extern s32 D_005355F0[];
f32 func_001A2C40(f32);
f32 func_00223368(void);
void func_0024BDB8(s32);

void func_0024C778(H2 a) {
    s32 n = func_00249FA0((s32) &a, (s32) D_005355F0, 0x6EC, (s32) D_0051ABF0);
    f32 x, s, c;
    func_0024BDB8((s32) &a);
    x = func_00223368() * 6.2831851f;
    s = func_001A2C40(x) * 0.0f;
    c = func_001A2C40(x - 1.5707963f) * 0.0f;
    M2C_FIELD(n, s128 *, 0x110) = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    M2C_FIELD(n, s128 *, 0x120) = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
}
