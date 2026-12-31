#include "common.h"
#include "m2c_macros.h"
#include "pad_recording.h"
#include "game.h"

void *memset(void *, s32, s32);
void func_0022FC50(s32);
s32 sound_play(s32);
void *pad_data(s32);
extern s32 D_005354D4;

void func_0022FE70(Pad *self) {
    u8 dir[2];
    f32 phase[2];
    s32 i;
    u8 *old;
    s32 clock;

    memset(dir, 0, sizeof(dir));
    memset(phase, 0, sizeof(phase));
    if (self->rec.playback == 1) {
        func_0022F5A8(self);
        return;
    }
    if (self->disabled == 1 || self->mode == 0x9823) {
        return;
    }
    /* Map each stick angle to one of eight directions on a number pad. */
    for (i = 0; i < 2; i++) {
        if (M2C_FIELD((s32)pad_data(self->padIndex) + ((u32)i << 2), f32 *, 0x78) > 0x1.999998p-4f) {
            phase[i] = M2C_FIELD(pad_data(self->padIndex) + i * 4, f32 *, 0x80) + 0x1.921fb4p+1f;
            if (phase[i] < 0x1.921fb4p-2f || phase[i] > 0x1.78fdb8p+2f) {
                dir[i] = 8;
            } else if (phase[i] >= 0x1.46b9c2p+2f) {
                dir[i] = 9;
            } else if (phase[i] >= 0x1.1475cap+2f) {
                dir[i] = 6;
            } else if (phase[i] >= 0x1.c463aap+1f) {
                dir[i] = 3;
            } else if (phase[i] >= 0x1.5fdbbcp+1f) {
                dir[i] = 2;
            } else if (phase[i] >= 0x1.f6a7ap+0f) {
                dir[i] = 1;
            } else if (phase[i] >= 0x1.2d97c6p+0f) {
                dir[i] = 4;
            } else if (phase[i] >= 0x1.921fb4p-2f) {
                dir[i] = 7;
            }
        } else {
            dir[i] = 0;
        }
    }
    if (self->dir[0] != dir[0] || self->dir[1] != dir[1]) {
        self->changed = 1;
        self->lastChange = (s32) D_003B20A0.frame;
    } else {
        self->changed = 0;
    }
    clock = D_005354D4;
    i = 0;
    old = self->dir;
    for (; i < 2; i++) {
        if (M2C_MEMBER(old + i, u8 *, 0) != dir[i]) {
            self->times[i] = M2C_FIELD(clock, f32 *, 0x68);
        }
    }
    self->dir[0] = dir[0];
    self->dir[1] = dir[1];
    if (self->rec.recording == 1) {
        func_0022F640(self, self->changed);
    }
    if (self->changed == 1) {
        func_0022FC50((s32)self);
    }
    if (self->changed && M2C_FIELD(self, u16 *, 0x38) == 0x406) {
        sound_play(0x31E9);
    }
}
