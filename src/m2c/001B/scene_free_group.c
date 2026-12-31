#include "common.h"

void motions_free_group(s32);
s32 models_free_group(s32);
void textures_free_group(s32);
void stos_free_group(s32);

void scene_free_group(s32 arg0) {
    textures_free_group(arg0);
    motions_free_group(arg0);
    models_free_group(arg0);
    stos_free_group(arg0);
}
