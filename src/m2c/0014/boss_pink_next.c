#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_pink.h"

void func_0017CA68(s32, s32);
void background_movie_start(void);

void boss_pink_next(s32 arg0, BossPink *self) {
    if (self->unk46C == 0) {
        background_movie_start();
        func_0017CA68((s32) self + 4, 0xB);
        return;
    }
    func_0017CA68((s32) self + 4, 0xC);
}
