#include "common.h"
#include "m2c_macros.h"
#include "script_stack.h"
#include "any_field.h"
typedef struct { s64 id; s32 index; } H2;
typedef union { H2 h; s128 v; } HU;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
s32 func_00249FA0(s32, s32, s32, s32);
H2 func_0024AFB8(H2, s32);
s32 func_0024B0B8(H2);
s32 func_0024B140(s32, s32, s128, s32, s32);
void func_0024B670(s32, s128, s32, s128);
void func_00223480(s32, ...);
extern s32 D_0048C860[];
extern s128 D_00519E10[];
extern s32 D_00519E20[];
extern s32 D_00519E30[];
extern s128 D_00519E50[];
extern s32 D_00519E60[];
extern s32 D_00519E70[];
s32 func_00223810(s32);
s32 func_002C66B0(void);
static inline s32 sysp(void) { return (s32) &D_003B20A0; }
s128 func_001B79C0(s32);
void func_0024C020(s32, s128);
void func_002464C0(s32, f32);
void func_00241DC0(s32);
void func_001986A8(void);
s32 func_002B4AE8(s32, s32);
void func_00241E00(s32);
s32 func_002C3258(s32);
void func_002C3A70(s32);
void func_00199790(s32);
void func_00199AF8(s32);
void func_00199648(s32, s32);
void func_00199098(s32, s32, s32);
void func_00246628(s32);
void func_00238568(void);
void func_00242E20(s32);
void func_00246578(void);
s32 func_002B4600(s32, s32);
void func_002B4428(s32);
void func_00238540(void);
void func_001DAE30(s32, s128);
void func_00242FB8(H2 a, s128 arg1, s32 arg2, s128 arg3) {
    switch (func_0024B140((s32) &a, (s32) D_0048C860, arg1, arg2, 7)) {
    case 2: {
        H2 h;
        s32 n;
        func_0024C020((s32) &a, D_00519E10[0]);
        h = func_0024AFB8(a, 0x9A0);
        n = func_00249FA0((s32) &h, (s32) D_00519E20, 0xA06, (s32) D_00519E30);
        M2C_FIELD(n, s128 *, 0) = D_00519E50[0];
        M2C_FIELD(n, AnyField *, 0x10).w = 0;
        M2C_FIELD(n, AnyField *, 0x14).f = 0.0f;
        func_0024B670((s32) &a, arg1, arg2, arg3);
        return;
    }
    case 1:
        break;
    case 0: {
        s32 n = func_0024B0B8(a);
        M2C_FIELD(n, s32 *, 0x10)++;
        M2C_FIELD(n, f32 *, 0x14) += 1.0f;
        switch (M2C_FIELD(n, s32 *, 0x18)) {
        case 1:
            func_00223480((s32) D_00519E60);
            func_00241DC0(n);
            break;
        case 2:
            func_00223480((s32) D_00519E70);
            break;
        }
        func_0024B670((s32) &a, arg1, arg2, arg3);
        return;
    }
    case 3: {
        s32 n = func_0024B0B8(a);
        s32 x;
        if (M2C_FIELD(n, s32 *, 0x18) == 1) {
            func_0024B670((s32) &a, arg1, arg2, arg3);
            return;
        }
            M2C_FIELD(n, s32 *, 0x994) = 0;
            func_001986A8();
            func_002B4AE8(0, -1);
            if (M2C_FIELD(func_00223810(0), s32 *, 0x64) == 1) {
                M2C_FIELD(n, s16 *, 0x988) = 1;
            } else {
                M2C_FIELD(n, s16 *, 0x988) = 0;
            }
            func_00241E00(n);
            M2C_FIELD(sysp(), s32 *, 0x60) = 2;
            M2C_FIELD(sysp(), s32 *, 0x68) = 0;
            M2C_FIELD(sysp(), s32 *, 0x64) |= 3;
            x = func_002C3258(0);
            M2C_FIELD(x, s32 *, 0xB44) = 0;
            M2C_FIELD(n, s32 *, 0x28) = M2C_FIELD(x, s32 *, 0xB14);
            func_002C3A70(0);
            func_00199790(0);
            func_00199AF8(0);
            func_00199648(0, 1);
            func_00199098(1, 0, 0);
            if (M2C_FIELD(sysp(), s32 *, 0x78) == 0x1E) {
                func_00246628(1);
            }
            func_00238568();
            func_001B79C0(4);
            func_0024B670((s32) &a, arg1, arg2, arg3);
            return;
    }
    case 4: {
        s32 n = func_0024B0B8(a);
        s32 x = func_002C3258(0);
        func_00242E20(n);
        M2C_FIELD(sysp(), s32 *, 0x60) = 0;
        M2C_FIELD(sysp(), s32 *, 0x68) = 0;
        M2C_FIELD(sysp(), s32 *, 0x64) &= ~3;
        func_002C3A70(1);
        func_00199098(0, 0, 0);
        func_00199648(0, 1);
        func_002464C0(2, 1.0f);
        func_00246578();
        if (M2C_FIELD(sysp(), s32 *, 0x78) == 0x1E || func_002C66B0() >= 0) {
            func_00246628(0);
        } else {
            func_00246628(1);
        }
        func_002B4600(x, ((s32 *) (x + 0xAFC))[M2C_FIELD(x, s32 *, 0xB0C)]);
        func_002B4428(x);
        func_00238540();
        func_001DAE30(0x16, 0);
        func_001B79C0(5);
        func_0024B670((s32) &a, arg1, arg2, arg3);
        return;
    }
    }
    func_0024B670((s32) &a, arg1, arg2, arg3);
}
