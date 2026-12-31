#include "common.h"

s32 model_find(s128);
void model_parts_find_textures(s32);
extern s32 D_0053672C;

void model_find_textures(s128 arg0) {
    model_parts_find_textures(D_0053672C + (model_find(arg0) * 0xC00) + 0x70);
}
