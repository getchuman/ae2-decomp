#include "common.h"
#include "m2c_macros.h"

s32 texture_find_text(s32);
extern M2C_UNK D_0051E6A0[];
extern s32 D_00536658;

void shot_smoke_init(void) {
    D_00536658 = texture_find_text((s32) (void *)D_0051E6A0);
}
