#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 boss_place(s32);
void func_0013B4F8(s32, s128, f32);
void func_0013BB50(s32, s128);
void func_0013BCF8(s32);
s128 direction_between_flat(s128, s128);
s128 player_place(void);
s128 func_001AD390(s128, s128, s128, s128);
extern M2C_UNK D_004ED5E0[];

void func_0013B2E8(s32 arg0, s32 arg1, s128 arg2, f32 fparg0, f32 fparg1, f32 fparg2) {
    void *temp_s0;

    temp_s0 = arg0 + 0x820;
    M2C_FIELD(temp_s0, s32 *, 0) = arg1;
    M2C_FIELD(temp_s0, s128 *, 0x10) = arg2;
    M2C_FIELD(temp_s0, s128 *, 0x30) = arg2;
    M2C_FIELD(temp_s0, f32 *, 0x40) = fparg0;
    M2C_FIELD(temp_s0, f32 *, 0x44) = fparg1;
    M2C_FIELD(temp_s0, f32 *, 0x48) = fparg2;
    M2C_FIELD(temp_s0, f32 *, 0x60) = fparg0;
    M2C_FIELD(temp_s0, f32 *, 0x64) = fparg1;
    M2C_FIELD(temp_s0, f32 *, 0x68) = fparg2;
    M2C_FIELD(temp_s0, f32 *, 0x6C) = (f32) 0.0062831846f;
    M2C_FIELD(temp_s0, s32 *, 0x74) = 0;
    M2C_FIELD(temp_s0, f32 *, 0x78) = (f32) 1.0471974f;
    M2C_FIELD(temp_s0, s32 *, 0x7C) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x80) = 0;
    if (M2C_FIELD(temp_s0, s32 *, 4) == -1) {
        M2C_FIELD(temp_s0, s32 *, 4) = low_word(func_001AD390(M2C_FIELD((void *)D_004ED5E0, s128 *, 0), (s128) 0, (s128) 0, vec_words(5, 0, 0, 0)));
    }
    if (arg1 == 4) {
        func_0013B4F8(arg0, direction_between_flat(M2C_FIELD(arg0, s128 *, 0x10), player_place()), fparg1);
    }
    func_0013BB50((s32) temp_s0, boss_place(arg0));
    func_0013BCF8((s32) temp_s0);
}
