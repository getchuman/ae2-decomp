#include "common.h"
#include "m2c_macros.h"

s32 model_pack_item_state(s32, s32, s32);
extern M2C_UNK D_005FF340[];

s32 model_loaded_is_ready(s32 arg0) {
    return model_pack_item_state(arg0, (s32) (void *)D_005FF340, 8) == 4;
}
