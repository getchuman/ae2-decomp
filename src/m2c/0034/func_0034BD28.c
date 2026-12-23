#include "common.h"
#include "m2c_macros.h"

s32 func_001A3868(s32, s32, s32);
s32 func_001B24E0(void);
void func_0034BC38(void);
void func_0034BCD0(void);
extern M2C_UNK D_00526870[];
extern s32 D_0053479C;
extern s32 D_00535F28;
extern s32 D_00536750;
extern M2C_UNK D_005FE7C0[];
typedef struct { u8 p0[0x4]; s32 f4; u8 p1[0x10]; s32 f18; s32 f1C; } T005FE7E0;
extern T005FE7E0 D_005FE7E0;

void func_0034BD28(void) {
    s32 var_v0;
    s32 var_v1;
    s32 var_v1_2;
    void *var_v0_2;
    D_00535F28 = func_001B24E0();
    D_00536750 = func_001A3868(D_005FE7E0.f4 * 0xA, (s32) (void *)D_00526870, D_0053479C);
    func_0034BC38();
    for (var_v1 = 0; var_v1 < D_005FE7E0.f4; var_v1++) {
        ((struct { s16 b; u8 c[0x8]; } *) (D_00536750))[var_v1].b = -1;
        ((struct { u8 a[0x4]; s16 b; u8 c[0x4]; } *) (D_00536750))[var_v1].b = 0;
        ((struct { u8 a[0x2]; s16 b; u8 c[0x6]; } *) (D_00536750))[var_v1].b = 0;
    }
    D_005FE7E0.f1C = 0;
    D_005FE7E0.f18 = 0;
    M2C_FIELD(D_00536750, u16 *, 8) = (u16) D_005FE7E0.f4;
    func_0034BCD0();
    for (var_v1_2 = 0; var_v1_2 < 16; var_v1_2++) {
        ((s16 *) D_005FE7C0)[var_v1_2] = -1;
    }
}
