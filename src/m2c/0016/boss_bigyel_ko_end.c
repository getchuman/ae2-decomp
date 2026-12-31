#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_bigyel.h"
#include "version.h"

void func_001378D8(s32);
void boss_set_size(s32, f32);
void boss_turn(s32, f32);

void boss_bigyel_ko_end(s32 arg0, BossBigyel *self) {
    s32 s = self->unk0;
    switch (self->unk8) {
    case 0:
        func_001378D8(s);
        boss_set_size(s, 0.0f);
        self->unkC = FRAMES(0x78);
        self->unk8++;
        break;
    case 1:
        boss_turn(s, 15.0f);
        if (--self->unkC <= 0) self->unk8++;
        break;
    case 2:
        self->unk8 = 3;
        break;
    }
}
