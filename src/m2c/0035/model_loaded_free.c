#include "common.h"
#include "m2c_macros.h"

void heap_free(s32, s32);
void motions_free_group(s32);
s32 models_free_group(s32);
void textures_free_group(s32);
s32 model_loaded_index(s128);

void model_loaded_free(s32 arg0) {
    s32 temp_s0;
    s32 temp_v0;

    temp_s0 = model_loaded_index(M2C_FIELD(arg0, s128 *, 0)) + 0x01000000;
    textures_free_group(temp_s0);
    motions_free_group(temp_s0);
    models_free_group(temp_s0);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(arg0, s128 *, 0) = 0;
    if (temp_v0 == 0) {
        goto block_2;
    }
    heap_free(M2C_FIELD(arg0, s32 *, 0x14), temp_v0);
block_2:
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    return;
}
