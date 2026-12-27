#include "common.h"
#include "m2c_macros.h"
#include "handle.h"

typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
s32 func_00249FA0(s32, s32, s32, s32);
Handle func_0024AFB8(Handle, s32);
s32 func_0024B0B8(Handle);
s32 func_0024B140(s32, s32, s128, s32, s32);
void func_0024B670(s32, s128, s32, s128);
void func_00223480(s32, ...);
void func_00221A20(s32, s32);
extern s32 D_003EE470[];
extern s32 D_005136C0[];
extern s32 D_005140F8[];
extern s32 D_00514108[];
s128 func_00216050(s32);
s64 func_00223290(void);
u64 __umoddi3(u64, u64);
typedef struct { u8 p[0x50]; s32 counts[5]; } Counters;
void func_00214990(s32);
void func_002163F0(s32);
void func_00214B28(s32);

void func_002164D0(Handle a, s128 arg1, s32 arg2, s128 arg3) {
    switch (func_0024B140((s32) &a, (s32) D_003EE470, arg1, arg2, 4)) {
    case 2: {
        Handle h;
        s32 n;
        h = func_0024AFB8(a, 0x2E0);
        n = func_00249FA0((s32) &h, (s32) D_005136C0, 0x190C, (s32) D_005140F8);
        func_00221A20(n, 0x2E0);
        func_00214990(n);
        break;
    }
    case 0: {
        s32 n = func_0024B0B8(a);
        M2C_FIELD(n, s32 *, 0)++;
        func_002163F0(n);
        func_00223480((s32) D_00514108, M2C_FIELD(n, s32 *, 0));
        break;
    }
    case 1:
        func_00214B28(func_0024B0B8(a));
        break;
    case 3: {
        s32 n = func_0024B0B8(a);
        VU v;
        s32 *end;
        s32 j;
        s32 k, i, m, x;
        Counters *c = (Counters *)(n + 8);
        v.v = arg3;
        x = v.w[0];
        M2C_FIELD(n, s32 *, 0x280) = x;
        m = x / 2;
        if (m < 0) {
            m = 0;
        }
        M2C_FIELD(n, s32 *, 0x2B4) = v.w[1];
        M2C_FIELD(n, s32 *, 0x54) = m;
        func_00216050(n);
        end = (s32 *)(n + 0x68);
        for (j = 4; j >= 0; j--) {
            *end = 0;
            end--;
        }
        for (i = 0; i < m; i++) {
            do {
                k = __umoddi3(func_00223290(), 5);
            } while (c->counts[k] >= 10);
            c->counts[k]++;
        }
        break;
    }
    }
    func_0024B670((s32) &a, arg1, arg2, arg3);
}
