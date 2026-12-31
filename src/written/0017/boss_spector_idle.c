#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "boss/boss_spector.h"
void boss_turn_to_player(s32);
void func_001786B0(s32);
void func_001788B8(s32);
void func_0017A070(s32);
void func_0017CA68(s32, s32);

void boss_spector_idle(s32 arg0, BossSpector *self) {
    s32 phase;
    s32 actor;
    s32 base;
    s32 remaining;
    s32 index, next;

    phase = M2C_FIELD((s32) self, s32 *, 8);
    actor = self->unk0;
    switch (phase) {
    case 0:
        func_001788B8((s32) self);
        self->unk59C = 1;
        self->unk548 = 0x78;
        if (self->unk4F8 != 0) {
            goto fixedDelay;
        }
        self->unkC = (s32) (self->idleTimeMin + random_below(self->idleTimeMax - self->idleTimeMin));
        goto start;
    fixedDelay:
        self->unkC = (s32) self->idleTimeMin;
    start:
        func_0017A070((s32) self);
        goto advance;
    case 1:
        func_001786B0((s32) self);
        boss_turn_to_player(actor);
        remaining = self->unkC - 1;
        self->unkC = remaining;
        if (remaining > 0) {
            return;
        }
    advance:
        M2C_FIELD((s32) self, s32 *, 8) = (s32) (M2C_FIELD((s32) self, s32 *, 8) + 1);
        return;
    case 2:
        index = self->unk4F8;
        base = (s32) self + 0xC;
        self->unk59C = 0;
        self->unk4F4 = (s32) M2C_FIELD(((index * 4) + base), s32 *, 0x4F0);
        index++;
        self->unk4F8 = index;
        next = M2C_FIELD(((index * 4) + base), s32 *, 0x4F0);
        if (next != -1) {
            goto transition;
        }
        self->unk4F8 = next;
        self->unk54C = (s32) (self->unk54C - 1);
    transition:
        func_0017CA68((s32) self + 4, 5);
        return;
    }
}
