#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "boss/boss_blue.h"
void func_00143390(s32, s32, s32);
void func_00143708(s32, s32, s32);
extern s32 D_003B2B00[][2];

void func_00143CA8(BossBlue *self) {
    s32 n = self->unk4AC;
    s32 a = D_003B2B00[n][0];
    s32 b = D_003B2B00[n][1];

    switch (M2C_FIELD((s32) self, u32 *, 0x4A4)) {
    case 0:
        if (self->unk4A8-- <= 0) {
            func_00143390((s32) self, 0, 0);
            func_00143390((s32) self, 1, 0);
            func_00143390((s32) self, 2, 0);
            func_00143390((s32) self, 3, 0);
            self->unk4A8 = self->signalBTime;
            self->unk4A4++;
        }
        break;
    case 1:
        if (self->unk4A8-- <= 0) {
            func_00143390((s32) self, a, 1);
            func_00143390((s32) self, b, 1);
            self->unk4A8 = self->signalYTime;
            self->unk4A4++;
        }
        break;
    case 2:
        if (self->unk4A8-- <= 0) {
            func_00143390((s32) self, a, 2);
            func_00143390((s32) self, b, 2);
            self->unk4A8 = self->signalRTime;
            self->unk4A4++;
        }
        break;
    case 3:
        if (self->unk4A8-- <= 0) {
            func_00143390((s32) self, a, 0);
            func_00143390((s32) self, b, 0);
            self->unk4A8 = self->flickerTime;
            self->unk4A4++;
        }
        break;
    case 4:
        func_00143708((s32) self, a, (self->unk4A8 >> 1) & 1);
        func_00143708((s32) self, b, (self->unk4A8 >> 1) & 1);
        if (self->unk4A8-- <= 0) {
            func_00143708((s32) self, a, 1);
            func_00143708((s32) self, b, 1);
            self->unk4A8 = self->signalBTime - self->flickerTime;
            self->unk4A4++;
        }
        break;
    case 5:
        self->unk4AC ^= 1;
        self->unk4A4 = 1;
        break;
    }
}
