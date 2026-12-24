#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct { s64 id; s32 index; } H2;
typedef union { H2 h; s128 v; } HU;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
s32 func_00249FA0(s32, s32, s32, s32);
s32 func_00249F10(s32);
extern s32 D_0051AAD0[];
extern s32 D_0051AAE0[];
extern s32 D_005355F0[];
s128 func_0024C320(H2);
void func_0026B3B8(s32, s128);
void func_0026A560(s32, s128);
void func_0026AA20(s32, s128);
void func_0026A8B0(s32, s128);
void func_0024BDB8(H2);
H2 func_0026AC68(s32, s32, s32, s32, s32);
void func_0026B508(s32);

H2 func_0024BE70(H2 a) {
    s32 n = func_00249FA0((s32) &a, (s32) D_005355F0, 0x566, (s32) D_0051AAD0);
    s32 p = n + 0x150;
    func_00249F10(p);
    func_0024BDB8(a);
    M2C_FIELD(n, H2 *, 0x150) = func_0026AC68((s32) D_0051AAE0, 0, 0, 0x60, 0x80);
    func_0026B3B8(p, func_0024C320(a));
    func_0026A560(p, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
    func_0026AA20(p, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
    func_0026B508(p);
    func_0026A8B0(p, vec_set(0.02f, 0.02f, 0.0f, 0.0f));
    return M2C_FIELD(n, H2 *, 0x150);
}
