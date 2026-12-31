#include "common.h"
#include "mmi.h"

void func_00139070(s32, s32, s128, s128, s128, s128);

extern s128 D_004F3D90;
extern s128 D_004F3DA0;

void boss_bigyel_eyes_turn(s32 kind, s32 *object) {
    s128 from = vec_set(0.0f, 1.5707961f, 3.1415921f, 0.0f);
    s128 to = vec_set(0.0f, 1.5707961f, 3.1415921f, 0.0f);

    func_00139070(*object, kind, D_004F3D90, D_004F3DA0, from, to);
}
