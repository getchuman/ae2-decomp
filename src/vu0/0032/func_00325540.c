#include "common.h"
#include "mmi.h"
#include "sprite.h"
#include "globals/D_004DAFC0.h"

Sprite *func_003268B8(s32, s128, s128, s128, s32);

s32 func_00325540(void) {
    f32 temp_f1;
    s32 var_v0;
    temp_f1 = D_004DAFC0.unk18 + ((1.0f - D_004DAFC0.unk18) * 0.40000004f);
    D_004DAFC0.unk18 = temp_f1;
    func_003268B8(0x1D, vec_set(0.5f, 0.27142856f, 0.5f, temp_f1 * 0.14285714f), vec_words(0, 0x40, 0xFF, 0x40), vec_set(128.0f, 128.0f, 128.0f, temp_f1 * 128.0f), 0x405);
    var_v0 = 1;
    if (!(0.9995f <= D_004DAFC0.unk18)) {
        var_v0 = 0;
    }
    return var_v0;
}
