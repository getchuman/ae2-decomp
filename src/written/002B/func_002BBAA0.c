#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"

s32 effect_make(s128, s128);
void *effect_follow(void *, s32, s32, s32, s128);
s32 motion_bone_matrix(s32, s128);

extern s128 D_0051F930;
extern s128 D_0051F940;
extern s32 D_005359F4;
extern f32 D_005366C8;
extern f32 D_005366CC;
extern s128 D_005DFBD0;
extern s128 D_005DFBE0;

void func_002BBAA0(s32 arg0, s32 arg1) {
    f32 amount;
    f32 width;
    f32 scaledW;
    f32 scaledH;
    f32 scale;
    f32 height;
    s32 matrix;

    if (M2C_FIELD(arg0, s32 *, 0xB14) != 4) {
        return;
    }
    matrix = motion_bone_matrix(M2C_FIELD(arg1, s32 *, 0x40), D_0051F930);
    D_005DFBD0 = vec_add_xyz(M2C_FIELD(matrix, s128 *, 0x30), M2C_FIELD(arg0, s128 *, 0x8F0));
    D_005DFBE0 = mat_apply((void *) matrix, vec_set(0.0f, 1.0f, 0.0f, 0.0f));
    amount = M2C_FIELD(arg0, f32 *, 0xD38);
    scale = M2C_FIELD(arg0, f32 *, 0xB48);
    width = (amount * 0.6f) + 1.1f;
    height = (amount * 0.5f) + 1.3f;
    D_005366CC = height;
    D_005366C8 = width;
    if (scale > 0.0f) {
        scaledW = width * scale;
        scaledH = height * scale;
        /* Matching device: preserve the order of the two scaled stores. */
        *(volatile f32 *) &D_005366CC = scaledH;
        *(volatile f32 *) &D_005366C8 = scaledW;
    }
    if ((D_003B20A0.pause == 0)) {
        if ((M2C_FIELD(arg0, u8 *, 0x491) == 0) && (D_005359F4 == 0)) {
            D_005359F4 = (s32) effect_follow((void *) effect_make(D_0051F940, (s128) 0), (s32) (void *)&D_005DFBD0, (s32) (void *)&D_005DFBE0, (s32) &D_005366C8, (s128) 0);
        }
    }
}
