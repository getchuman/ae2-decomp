#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_001A41B0(s32);
s32 func_00238348(s32, s128, s128, s128);
s128 func_00238590(s32);
void func_00238A28(s32);
void func_00238A90(s32, s128);
s32 func_00249F10(s32);
s32 func_00394048(s32, s32, s32, ...);
extern M2C_UNK D_00523700[];
extern M2C_UNK D_00523710[];
extern M2C_UNK D_005E0D90[];

void func_00309110(s32 arg0) {
    u8 sp[0x10];
    s32 temp_a2;

    if (func_00249F10((s32) (void *)D_005E0D90) != 0) {
        func_00238590((s32) (void *)D_005E0D90);
    }
    temp_a2 = M2C_FIELD(arg0, s32 *, 0xA7C);
    func_00394048((s32) sp, (s32) (void *)D_00523700, temp_a2, M2C_FIELD(((temp_a2 * 4) + arg0), s32 *, 0xAE0) - 1);
    func_00238348((s32) (void *)D_005E0D90, func_001A41B0((s32) sp), vec_set(0.05f, 0.35f, 0.0f, 0.0f), vec_set(0.9f, 0.3f, 0.0f, 0.0f));
    func_00238A28((s32) (void *)D_005E0D90);
    func_00238A90((s32) (void *)D_005E0D90, M2C_FIELD((void *)D_00523710, s128 *, 0));
}
