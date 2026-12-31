#include "common.h"
#include "m2c_macros.h"

s32 model_pack_item_find(s128, s32, s32);
s32 model_pack_item_new(s128, s32, s32);
extern M2C_UNK D_005FF240[];

s32 model_pack_request(s32 arg0, s128 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    void *temp_s1;

    temp_s1 = (void *)D_005FF240 + (arg0 << 5);
    temp_v0_2 = model_pack_item_find(arg1, M2C_FIELD(temp_s1, s32 *, 0x10), M2C_FIELD(temp_s1, s32 *, 0x14));
    if (temp_v0_2 != 0) {
        temp_v0 = M2C_FIELD(temp_v0_2, s32 *, 0x10);
        return (temp_v0 >= 5) ? -1 : temp_v0;
    }
    return M2C_FIELD(model_pack_item_new(arg1, M2C_FIELD(temp_s1, s32 *, 0x10), M2C_FIELD(temp_s1, s32 *, 0x14)), s32 *, 0x10);
}
