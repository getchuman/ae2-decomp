#include "common.h"
#include "m2c_macros.h"
#include "pad_recording.h"

void *func_00392EC4(void *, s32, s32);
void func_0022FC50(s32);
s32 func_001B79C0(s32);
s32 func_00223810(s32);
extern s32 D_003B20E4[];
extern s32 D_005354D4;

void func_0022FE70(Pad *self) {
    u8 dir[2];
    f32 phase[2];
    s32 i;
    u8 *old;
    /* Keep the timer base in t1 for the second loop, matching the original. */
    register s32 clock __asm__("$9");

    func_00392EC4(dir, 0, sizeof(dir));
    func_00392EC4(phase, 0, sizeof(phase));
    if (self->rec.playback == 1) {
        func_0022F5A8(self);
        return;
    }
    if (self->disabled == 1 || self->mode == 0x9823) {
        return;
    }
    /* Map each stick angle to one of eight directions on a number pad. */
    for (i = 0; i < 2; i++) {
        if (M2C_FIELD((s32)func_00223810(self->padIndex) + ((u32)i << 2), f32 *, 0x78) > 0x1.999998p-4f) {
            phase[i] = M2C_FIELD(func_00223810(self->padIndex) + i * 4, f32 *, 0x80) + 0x1.921fb4p+1f;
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
        self->lastChange = D_003B20E4[0];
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
        func_001B79C0(0x31E9);
    }
}
