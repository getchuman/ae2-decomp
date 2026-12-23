#include "common.h"
#include "float_minmax.h"
#include "mmi.h"

void func_0026CA10(s32, s128);
void func_0026CB58(s32, f32);
s32 func_0026D598(s32);
void func_0026D5D8(s32);
s32 func_002B4C78(void);
f32 func_002B4CA8(void);
s32 func_002C3218(void);
void func_002C3A20(s32);
s32 func_002C3A50(void);
extern s32 D_003B2104[];
typedef struct { u32 f0; u8 p0[0x2C]; f32 f30; } T0054A700;
extern T0054A700 D_0054A700;
typedef struct { u8 p0[0x20]; f32 f20; } T0054A710;
extern T0054A710 D_0054A710;

void func_001BD1A0(void) {
    f32 temp_f0;
    f32 var_f20;
    void *temp_s0;
    if ((u32) D_0054A700.f0 < 2U) {
        goto block_19;
    }
    if (D_0054A700.f0 != 2) {
        goto block_5;
    }
    temp_s0 = (void *)&D_0054A700 + 0x20;
    if (func_0026D598((s32) temp_s0) == 0) {
        goto block_4;
    }
    func_0026D5D8((s32) temp_s0);
    func_002C3A20(0);
    D_0054A700.f0 = 3U;
block_4:
block_5:
    if (D_0054A700.f0 == 3) {
        goto block_7;
    }
    goto block_13;
block_7:
    if (D_003B2104[0] != 0) {
        goto block_12;
    }
    if (func_002C3A50() != 0) {
        goto block_12;
    }
    if (func_002C3218() == 0x30) {
        goto block_12;
    }
    temp_f0 = D_0054A700.f30 + 0.016666666f;
    D_0054A700.f30 = temp_f0;
    D_0054A700.f30 = float_min(temp_f0, 6000.0f);
block_12:
    func_0026CB58((s32) (void *)&D_0054A710, D_0054A710.f20);
block_13:
    var_f20 = 0.32f;
    if (func_002B4C78() == 0) {
        goto block_16;
    }
    if (func_002B4C78() == 1) {
        goto block_16;
    }
    if (func_002B4C78() != 3) {
        goto block_17;
    }
block_16:
    var_f20 -= func_002B4CA8() * 0.04f;
block_17:
    func_0026CA10((s32) (void *)&D_0054A710, vec_set(var_f20, 0.09f, 0.0f, 0.0f));
    return;
block_19:
    return;
}
