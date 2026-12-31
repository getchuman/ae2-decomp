#include "common.h"
#include "m2c_macros.h"

s32 texture_find_text(s32);
extern M2C_UNK D_00534ED0[];
extern M2C_UNK D_00534ED8[];
extern M2C_UNK D_00536458;
extern s32 D_00536460;

void func_001B95D8(void) {
    s32 temp_v0;

    M2C_FIELD(&D_00536458, s32 *, 0) = texture_find_text((s32) (void *)D_00534ED0);
    temp_v0 = texture_find_text((s32) (void *)D_00534ED8);
    D_00536460 = 0;
    M2C_FIELD(&D_00536458, s32 *, 4) = temp_v0;
}
