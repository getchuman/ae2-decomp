#include "common.h"
#include "m2c_macros.h"

void func_00207D48(s32, s32);
void func_00281BC8(s32, s32, f32);
extern f32 D_0052E3D8;
extern f32 D_0052E3DC;

void func_001E7358(s32 arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x130) < 0) {
        goto block_8;
    }
    if (arg1 == 2) {
        goto block_3;
    }
    goto block_6;
block_3:
    func_00207D48(M2C_FIELD(arg0, s32 *, 0x88), arg1);
    func_00281BC8(M2C_FIELD(arg0, s32 *, 0x130), 4, D_0052E3D8);
    return;
block_6:
    func_00207D48(M2C_FIELD(arg0, s32 *, 0x88), 0);
    func_00281BC8(M2C_FIELD(arg0, s32 *, 0x130), 2, D_0052E3DC);
    return;
block_8:
    return;
}
