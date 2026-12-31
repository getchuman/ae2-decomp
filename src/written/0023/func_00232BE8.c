#include "common.h"
#include "float_minmax.h"

typedef struct {
    s32 a, b;
} Timer;

typedef struct {
    u8 pad0[0x10];
    s64 unk10;
    u8 pad18[0x4];
    f32 unk1C;
    u8 pad20[0x5C];
    s32 unk7C;
    Timer unk80, unk88;
    u8 pad90[0x78];
    f32 unk108;
} Meter;

void channel_set_tempo(s32, s32);

static inline s32 count_of(Timer *timer) {
    return timer->b;
}

void func_00232BE8(Meter *self) {
    self->unk88.a = 0;
    self->unk88.b = 0;
    if (count_of(&self->unk88) == 1 || count_of(&self->unk88) >= 0x1F) {
        self->unk1C -= 1.0f;
        if (self->unk1C < 10.0f) {
            self->unk1C = 10.0f;
        }
    }
    self->unk80.a = 0;
    self->unk80.b = 0;
    if (count_of(&self->unk80) == 1 || count_of(&self->unk80) >= 0x1F) {
        self->unk108 -= 1.0f;
        if (self->unk108 < 10.0f) {
            self->unk108 = 10.0f;
        }
    }
    if (self->unk10 == 4 || self->unk10 == 2) {
        if (self->unk7C == 1) {
            channel_set_tempo(1, self->unk1C);
        } else {
            channel_set_tempo(1, self->unk108);
        }
    }
}
