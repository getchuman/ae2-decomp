#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

typedef struct { s64 id; s32 index; } H2;
typedef union { H2 h; s128 v; } HU;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
s32 func_00249FA0(s32, s32, s32, s32);
s32 func_00249F10(s32);
s32 func_0024B0B8(H2);
s32 func_0024B140(s32, s32, s128, s32, s32);
void func_0024B670(s32, s128, s32, s128);
void func_00223480(s32, ...);
void func_00221A20(s32, s32);
extern s32 D_004CB880[];
extern s32 D_0051D040[];
extern s32 D_0051D050[];
extern s32 D_0051D070[];
extern s32 D_0051D088[];
extern s32 D_00535790[];
s128 func_001B79C0(s32);
void func_0026A918(s32, s32, s128);
void func_0026A560(s32, s128);
void func_0026AA20(s32, s128);
void func_0026B578(s32, s128);
H2 func_00249DA0(s32, s32);
extern f32 D_00535798;
extern s32 D_0053579C;
void func_00267938(s32, s32);
void func_0024A048(s32);

void func_00267948(H2 a, s128 arg1, s32 arg2, s128 arg3) {
    switch (func_0024B140((s32) &a, (s32) D_004CB880, arg1, arg2, 4)) {
    case 0: {
        s32 n = func_0024B0B8(a);
        s32 p = n + 0x1D0;
        s32 q;
        VU v;
        func_00249F10(p);
        M2C_FIELD(n, H2 *, 0x1D0) = func_00249DA0(0x1C, (s32) D_00535790);
        q = func_00249FA0(p, (s32) D_0051D040, 0x2D5, (s32) D_0051D050);
        func_00221A20(q, 0x1C);
        v.v = arg3;
        M2C_FIELD(q, s32 *, 0x10) = v.w[0];
        M2C_FIELD(q, s32 *, 0) = 0;
        M2C_FIELD(q, s16 *, 0xC) = 0;
        func_00267938(q, 0x64);
        M2C_FIELD(q, f32 *, 0x18) = 1.0f;
        M2C_FIELD(q, f32 *, 0x14) = 1.0f;
        break;
    }
    case 1:
        func_0024A048(func_0024B0B8(a) + 0x1D0);
        func_0024B670((s32) &a, arg1, arg2, arg3);
        return;
    case 3: {
        s32 q = func_00249FA0(func_0024B0B8(a) + 0x1D0, (s32) D_0051D040, 0x2EF, (s32) D_0051D050);
        s32 t;
        f32 f;
        s32 *g;
        f = D_00535798;
        t = D_0053579C;
        g = (s32 *) &D_003B20A0;
        M2C_FIELD(q, s16 *, 0xC) = 1;
        M2C_FIELD(q, f32 *, 0x18) = f;
        if (t != g[17]) {
            func_001B79C0(1);
            D_0053579C = g[17];
        }
        func_0026A918((s32) &a, 1, vec_unit_w());
        func_0026A560((s32) &a, vec_set(255.0f, 255.0f, 255.0f, 255.0f));
        func_0026AA20((s32) &a, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        break;
    }
    case 2: {
        s32 q = func_00249FA0(func_0024B0B8(a) + 0x1D0, (s32) D_0051D040, 0x30B, (s32) D_0051D050);
        f32 x;
        M2C_FIELD(q, s32 *, 0)++;
        M2C_FIELD(q, s32 *, 8)++;
        func_00223480((s32) D_0051D070, M2C_FIELD(q, s32 *, 0));
        switch (M2C_FIELD(q, s32 *, 4)) {
        case 0x64:
            if (M2C_FIELD(q, u16 *, 0xC) == 1) {
                M2C_FIELD(q, s16 *, 0xC) = 0;
                func_00267938(q, 0x67);
            }
            break;
        case 0x67:
            func_00223480((s32) D_0051D088, M2C_FIELD(q, s32 *, 8));
            break;
        }
        M2C_FIELD(q, f32 *, 0x14) = 1.0f;
        M2C_FIELD(q, f32 *, 0x18) += (M2C_FIELD(q, f32 *, 0x14) - M2C_FIELD(q, f32 *, 0x18)) * 0.2f;
        x = M2C_FIELD(q, f32 *, 0x18);
        func_0026B578((s32) &a, vec_mul(vec_set(1.0f, 1.0f, 1.0f, 1.0f), (M2C_FIELD(q, s32 *, 0) & 1) ? vec_set(x, x, x, x) : vec_sub(vec_set(2.0f, 2.0f, 2.0f, 2.0f), vec_set(x, x, x, x))));
        break;
    }
    }
    func_0024B670((s32) &a, arg1, arg2, arg3);
}
