#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 id; s64 index; } H2;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
s32 func_00249FA0(s32, s32, s32, s32);
s32 func_0024B140(s32, s32, s128, s32, s32);
void func_0024B670(s32, s128, s32, s128);
void func_00223480(s32, ...);
extern s32 D_0048CFC0[];
extern s32 D_0051A830[];
extern s32 D_0051A840[];
extern s128 D_0051A870[];
extern s32 D_005355F0[];
void func_00194018(s128, f32, f32);
s32 func_0024CAA8(s32);

void func_0024A480(H2 a, s128 arg1, s32 arg2, s128 arg3) {
    s32 n = func_00249FA0((s32) &a, (s32) D_005355F0, 0x19D, (s32) D_0051A830);

    switch (func_0024B140((s32) &a, (s32) D_0048CFC0, arg1, arg2, 3)) {
    case 0:
        func_00223480((s32) D_0051A840, M2C_FIELD(n, s32 *, 0x40));
        func_00194018(D_0051A870[0], M2C_FIELD(n, f32 *, 0x90), M2C_FIELD(n, f32 *, 0x94));
        if (M2C_FIELD(n, s16 *, 0x170) != 0) {
            if (--M2C_FIELD(n, s16 *, 0x170) == 0) {
                func_0024CAA8((s32) &a);
            }
        }
        break;
    }
    func_0024B670((s32) &a, arg1, arg2, arg3);
}
