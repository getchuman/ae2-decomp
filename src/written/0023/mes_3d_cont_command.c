#include "common.h"
#include "mmi.h"
#include "vu0.h"

typedef struct {
    u8 pad0[0xA4];
    u16 unkA4[2], unkA8[2], unkAC[2], unkB0[2];
    f32 unkB4[2], unkBC[2];
    u8 padC4[0xC];
    s128 unkD0[2], unkF0[2];
} Wave;

s32 func_0018C860(s32, s32, s128);
void func_00237130(Wave *);
extern s32 D_0048BDA0[];

void mes_3d_cont_command(Wave *self, s32 kind, s32 value) {
    s32 which, turn;

    switch (kind) {
    case 0:
    case 3:
    case 4:
        func_0018C860(D_0048BDA0[value], 0xFF, vec_words(kind == 0 ? 0x111CEE : kind == 3 ? 0x111CED : kind == 4 ? 0x111CEF : 0, 0, 0, 0));
        break;
    case 1:
    case 2:
        which = kind != 1;
        if (value < 10) {
            if (value >= 0 && value < 8) {
                value &= 7;
                self->unkA4[which] = 1;
                self->unkA8[which] = 0;
                self->unkAC[which] = 0;
                self->unkB4[which] = value * 0.78539813f;
            } else if (value == 8) {
                self->unkB4[which] = 0.0f;
                self->unkA4[which] = 0;
                self->unkA8[which] = 0;
                self->unkAC[which] = 0;
                self->unkD0[which] = self->unkF0[which] = vec_set(self->unkB4[which], self->unkB4[which], self->unkB4[which], self->unkB4[which]);
            } else if (value == 9) {
                self->unkA4[which] = 0;
                self->unkA8[which] = 1;
                self->unkB0[which] = 1;
                self->unkAC[which] = 0;
            }
        } else {
            if (value / 10 == 1) {
                turn = value % 10;
                if (turn >= 0 && turn < 8) {
                    self->unkA4[which] = 0;
                    self->unkA8[which] = 0;
                    self->unkAC[which] = 1;
                    self->unkB4[which] = turn * 0.78539813f;
                } else if (turn == 9) {
                    self->unkA4[which] = 0;
                    self->unkA8[which] = 1;
                    self->unkB0[which] = 0;
                    self->unkAC[which] = 0;
                }
            }
        }
        break;
    case 0x63:
        if (value == 0x63) {
            func_0018C860(0x15, 0, 0);
            func_00237130(self);
        }
        break;
    case 0x5B:
        func_0018C860(0x17, 0, 0);
        break;
    case 0x5C:
        func_0018C860(0x18, 0, 0);
        break;
    }
}
