#include "common.h"
#include "m2c_macros.h"
#include "any_field.h"
#include "handle.h"

s32 func_00249FA0(s32, s32, s32, s32);
HandleWide func_0024AFB8(HandleWide, s32);
s32 func_0024B0B8(s32);
s32 func_0024B140(HandleWide *, s32, s128, s32, s32);
void func_0024B670(s32, s128, s32, s128);
s32 func_0024B240(void *, s128, s32, s128);
void func_00223480(s32, ...);
extern s32 D_003EE6E0[];
extern s32 D_00514478[];
extern s32 D_00514488[];
extern s128 D_005144A0[];
extern s32 D_005144B0[];
void func_00217158(s32);
void func_002170D8(s32, s32);

void func_00217188(HandleWide a, s128 arg1, s32 arg2, s128 arg3) {
    s32 i;

    switch (func_0024B140(&a, (s32) D_003EE6E0, arg1, arg2, 5)) {
    case 2: {
        HandleWide h;
        s32 n;

        h = func_0024AFB8(a, 0x4450);
        n = func_00249FA0((s32)&h, (s32) D_00514478, 0x480, (s32) D_00514488);
        M2C_FIELD(n, AnyField *, 4).w = 0;
        M2C_FIELD(n, AnyField *, 0xC).w = 0;
        func_0024B240(&a, D_005144A0[0], 6, 0);
        M2C_FIELD(n, u32 *, 0x14) = 0;
        for (i = 0; i < 256; i++) {
            ((s32 *) (n + 0x18))[i] = 100;
        }

        M2C_FIELD(n, f32 *, 0x448) = 100.0f;
        M2C_FIELD(n, s32 *, 0x444) = -1;
        M2C_FIELD(n, s32 *, 0x428) = 0;
        M2C_FIELD(n, s32 *, 0x42C) = 0;
        M2C_FIELD(n, u32 *, 0x430) = 0;
        M2C_FIELD(n, s32 *, 0x434) = 0;
        M2C_FIELD(n, s32 *, 0x438) = 0;
        M2C_FIELD(n, s16 *, 0x440) = 0;
        M2C_FIELD(n, s32 *, 8) = 0;
        M2C_FIELD(n, u32 *, 0x44C) = 0;
        func_0024B670((s32)&a, arg1, arg2, arg3);
        return;
    }

    case 0: {
        s32 n;

        n = func_0024B0B8((s32)&a);
        M2C_FIELD(n, u32 *, 4)++;
        M2C_FIELD(n, f32 *, 0xC) += 1.0f;
        func_00217158(n);
        func_00223480((s32) D_005144B0);
        func_0024B670((s32)&a, arg1, arg2, arg3);
        return;
    }

    case 1:
        func_0024B670((s32)&a, arg1, arg2, arg3);
        return;

    case 3: {
        s32 n;

        n = func_0024B0B8((s32)&a);
        if (M2C_MEMBER(n, u32 *, 0) != 1) {
            M2C_FIELD(n, s32 *, 0) = 1;
            func_002170D8(n, 0x66);
        }
        func_0024B670((s32)&a, arg1, arg2, arg3);
        return;
    }

    case 4:
        M2C_MEMBER(func_0024B0B8((s32)&a), s32 *, 0) = 2;
        func_0024B670((s32)&a, arg1, arg2, arg3);
        return;
    }

    func_0024B670((s32)&a, arg1, arg2, arg3);
}
