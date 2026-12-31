#include "common.h"
#include "effect.h"

void heap_free(s32, s32);
void effect_file_free_textures(s32, s32);
extern s32 D_00535850;

void effect_file_free(Effect *arg0) {
    s32 temp_s0;

    temp_s0 = *(s32 *)arg0;
    if (temp_s0 != 0) {
        effect_file_free_textures(temp_s0, -1);
        heap_free(temp_s0, D_00535850);
        *(s32 *)arg0 = 0;
    }
}
