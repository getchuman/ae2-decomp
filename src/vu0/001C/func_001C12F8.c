#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "version.h"

s32 texture_find_text(s32);
extern M2C_UNK D_00501330[];
extern M2C_UNK D_0054A8D0[];

void func_001C12F8(void) {
    void *base_D_0054A8D0 = D_0054A8D0;
    f32 temp_f20;
    Sprite *temp_v0;

    if (((u32) (M2C_FIELD(base_D_0054A8D0, s32 *, 4) - 1) < 2U) && (M2C_FIELD(base_D_0054A8D0, s32 *, 0x10) >= FRAMES(BY_VERSION(0x28, 0xD3)))) {
        temp_f20 = float_min((f32) (M2C_FIELD(base_D_0054A8D0, s32 *, 0x10) - FRAMES(BY_VERSION(0x28, 0xD3))) * (1.0f / FRAMES(20)), 1.0f);
        temp_v0 = sprite_new(0);
        temp_v0->unk4 = 1;
        temp_v0->unkC = texture_find_text((s32) (void *)D_00501330);
        set_colors(temp_v0, vec_set(128.0f, 128.0f, 128.0f, temp_f20 * 128.0f));
        temp_v0->unk70 = 0x44;
        temp_v0->unk50 = vec_set(0.5f, 0.0f, 0.0f, 0.0f);
        temp_v0->unk84 = 0x2010;
        temp_v0->unk86 = 0x210;
        temp_v0->unk80 = 0;
        temp_v0->unk82 = 0;
        temp_v0->unk30 = vec_set(1.0f, (32.0f / SCREEN_HEIGHT), 0.0f, 0.0f);
        temp_v0->unk10 = vec_set(0.5f, EUROPE(0.8928571f, 0.90625f), 0.0f, 0.0f);
    }
}
