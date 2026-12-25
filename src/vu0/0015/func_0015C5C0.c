#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
s32 func_00281290(s128, s128);
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
void func_00137AE0(s32, s32);
void func_00137CD0(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
s128 func_001383B8(s32);
void func_00138408(s32, s128);
s128 func_00138468(s32);
s128 func_00138B18(s32, s128);
void func_00138F70(s32);
void func_0013B4C0(s32, s32);
void func_0013B4E0(s32, s128);
void func_0013B4F8(s32, s128, f32);
void func_0013B578(s32, f32);
void func_0013B590(s32, f32);
void func_0013B5E8(s32, f32);
void func_0013D5E8(s32);
void func_00161238(s32);
s128 func_0017D058(s128);
void func_00192E70(s32);
s128 func_001B79C0(s32);
s32 func_00281290(s128, s128);
void func_002C3A20(s32);
extern s128 D_004F2420[], D_004F2430[], D_004F2440[], D_004F2450[];

void func_0015C5C0(s32 arg0, s32 arg1) {
    s32 off;
    s32 self = M2C_FIELD(arg1, s32 *, 0);

    switch (M2C_FIELD(arg1, s32 *, 8)) {
    case 0: {
        s128 at;

        func_00137CF8(self, M2C_FIELD(arg1, s128 *, 0x460), 1, 0xA);
        func_0013D5E8(self);
        func_0013B4C0(self, 2);
        at = func_001383B8(self);
        func_0013B4E0(self, vec_add(at, vec_set(0.0f, 10.0f, 0.0f, 0.0f)));
        func_0013B4F8(self, func_00138468(self), 100.0f);
        func_0013B578(self, 20.0f);
        func_0013B590(self, 0.04f);
        func_002C3A20(1);
        func_00192E70(0x64);
        M2C_FIELD(arg1, s32 *, 0xC) = 0x64;
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    }
    case 1:
        func_0013B5E8(self, 30.0f);
        func_00281290(D_004F2420[0], func_001383B8(self));
        func_001B79C0(0x8A4);
        func_00137AE0(self, M2C_FIELD(arg1, s32 *, 0x608));
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 2: {
        s32 left = M2C_FIELD(arg1, s32 *, 0xC) - 1;

        left = left < 0 ? 0 : left;
        M2C_FIELD(arg1, s32 *, 0xC) = left;
        func_00192E70(left);
        if (func_00137E30(self, 0x94) != 0) {
            func_00137AE0(self, M2C_FIELD(arg1, s32 *, 0x644));
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        if (func_00137E30(self, 0x3A) != 0) {
            func_00281290(D_004F2430[0], func_0017D058(func_00138B18(self, D_004F2440[0])));
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x6C4));
        }
        break;
    }
    case 3:
        if (func_00137E30(self, 0xD2) != 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x66C));
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 4:
        if (func_00137DE8(self) == 0) {
            s128 way, flat;

            func_00138F70(self);
            func_00137CD0(self, M2C_FIELD(arg1, s128 *, 0x470), -1);
            way = func_00138B18(self, D_004F2450[0]);
            way = vec_sub(way, func_001383B8(self));
            flat = vec_with_y(way, 0.0f);
            func_00138408(self, vec_add(func_001383B8(self), flat));
            func_002C3A20(0);
            func_00192E70(0);
            func_00161238(arg1);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 5:
        if (D_003B20A0.unk44 % 240 == 0 && random_below(0x64) < 0x1E) {
            off = random_below(2) != 0 ? 0x61C : 0x620;

            func_00137AE0(self, *(s32 *) (arg1 + off));
        }
        break;
    }
}
