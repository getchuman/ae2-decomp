#include "common.h"
#include "m2c_macros.h"

s32 model_pack_item_find(s128, s32, s32);
extern M2C_UNK D_005FF340[];

void model_loaded_release(s128 arg0) {
    s32 temp_v0;

    temp_v0 = model_pack_item_find(arg0, (s32) (void *)D_005FF340, 8);
    if (temp_v0 != 0) {
        if (M2C_FIELD(temp_v0, s32 *, 0x10) == 4) {
            M2C_FIELD(temp_v0, s32 *, 0x10) = 5;
        }
    }
}
