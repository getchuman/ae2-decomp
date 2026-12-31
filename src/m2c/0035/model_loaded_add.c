#include "common.h"
#include "m2c_macros.h"

void file_group_push(void);
void file_group_pop(void);
void model_file_read(s32);
void load_group_set(s32);
s32 model_pack_item_new(s128, s32, s32);
s32 model_loaded_index(s128);
extern M2C_UNK D_005FF340[];

void model_loaded_add(s128 arg0, s32 arg1, s32 arg2) {
    void *temp_v0;

    temp_v0 = model_pack_item_new(arg0, (s32) (void *)D_005FF340, 8);
    M2C_FIELD(temp_v0, s32 *, 0x18) = arg2;
    M2C_FIELD(temp_v0, s32 *, 0x14) = arg1;
    file_group_push();
    load_group_set(model_loaded_index(arg0) + 0x01000000);
    model_file_read(arg1);
    file_group_pop();
    M2C_FIELD(temp_v0, s32 *, 0x10) = 4;
}
