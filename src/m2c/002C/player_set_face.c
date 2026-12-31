#include "common.h"
#include "m2c_macros.h"

s32 model_find(s128);
void model_override_texture(s32, s128, s128);
extern s32 D_003E0664[];
extern M2C_UNK D_004D4220[];
extern M2C_UNK D_004D5980[];
extern s128 D_0051FB60[];
extern s128 D_0051FB70[];

f32 player_set_face(u32 arg0) {
    void *base_D_004D4220 = D_004D4220;
    if (!((D_003E0664[0] < 3) && (M2C_FIELD(base_D_004D4220, s8 *, 0x370) != 0) && (M2C_FIELD(base_D_004D4220, s8 *, 0x50C) != arg0))) {
        return;
    }
    M2C_FIELD(base_D_004D4220, u8 *, 0x50C) = (s8) arg0;
    model_override_texture(model_find(D_0051FB60[0]), D_0051FB70[0], *(s128 *)((0x10 * arg0) + (void *)D_004D5980));
}
