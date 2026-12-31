#include "common.h"
#include "handle.h"

typedef struct {
    s32 unk0[4];
} Digit;
typedef struct {
    u8 pad0[0x238];
    f32 time;
    u8 pad23C[0x14];
    Digit minutes[2], seconds[2];
    Digit tenth, hundredth, thousandth;
    u8 pad2C0[0x2C];
    s32 shownSeconds[2], shownMinutes[2];
    f32 secondsFlash[2], minutesFlash[2];
    s32 unk30C;
} Clock;

void func_0026A710(Digit *);
void func_0026B7B8(Handle, s32, s32);
extern f32 D_00535800;

/* Shows the time: minutes, seconds and thousandths; no digits while it is negative. */
void func_0026BD18(Clock *self) {
    s32 seconds[2], minutes[2];
    s32 i;

    if (self->time < 0.0f) {
        func_0026B7B8(*(Handle *) &self->tenth, -1, self->unk30C);
        func_0026B7B8(*(Handle *) &self->hundredth, -1, self->unk30C);
        func_0026B7B8(*(Handle *) &self->thousandth, -1, self->unk30C);
    } else {
        s32 part = (s32) (self->time * 1000.0f) % 1000;

        func_0026B7B8(*(Handle *) &self->tenth, part / 100 % 10, self->unk30C);
        func_0026B7B8(*(Handle *) &self->hundredth, part / 10 % 10, self->unk30C);
        func_0026B7B8(*(Handle *) &self->thousandth, part % 10, self->unk30C);
    }
    if (self->time < 0.0f) {
        seconds[0] = seconds[1] = -1;
    } else {
        s32 part = (s32) self->time % 60;

        seconds[0] = part / 10 % 10;
        seconds[1] = part % 10;
    }
    for (i = 0; i < 2; i++) {
        func_0026B7B8(*(Handle *) &self->seconds[i], seconds[i], self->unk30C);
        if (seconds[i] != self->shownSeconds[i]) {
            self->secondsFlash[i] = D_00535800;
        }
    }
    if (seconds[0] != self->shownSeconds[0]) {
        func_0026A710(&self->seconds[0]);
        func_0026A710(&self->seconds[1]);
    }
    if (self->time < 0.0f) {
        minutes[0] = minutes[1] = -1;
    } else {
        s32 part = (s32) self->time / 60;

        minutes[0] = part / 10 % 10;
        minutes[1] = part % 10;
    }
    for (i = 0; i < 2; i++) {
        func_0026B7B8(*(Handle *) &self->minutes[i], minutes[i], self->unk30C);
        if (minutes[i] != self->shownMinutes[i]) {
            self->minutesFlash[i] = 1.2f;
        }
    }
    if (minutes[1] != self->shownMinutes[1]) {
        func_0026A710(&self->seconds[0]);
        func_0026A710(&self->seconds[1]);
        func_0026A710(&self->minutes[0]);
        func_0026A710(&self->minutes[1]);
        func_0026A710(&self->tenth);
        func_0026A710(&self->hundredth);
        func_0026A710(&self->thousandth);
    }
    self->shownSeconds[0] = seconds[0];
    self->shownSeconds[1] = seconds[1];
    self->shownMinutes[0] = minutes[0];
    self->shownMinutes[1] = minutes[1];
}
