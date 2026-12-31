#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_blue.h"

s32 func_00142BB0(s32, s128, s32, s32, s32);
s128 direction_between(s128, s128);
s128 boss_place(s32);
s128 func_00142B30(s32);
s128 func_00142B48(s32, s32);
void func_00139938(s32, s128, s128, f32, s32);
s32 func_00139998(s32);
f32 boss_distance_to(s32, s128);

s32 func_00142EB8(BossBlue *self) {
    s32 o = self->unk0;
    s128 to, from;
    s32 r = 1;
    if (self->unk3C4 == 0) return 0;
    switch (self->unk3C8) {
    case 0:
        self->unk3F0 = func_00142BB0((s32) self, self->unk3E0.v, (s32) self + 0x3D0, 0, 0);
        if (self->unk3F0 == -1) {
            to = self->unk3E0.v;
            from = direction_between(boss_place(o), to);
        } else {
            to = func_00142B30(self->unk3F0);
            from = func_00142B48(self->unk3F0, self->unk3D0);
        }
        func_00139938(o, to, from, self->unk3F4, 1);
        self->unk3C8++;
        func_00142EB8((s32) self);
        break;
    case 1:
        if (func_00139998(o) == 0) {
            if (boss_distance_to(o, self->unk3E0.v) < 10.0f) {
                self->unk3C8++;
            } else {
                self->unk3C8 = 0;
                func_00142EB8((s32) self);
            }
        }
        break;
    case 2:
        self->unk3C4 = 0;
        r = 0;
        break;
    }
    return r;
}
