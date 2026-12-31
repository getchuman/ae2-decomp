#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "boss/boss_spector.h"
#include "version.h"

void func_001378D8(s32);
void boss_set_motion(s32, s128, s32);
void func_001384F8(s32, s128);
void boss_set_size(s32, f32);
void boss_turn(s32, f32);
void func_001791A0(s32, s32);

void boss_spector_shrink(s32 arg0, BossSpector *self) {
    s32 p = self->unk0;

    switch (M2C_FIELD((s32) self, s32 *, 8)) {
    case 0:
        boss_set_motion(p, self->unk370, -1);
        func_001791A0((s32) self, 7);
        func_001378D8(p);
        boss_set_size(p, 0.0f);
        self->unk4E4 = 1.2f;
        self->unkC = FRAMES(0x78);
        M2C_FIELD((s32) self, s32 *, 8)++;
        break;
    case 1:
        self->unk4E4 -= PER_FRAME(0.02f);
        func_001384F8(p, vec_set(self->unk4E4, self->unk4E4, self->unk4E4, 0.0f));
        boss_turn(p, 15.0f);
        if (self->unk4E4 <= 0.8f) {
            self->unk4E4 = 0.8f;
        }
        if (--self->unkC <= 0) {
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 2:
        M2C_FIELD((s32) self, s32 *, 8) = 3;
        break;
    }
}
