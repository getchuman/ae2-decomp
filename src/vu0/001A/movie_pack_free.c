#include "common.h"
#include "mmi.h"

void pack_free(s128);
void messages_free(s32);
s128 movie_pack_name(void);
void textures_free_group(s32);
extern s32 D_00534830;

void movie_pack_free(void) {
    s128 temp_v0;

    temp_v0 = movie_pack_name();
    if (vec_is_nonzero(temp_v0) != 0) {
        if (D_00534830 != 0) {
            messages_free(2);
        }
        textures_free_group(0x08000000);
        pack_free(temp_v0);
    }
    D_00534830 = 0;
}
