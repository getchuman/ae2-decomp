#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "version.h"

s32 texture_find_text(s32);
extern M2C_UNK D_00500EC0[];

void func_001BD5A8(f32 fparg0, f32 fparg1) {
    Sprite *temp_v0;

    temp_v0 = sprite_new(0);
    temp_v0->unk4 = 1;
    temp_v0->unk8 = 5;
    temp_v0->unkC = texture_find_text((s32) (void *)D_00500EC0);
    temp_v0->unk70 = 0x44;
    temp_v0->unk84 = 0x1000;
    temp_v0->unk86 = 0x400;
    temp_v0->unk80 = 0;
    temp_v0->unk82 = 0;
    set_colors(temp_v0, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
    temp_v0->unk30 = vec_set(0.5f, (64.0f / SCREEN_HEIGHT), 0.0f, 0.0f);
    temp_v0->unk50 = vec_set(0.5f, 0.0f, 0.0f, 0.0f);
    temp_v0->unk10 = vec_set(fparg0, fparg1, 0.0f, 0.0f);
}
