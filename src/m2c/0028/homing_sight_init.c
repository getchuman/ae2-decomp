#include "common.h"
#include "m2c_macros.h"

void homing_targets_clear(void);
s32 texture_find_text(s32);
extern M2C_UNK D_0051E480[];
extern s32 D_0053664C;

void homing_sight_init(void) {
    homing_targets_clear();
    D_0053664C = texture_find_text((s32) (void *)D_0051E480);
}
