#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

extern s32 D_00535A80;
extern void *D_004D9EC8[];
extern s128 D_005216B0;
s32 func_00281290(s128, s128);
s32 func_002816E0(s32, s32, s32, s32, s128);
void func_002EA278(s32, s32);
void func_002EA358(s32);
void func_002EA360(s32, s32);
void func_002EA3B0(s32);
void func_003183D0(s32, s32, s32);
void func_00318410(s32);

s32 func_0031EE88(void);

s32 func_002E4C30(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (M2C_FIELD(D_00535A80, s32 *, 0xC0) != 0 || func_0031EE88() != 0) {
        func_002EA278(arg0, arg3);
        return 0;
    }
    switch (M2C_FIELD(arg3, s32 *, 0x34)) {
    case 0:
        M2C_FIELD(arg2, s32 *, 0x10) = (M2C_FIELD(arg2, s32 *, 0x10) | 0x40) & ~0x80;
        M2C_FIELD(arg2, s32 *, 8) &= ~3;
        M2C_FIELD(arg0, s32 *, 0x34) &= 0x89E3E08C;
        M2C_FIELD(arg1, s32 *, 0xD8) &= ~0xE;
        func_002EA358(arg1);
        M2C_FIELD(arg1, f32 *, 0x330) = 0.6f;
        M2C_FIELD(arg1, s128 *, 0x320) = vec_set(M2C_FIELD(arg1, f32 *, 0x80) + 2.9999998f, M2C_FIELD(arg1, f32 *, 0x84) + 8.9999991f, M2C_FIELD(arg1, f32 *, 0x88), 1.0f);
        func_002816E0(func_00281290(D_005216B0, (s128) 0), arg1 + 0x320, 0, arg1 + 0x330, (s128) 0);
        M2C_FIELD(arg2, f32 *, 0x24) = 0.0f;
        M2C_FIELD(arg3, s32 *, 0x44) = 1;
        M2C_FIELD(arg3, s32 *, 0x34) = 1;
        break;
    case 1:
        func_002EA360(arg0, arg1);
        func_002EA3B0(arg1);
        func_003183D0((s32)D_004D9EC8[M2C_FIELD(arg0, s32 *, 0x44)], 2, 0x2710);
        M2C_FIELD(arg0, s32 *, 0x34) |= 0xC;
        if (M2C_FIELD(arg2, f32 *, 0x24) == M2C_FIELD(arg2, f32 *, 0x2C)) {
            M2C_FIELD(arg2, s32 *, 0x10) &= ~0x40;
            M2C_FIELD(arg0, s32 *, 0x34) &= ~0xC;
            M2C_FIELD(arg0, s32 *, 0x34) &= 0xFFFDFFFF;
            func_00318410((s32)D_004D9EC8[M2C_FIELD(arg0, s32 *, 0x44)]);
            func_002EA278(arg0, arg3);
        }
        break;
    }
    return 0;
}
