#include "common.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"
s32 func_001DA650(s128);
s32 func_001DA8C8(s32);
s32 func_00200330(s32, f32);
s128 func_00200518(s32);
s128 func_002005E8(s32);
s128 func_00338108(s32, s32);
void func_0033AEC8(s32, void *);
s32 func_0033B780(s32);


typedef struct {
    s128 unk0;
    s128 unk10;
    s128 unk20;
    u8 pad30[0x60 - 0x30];
    s128 unk60;
    u8 pad70[0xBC - 0x70];
    s32 unkBC;
    u8 padC0[0xC4 - 0xC0];
    f32 unkC4;
    u8 padC8[0x270 - 0xC8];
    s128 unk270;
    u8 pad280[0x2BC - 0x280];
    s32 unk2BC;
    u8 pad2C0[0x2C4 - 0x2C0];
    s32 unk2C4;
    u8 pad2C8[0x2CC - 0x2C8];
    s32 unk2CC;
    u8 pad2D0[0x3C0 - 0x2D0];
    s128 unk3C0;
    f32 unk3D0;
    f32 unk3D4;
    f32 unk3D8;
} Object;

void func_00310DC8(s32 arg0, Object *self, s32 stop) {
    f32 speed;
    s32 handle, result;

    self->unk2CC &= ~0x68;
    if (!self->unkBC) {
        if (stop) {
            if (vec_x(vec_length(self->unk3C0)) != 0.0f && !(self->unk2BC & 1)) {
                s128 previous = self->unk3C0;

                self->unk2CC |= 8;
                self->unk3C0 = vec_add(self->unk3C0, vec_scale(self->unk60, self->unk3D8));
                if (vec_x(vec_dot(previous, self->unk3C0)) <= 0.0f) {
                    self->unk2CC = (self->unk2CC | 0x40) & ~8;
                    self->unk3C0 = vec_unit_w();
                }
                self->unk2C4 &= ~1;
            }
        } else {
            if (vec_is_nonzero(self->unk270)) {
                if (self->unk3D4 != 0.0f) {
                    speed = self->unk3D4;
                } else {
                    handle = func_0033B780(func_001DA650(self->unk270));
                    if (!handle) {
                        return;
                    }
                    if (func_001DA8C8(handle) & 4) {
                        speed = low_float(func_00338108(handle, 1));
                    } else {
                        speed = 0.0f;
                    }
                }
            } else {
                speed = self->unk3D4;
            }
            if (speed != 0.0f) {
                s128 axis = self->unk60;

                self->unk3C0 = vec_add(self->unk3C0, vec_scale(axis, speed));
                if (vec_x(vec_length(self->unk3C0)) > self->unk3D0 * 10.0f) {
                    self->unk3C0 = vec_scale(axis, self->unk3D0 * 10.0f);
                    if (speed < 0.0f) {
                        self->unk3C0 = vec_scale(self->unk3C0, -1.0f);
                    }
                    self->unk2CC |= 0x20;
                }
            }
        }
        self->unk0 = vec_add_xyz(self->unk20, self->unk3C0);
        return;
    }
    func_0033AEC8(arg0, self);
    speed = 0.0f;
    if (stop) {
        self->unkC4 = -1.0f;
        if (!(self->unk2BC & 1)) {
            self->unk2CC |= 8;
            speed = self->unk3D8;
            speed = -float_abs(speed);
        }
        if (self->unk2C4 & 0x10)
            self->unk2CC = (self->unk2CC | 0x40) & ~8;
    } else {
        self->unkC4 = 1.0f;
        if (vec_is_nonzero(self->unk270)) {
            if (self->unk3D4 != 0.0f)
                speed = self->unk3D4;
            else {
                handle = func_0033B780(func_001DA650(self->unk270));
                if (!handle)
                    return;
                if (func_001DA8C8(handle) & 4)
                    speed = low_float(func_00338108(handle, 1));
            }
        } else
            speed = self->unk3D4;
        speed = float_abs(speed);
        if (self->unk2C4 & 0x80)
            self->unk2CC |= 0x20;
    }
    if (self->unk2CC & 0x60) {
        self->unk2C4 |= 1;
        return;
    }
    self->unk2C4 &= ~1;
    result = func_00200330(self->unkBC, speed);
    if (result == -1) {
        if (self->unkC4 < 0.0f)
            self->unk2C4 |= 0x10;
        else
            self->unk2C4 |= 0x80;
        self->unk2C4 |= 8;
    } else if (!result) {
        self->unk0 = func_00200518(self->unkBC);
        self->unk10 = func_002005E8(self->unkBC);
        self->unk2C4 &= ~0x198;
    }
}
