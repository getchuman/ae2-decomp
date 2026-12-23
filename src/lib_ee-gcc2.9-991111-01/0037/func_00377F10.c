#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00394A20();     /* extern */
M2C_UNK func_0039CB40();                         /* extern */
s32 func_0039CB70();                             /* extern */
M2C_UNK func_0039F1F0();                    /* extern */
s32 func_0039FAE0(); /* extern */
extern s32 D_004E2BC0[];
extern s32 D_004E2BC4[];
typedef struct { u8 p0[0x24]; s32 f24; } T0060E380;
extern T0060E380 D_0060E380;
typedef struct { s32 f0; s32 f4; s32 f8; s32 fC; s32 f10; u8 p0[0x3FF]; s8 f413; } T0060E430;
extern T0060E430 D_0060E430;
extern M2C_UNK D_0060F940[];

s32 func_00377F10(s32 arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_v0;

    if (func_0039CB70(D_004E2BC4[0]) < 0) {
        return -0xC8;
    }
    if (D_0060E380.f24 == 0) {
        func_0039CB40(D_004E2BC4[0]);
        return -0x64;
    }
    if ((arg2 == NULL) || (M2C_FIELD(arg2, s8 *, 0) == 0)) {
        func_0039CB40(D_004E2BC4[0]);
        return -0xD2;
    }
    D_0060E430.f0 = arg0;
    D_0060E430.f4 = arg1;
    D_0060E430.f8 = arg3;
    D_0060E430.fC = arg4;
    D_0060E430.f10 = arg5;
    func_00394A20((void *)&D_0060E430 + 0x14, arg2, 0x3FF);
    D_0060E430.f413 = 0;
    if (arg4 >= 0) {
        func_0039F1F0(arg5, arg4 << 6);
    }
    temp_v0 = func_0039FAE0((void *)&D_0060E380, 0xD, 1, (void *)&D_0060E430, 0x414, (void *)D_0060F940, 4, 0, 0);
    if (temp_v0 == 0) {
        D_004E2BC0[0] = 0xD;
    } else {
        func_0039CB40(D_004E2BC4[0]);
    }
    return temp_v0;
}
