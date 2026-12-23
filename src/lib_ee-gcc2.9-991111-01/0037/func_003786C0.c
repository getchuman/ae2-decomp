#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00394A20();  /* extern */
M2C_UNK func_0039CB40();                         /* extern */
s32 func_0039CB70();                             /* extern */
M2C_UNK func_0039CDA0();                     /* extern */
s32 func_0039FAE0(); /* extern */
extern s32 D_004E2BC0[];
extern s32 D_004E2BC4[];
typedef struct { u8 p0[0x24]; s32 f24; } T0060E380;
extern T0060E380 D_0060E380;
extern M2C_UNK D_0060E3E0[];
typedef struct { s32 f0; s32 f4; s32 f8; u8 p0[0x4]; void *f10; u8 p1[0x3FF]; s8 f413; } T0060E430;
extern T0060E430 D_0060E430;
extern M2C_UNK D_0060F940[];

s32 func_003786C0(s32 arg0, s32 arg1, void *arg2, void *arg3) {
    s32 temp_v0;
    void *temp_s0;

    if (func_0039CB70(D_004E2BC4[0]) < 0) {
        return -0xC8;
    }
    if (D_0060E380.f24 == 0) {
        func_0039CB40(D_004E2BC4[0]);
        return -0x64;
    }
    if ((arg2 == NULL) || (M2C_FIELD(arg2, s8 *, 0) == 0) || (arg3 == NULL)) {
        func_0039CB40(D_004E2BC4[0]);
        return -0xD2;
    }
    D_0060E430.f0 = arg0;
    D_0060E430.f4 = arg1;
    D_0060E430.f8 = 0x10;
    func_00394A20((void *)&D_0060E430 + 0x14, arg2, 0x3FF);
    D_0060E430.f413 = 0;
    func_00394A20((void *)D_0060E3E0, arg3, 0x20);
    temp_s0 = (void *)D_0060E3E0 - 0x20;
    M2C_FIELD(temp_s0, s8 *, 0x3F) = 0;
    D_0060E430.f10 = temp_s0;
    func_0039CDA0(0);
    temp_v0 = func_0039FAE0((void *)&D_0060E380, 0xE, 1, (void *)&D_0060E430, 0x414, (void *)D_0060F940, 4, 0, 0);
    if (temp_v0 == 0) {
        D_004E2BC0[0] = 0x13;
    } else {
        func_0039CB40(D_004E2BC4[0]);
    }
    return temp_v0;
}
