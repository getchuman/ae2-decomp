#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_pink.h"
#include "version.h"

void boss_sound_play(s32, s32);
void func_00137B50(s32, s32, s128, f32);
void boss_sound_stop(s32);
void boss_set_motion(s32, s128, s32);
void func_00137D50(s32, s128, s32, s32, f32);
s32 boss_motion(s32);
void func_0014DC78(s32);
void func_0014F3D8(s32);
void func_0017CA68(s32, s32);

void func_0014D120(BossPink *self) {
    s32 count;
    s32 who;
    s32 index;
    u32 state;
    s32 entry;

    state = M2C_FIELD((s32) self, u32 *, 8);
    who = self->unk0;
    switch (state) {
    case 0:
        boss_set_motion(who, self->unk300, 1);
        self->unk614 = (f32) self->camElcRad;
        self->unk618 = (f32) self->camElcHeight;
        boss_sound_play(who, self->unk41C);
        M2C_FIELD((s32) self, u32 *, 8)++;
        return;
    case 1:
        if (boss_motion(who) == 0) {
            boss_set_motion(who, self->unk310, -1);
            func_00137B50(who, self->unk448, 0, 100.0f);
            M2C_FIELD((s32) self, u32 *, 8)++;
            self->unkC = 0;
            self->unk4CC = 0;
            self->unk7D0 = 1;
            return;
        }
    default:
        return;
    case 2:
        func_0014F3D8((s32) self);
        if (boss_motion(who) == 0) {
            boss_set_motion(who, self->unk310, -1);
        }
        if (self->unkC == FRAMES(0x28)) {
            if (self->unk4CC < 7) {
                func_00137D50(who, self->unk300, 1, 0xA, 1.6f);
            }
        }
        if (--self->unkC <= 0) {
            index = self->unk4CC;
            entry = M2C_FIELD((s32) self, s32 *, 0x4C8) + (index * 8);
            count = M2C_FIELD(entry, s32 *, 0);
            self->unk4CC = (s32) (index + 1);
            self->unk4D0 = count;
            self->unkC = FRAMES((s32) (M2C_FIELD(entry, s32 *, 4) + (M2C_FIELD(entry, s32 *, 0) * 0x10)));
            if (count == 0) {
                boss_sound_stop(who);
                M2C_FIELD((s32) self, u32 *, 8)++;
                return;
            }
            boss_sound_play(who, self->unk3C0);
        }
        if (!(self->unkC & 0xF) && (self->unk4D0 > 0)) {
            func_0014DC78((s32) self);
            self->unk4D0 = (s32) (self->unk4D0 - 1);
            return;
        }
        break;
    case 3:
        boss_set_motion(who, self->unk320, 1);
        self->unk7D0 = 0;
        M2C_FIELD((s32) self, u32 *, 8)++;
        return;
    case 4:
        if (boss_motion(who) == 0) {
            self->unk614 = (f32) self->camDist2;
            self->unk618 = (f32) self->camHeight2;
            func_0017CA68((s32) self + 4, 0xD);
        }
        break;
    }
}
