#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"

s32 func_00286078(s32);
void func_0029BA90(s32);
void func_0029BE40(s32, s32);
extern s32 D_003E0664[];
typedef struct { u8 p0[0x370]; s8 f370; u8 p1[0x7A3]; s32 fB14; } T004D4220;
extern T004D4220 D_004D4220;
extern s8 D_0053592E;

void func_002C32E0(s32 arg0) {
    s8 temp_v1;

    temp_v1 = arg0 & 1;
    D_004D4220.f370 = temp_v1;
    if (temp_v1 != 0) {
        func_0029BA90((s32) (void *)&D_004D4220);
        func_0029BE40((s32) (void *)&D_004D4220, M2C_FIELD(func_00286078(int_clamp(D_004D4220.fB14, 1, 0xB)), s32 *, 0x50));
        D_0053592E = D_003E0664[0] >= 3;
    }
}
