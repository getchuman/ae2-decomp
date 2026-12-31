#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "boss/boss_white.h"
#include "version.h"

void func_001378D8(s32);
void func_00137D28(s32, s128, s32, f32);
void func_001384F8(s32, s128);
void boss_set_size(s32, f32);
void boss_turn(s32, f32);

void boss_white_shrink(s32 arg0, BossWhite *self) {
    s32 p = self->unk0;

    switch (self->unk8) {
    case 0:
        func_00137D28(p, self->unk300, 1, 1.6f);
        self->unk3F8 = 1.0f;
        self->unk8++;
        break;
    case 1:
        self->unk3F8 -= PER_FRAME(0.02f);
        func_001384F8(p, vec_set(self->unk3F8, self->unk3F8, self->unk3F8, 0.0f));
        boss_turn(p, 15.0f);
        if (self->unk3F8 <= 0.8f) {
            self->unk8++;
        }
        break;
    case 2:
        func_001378D8(p);
        boss_set_size(p, 0.0f);
        self->unk8++;
        break;
    }
}
