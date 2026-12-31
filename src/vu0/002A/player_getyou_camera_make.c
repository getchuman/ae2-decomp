#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_0026F558(s128, s128, s128, s32, s128);
extern M2C_UNK D_004D4220[];
extern M2C_UNK D_0051F490[];

void player_getyou_camera_make(void) {
    s8 *var_s0;

    var_s0 = (void *)D_004D4220;
    var_s0 = (void *)D_004D4220;
    M2C_MEMBER((void *)D_004D4220, s32 *, 0xFEC) = low_word(func_0026F558(M2C_MEMBER((void *)D_0051F490, s128 *, 0), (s128) 0, (s128) 0, 0, vec_words(5, 0, 0, 0)));
}
