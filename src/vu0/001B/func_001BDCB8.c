#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "version.h"

s32 texture_find_text(s32);
extern M2C_UNK D_00500ED0[];

void func_001BDCB8(f32 fparg0, f32 fparg1) {
    s32 temp_v0_2;
    Sprite *temp_v0;

    temp_v0 = sprite_new(0);
    temp_v0->unk4 = 1;
    temp_v0->unk8 = 6;
    temp_v0_2 = texture_find_text((s32) (void *)D_00500ED0);
    temp_v0->unk80 = 0;
    temp_v0->unkC = (s16) temp_v0_2;
    temp_v0->unk84 = 0x1000;
    temp_v0->unk86 = BY_VERSION(0x200, 0x190);
    temp_v0->unk82 = 0;
#ifndef VERSION_SCPS_15025
    temp_v0->unk30 = vec_set(0.375f, (24.0f / SCREEN_HEIGHT), 0.0f, 0.0f);
#endif
    set_colors(temp_v0, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
    temp_v0->unk10 = vec_set(fparg0, fparg1, 0.0f, 0.0f);
#ifdef VERSION_SCPS_15025
    temp_v0->unk30 = vec_set(0.49609375f, 0.053571426f, 0.0f, 0.0f);
#endif
    temp_v0->unk50 = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
}
