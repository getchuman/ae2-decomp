#include "common.h"
#include "m2c_macros.h"
s32 func_001A3868(s32, s32, s32);

extern M2C_UNK D_004FAF18[];
extern s32 D_0053479C;
extern M2C_UNK D_00534868[];
extern s32 D_00536428;
extern s32 D_0053642C;
extern s32 D_00536430;
extern s32 D_00536434;

static inline s32 func_001A3868_inline(s32 a0, s32 a1, s32 a2) {
    return func_001A3868(a0, a1, a2);
}

void func_001B23C8(void) {
    u32 temp_v0_2;
    u32 temp_v0_4;
    s32 var_a1;
    D_00536428 = func_001A3868_inline(0x8080, (s32) (void *)D_00534868, D_0053479C);
    D_00536430 = func_001A3868(0x27800, (s32) (void *)D_004FAF18, D_0053479C);
    D_0053642C = D_00536428;
    for (var_a1 = 0; var_a1 < 0x1F; var_a1++) {
        temp_v0_2 = ((var_a1 * 0x101) * 4) + D_00536428;
        M2C_FIELD(temp_v0_2, u32 *, 0x400) = (s32) (0x404 + temp_v0_2);
    }
    M2C_MEMBER((D_00536428 + (var_a1 * 0x404)), u32 *, 0x400) = 0;
    D_00536434 = D_00536430;
    for (var_a1 = 0; var_a1 < 0x13BF; var_a1++) {
        temp_v0_4 = (var_a1 << 5) + D_00536430;
        M2C_FIELD(temp_v0_4, s32 *, 0x14) = (s32) (0x20 + temp_v0_4);
    }
    M2C_MEMBER(((var_a1 << 5) + D_00536430), u32 *, 0x14) = 0;
}
