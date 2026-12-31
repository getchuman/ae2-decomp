#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "player.h"

s128 func_0026F558(s128, s128, s128, s32, s128);
s128 camera_eye(s32);
s32 camera_switch(s32, f32, s32);
void camera_shake(f32, f32, f32, s32);

extern M2C_UNK D_0051F170[];
extern f32 D_00535960;
extern f32 D_00536668;
extern s32 D_0053666C;
extern s32 D_00536670;
extern M2C_UNK D_005DFA10[];
extern M2C_UNK D_005DFA20[];

void player_clear_camera(Player *self) {
    s128 temp_a1;
    void *first;
    void *second;
    s128 dir;
    s128 eye;
    s32 temp_v0;

    M2C_FIELD((void *)D_005DFA20, s128 *, 0) = vec_add_xyz(self->position.v, vec_set(0.0f, 10.0f, 0.0f, 0.0f));
    first = D_005DFA20;
    eye = camera_eye(-1);
    dir = vec_normalize(vec_sub_xyz(M2C_FIELD(first, s128 *, 0), eye));
    /* Keep the reload of the target address ahead of the scale factor. */
    do { second = D_005DFA20; } while (0);
    temp_a1 = vec_sub_xyz(M2C_FIELD(second, s128 *, 0), vec_scale(dir, 400.0f));
    M2C_FIELD((void *)D_005DFA10, s128 *, 0) = temp_a1;
    temp_v0 = low_word(func_0026F558(M2C_FIELD((void *)D_0051F170, s128 *, 0), temp_a1, M2C_FIELD((void *)D_005DFA20, s128 *, 0), 0, vec_words(5, 0, 0, 0)));
    self->unkFF0 = temp_v0;
    camera_switch(temp_v0, 0.0f, 0);
    camera_shake(2.0f, 5.0f, 0.0f, 0xE);
    D_00535960 = 1.0f;
    D_00536668 = 50.0f;
    D_0053666C = 0;
    D_00536670 = 0;
}
