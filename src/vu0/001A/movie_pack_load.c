#include "common.h"
#include "mmi.h"
#include "m2c_macros.h"

void pack_load_2(s128);
s32 pack_file_data(s128, s128);
void messages_load(s32, s32);
s128 movie_pack_name(void);
s32 movie_has_captions(void);
void load_group_set(s32);
extern M2C_UNK D_004FAAB0[];
extern s32 D_00534830;

void movie_pack_load(void) {
    s128 temp_v0;

    temp_v0 = movie_pack_name();
    if (vec_is_nonzero(temp_v0) != 0) {
        load_group_set(0x08000000);
        pack_load_2(temp_v0);
        if (movie_has_captions() != 0) {
            messages_load(2, 0);
            D_00534830 = pack_file_data(temp_v0, M2C_FIELD((void *)D_004FAAB0, s128 *, 0));
            return;
        }
    }
    D_00534830 = 0;
}
