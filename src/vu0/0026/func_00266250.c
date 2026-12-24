#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "any_field.h"
#include "vu0.h"
#include "any_field.h"
typedef struct { s64 id; s64 index; } H2;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
s32 func_00249FA0(s32, s32, s32, s32);
H2 func_0024AFB8(s32, s32);
H2 func_0024A150(void);
s32 func_0024B0B8(s32);
s32 func_0024B140(s32, s32, s128, s32, s32);
void func_0024B670(s32, s128, s32, s128);
void func_00223480(s32, ...);
s32 func_00224DB0(s128);
void func_00221A20(s32, s32);
extern s32 D_004CB800[];
extern s32 D_0051CAB0[];
extern s32 D_0051CEC0[];
extern s32 D_0051CED0[];
extern s128 D_0051CEE0[];
extern s128 D_0051CEF0[];
void func_00192C58(s128);
void func_00265B40(s32, s32);
void func_00265B50(s32);
void func_00350980(s32);
void func_0026B328(s32);
void func_00265A88(s32);

void func_00266250(H2 a, s128 arg1, s32 arg2, s128 arg3) {
    switch (func_0024B140((s32) &a, (s32) D_004CB800, arg1, arg2, 3)) {
    case 2: {
        H2 h = func_0024AFB8((s32) &a, 0x50);
        s32 n = func_00249FA0((s32) &h, (s32) D_0051CAB0, 0x6A1, (s32) D_0051CEC0);

        func_00221A20(n, 0x50);
        M2C_FIELD(n, s32 *, 0) = 0;
        h = func_0024A150();
        M2C_FIELD(n, s64 *, 0x10) = h.id;
        M2C_FIELD(n, s64 *, 0x18) = h.index;
        M2C_FIELD(n, AnyField *, 0x20).w = 0;
        M2C_FIELD(n, H2 *, 0x30) = func_0024A150();
        func_00224DB0(vec_set(0.0f, 0.0f, 0.0f, 255.0f));
        func_00265B40(n, 0x64);
        break;
    }
    case 0: {
        s32 n = func_0024B0B8((s32) &a);

        M2C_FIELD(n, s32 *, 0)++;
        M2C_FIELD(n, s32 *, 8)++;
        func_00265B50(n);
        func_00223480((s32) D_0051CED0, M2C_FIELD(n, s32 *, 0));
        break;
    }
    case 1: {
        s32 n = func_0024B0B8((s32) &a);

        func_00192C58(D_0051CEE0[0]);
        func_00192C58(D_0051CEF0[0]);
        func_00350980(0x10000000);
        func_00224DB0(vec_set(0.0f, 0.0f, 0.0f, 255.0f));
        func_0026B328(n + 0x30);
        func_00265A88(M2C_FIELD(n, s32 *, 0x20));
        func_0024B670((s32) &a, arg1, arg2, arg3);
        return;
    }
    }
    func_0024B670((s32) &a, arg1, arg2, arg3);
}
