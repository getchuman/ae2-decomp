#include "common.h"
#include "m2c_macros.h"
#include "globals/D_005FE7E0.h"

s32 heap_alloc(s32, s32, s32);
s32 table_new(void);
void textures_clear(void);
void blend_reset(void);
extern M2C_UNK D_00526870[];
extern s32 D_0053479C;
extern s32 D_00535F28;
extern s32 D_00536750;
extern M2C_UNK D_005FE7C0[];

void textures_init(void) {
    s32 var_v0;
    s32 var_v1;
    s32 var_v1_2;
    void *var_v0_2;
    D_00535F28 = table_new();
    D_00536750 = heap_alloc(D_005FE7E0.unk4 * 0xA, (s32) (void *)D_00526870, D_0053479C);
    textures_clear();
    for (var_v1 = 0; var_v1 < D_005FE7E0.unk4; var_v1++) {
        ((struct { s16 b; u8 c[0x8]; } *) (D_00536750))[var_v1].b = -1;
        ((struct { u8 a[0x4]; s16 b; u8 c[0x4]; } *) (D_00536750))[var_v1].b = 0;
        ((struct { u8 a[0x2]; s16 b; u8 c[0x6]; } *) (D_00536750))[var_v1].b = 0;
    }
    D_005FE7E0.unk1C = 0;
    D_005FE7E0.unk18 = 0;
    M2C_FIELD(D_00536750, u16 *, 8) = (u16) D_005FE7E0.unk4;
    blend_reset();
    for (var_v1_2 = 0; var_v1_2 < 16; var_v1_2++) {
        ((s16 *) D_005FE7C0)[var_v1_2] = -1;
    }
}
