#include "common.h"
#include "mmi.h"
#include "vu0.h"

typedef struct {
    u8 pad0[0xA4];
    u16 unkA4[2], unkA8[2], unkAC[2], unkB0[2];
    f32 unkB4[2], unkBC[2];
    u8 padC4[0xC];
    s128 unkD0[2], unkF0[2];
    u8 pad110[0x50];
    u16 unk160;
} Wave;

f32 func_001A2C40(f32);
s32 func_0018C860(s32, s32, s128);

void func_00237198(Wave *self) {
    f32 angle, part, x;
    s32 i;

    if (self->unk160 == 1) {
        for (i = 0; i < 2; i++) {
            if (self->unkA4[i] == 1) {
                x = func_001A2C40(self->unkB4[i]);
                self->unkD0[i] = vec_set(x, func_001A2C40(self->unkB4[i] - 1.5707963f), 0.0f, 0.0f);
            } else if (self->unkA8[i] == 1) {
                {
                    Globals *globals = &D_003B20A0;

                    angle = globals->unk44;
                }
                angle *= 0.25f;
                if (self->unkB0[i] == 0) {
                    angle = 3.1415926f - angle;
                }
                x = func_001A2C40(angle);
                self->unkD0[i] = vec_set(x, func_001A2C40(angle - 1.5707963f), 0.0f, 0.0f);
            } else if (self->unkAC[i] == 1) {
                self->unkBC[i] += 0.14f;
                if (self->unkBC[i] > 3.0f) {
                    self->unkBC[i] = -3.5f;
                }
                part = self->unkBC[i];
                if (part >= 0.92f) {
                    part = 0.92f;
                }
                if (part <= 0.0f) {
                    part = 0.0f;
                }
                x = func_001A2C40(self->unkB4[i]);
                self->unkD0[i] = vec_scale(vec_set(x, func_001A2C40(self->unkB4[i] - 1.5707963f), 0.0f, 0.0f), 0.92f - part);
            } else {
                self->unkD0[i] = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
            }
            self->unkF0[i] = vec_add(self->unkF0[i], vec_scale(vec_sub(self->unkD0[i], self->unkF0[i]), 0.33333332f));
            func_0018C860(i == 0 ? 0x10 : 0x11, 0xFF, self->unkF0[i]);
        }
    }
}
