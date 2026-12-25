#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
#include "any_field.h"
typedef struct { s64 id; s64 index; } H2;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
s32 func_00249FA0(s32, s32, s32, s32);
H2 func_0024AFB8(s32, s32);
s32 func_0024B0B8(s32);
s32 func_0024B140(s32, s32, s128, s32, s32);
void func_0024B670(s32, s128, s32, s128);
void func_0024B240(s32, s128, s32, s128);
void func_00223480(s32, ...);
extern s32 D_003EF5C0[];
extern s32 D_00516668[];
extern s32 D_00516678[];
extern s128 D_00516690[];
extern s32 D_005166A0[];
void func_002215A0(s32);
void func_002212E0(s32, s32);

void func_00221618(H2 a, s128 arg1, s32 arg2, s128 arg3) {
    switch (func_0024B140((s32) (&a), (s32) D_003EF5C0, arg1, arg2, 5)) {
        case 2:
        {
            H2 h;
            s32 n;
            h = func_0024AFB8((s32) (&a), 0x4040);
            n = func_00249FA0((s32) (&h), (s32) D_00516668, 0x167, (s32) D_00516678);
            M2C_FIELD(n, AnyField *, 4).w = 0;
            M2C_FIELD(n, AnyField *, 0xC).w = 0;
            func_0024B240((s32) (&a), D_00516690[0], 6, 0);
            M2C_FIELD(n, s32 *, 0x14) = 0;
            M2C_FIELD(n, s32 *, 0x30) = -1;
            M2C_FIELD(n, f32 *, 0x34) = 100.0f;
            M2C_FIELD(n, s32 *, 0x18) = 0;
            M2C_FIELD(n, s32 *, 0x1C) = 0;
            M2C_FIELD(n, s32 *, 0x20) = 0;
      M2C_FIELD(n, s32 *, 0x24) = 0;
            M2C_FIELD(n, s16 *, 0x2C) = 0;
            M2C_FIELD(n, s32 *, 8) = 0;
      M2C_FIELD(n, s32 *, 0x38) = 0;
            func_0024B670((s32) (&a), arg1, arg2, arg3);
            return;
        }
        case 0:
        {
            s32 n;
            n = func_0024B0B8((s32) (&a));
            M2C_FIELD(n, s32 *, 4)++;
            M2C_FIELD(n, f32 *, 0xC) += 1.0f;
            func_002215A0(n);
            func_00223480((s32) D_005166A0);
            func_0024B670((s32) (&a), arg1, arg2, arg3);
            return;
        }
        case 1:
            func_0024B670((s32) (&a), arg1, arg2, arg3);
            return;
        case 3:
        {
            s32 n;
            n = func_0024B0B8((s32) (&a));
            if (M2C_FIELD(n, s32 *, 0) != 1) {
                M2C_FIELD(n, s32 *, 0) = 1;
                func_002212E0(n, 0xC9);
            }
            func_0024B670((s32) (&a), arg1, arg2, arg3);
            return;
        }
        case 4:
            M2C_FIELD(func_0024B0B8((s32) (&a)), s32 *, 0) = 2;
            func_0024B670((s32) (&a), arg1, arg2, arg3);
            return;
    }
    func_0024B670((s32) (&a), arg1, arg2, arg3);
}
