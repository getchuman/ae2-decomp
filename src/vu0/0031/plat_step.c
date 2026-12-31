#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "messages.h"
#include "menu_input.h"

/* What plat_step shows of its second argument. The names are guesses. */
typedef struct {
    s128 unk0, unk10;
    u8 pad20[0x40];
    s128 unk60;
    u8 pad70[0x50];
    s32 unkC0;
    u8 padC4[0x6C];
    s128 unk130[4];
    u8 pad170[0x40];
    s128 unk1B0;
    u8 pad1C0[0x70];
    s128 unk230;
    u8 pad240[0x78];
    s32 unk2B8;
    s32 unk2BC;
    u8 pad2C0[0xC];
    s32 unk2CC;
    u8 pad2D0[8];
    s32 unk2D8;
    u8 pad2DC[8];
    s32 unk2E4;
    u8 pad2E8[0x18];
    s128 unk300;
    u8 pad310[0xB0];
    f32 unk3C0;
    f32 unk3C4;
    u8 pad3C8[0x18];
    f32 unk3E0;
    f32 unk3E4;
    f32 unk3E8;
    f32 unk3EC;
} Work;

s32 func_001DA978(s32);
s32 func_00312488(s32, Work *);
void func_003127E0(s32, Work *);
void func_003129A8(Work *, s128, s128);
s128 object_param(s32, s32);
void object_set_param(s32, s32, s128);
void stage_object_step(s32, Work *, s128 *);
void func_0033B3C8(s32, Work *);
void func_0033B558(s32, Work *);
void func_0033B678(s32, Work *);
s32 func_0033BA90(s32, Work *);
void func_0033BC40(s32, Work *);
void func_0033BE20(s32, Work *);
void func_0033BF30(s32, Work *);

/* One step of an object. With 2 in unk2BC, unk230 receives `way` without a value; the game does the same. */
s128 plat_step(s32 arg0, Work *self, s128 data) {
    VecUnion way, length;
    f32 factor;

    if (func_00312488(arg0, self)) {
        stage_object_step(arg0, self, &self->unk1B0);
    } else {
        stage_object_step(arg0, self, NULL);
    }
    if (self->unk3E0 != 0.0f && (self->unk2BC & 0x10)) {
        if (self->unk3E4 != 0.0f) {
            factor = 0.05f;
            self->unk3EC = float_max(self->unk3E4 / self->unk3E0, 0.6f);
        } else {
            self->unk3EC = 0.0f;
            factor = 0.1f;
        }
        self->unk3E8 = self->unk3E8 - (self->unk3E8 - self->unk3EC) * factor;
        mat_scale(self->unk130, self->unk130, vec_set(self->unk3E8, self->unk3E8, self->unk3E8, 1.0f));
        self->unk2CC |= 8;
        object_set_param(arg0, 1, vec_with_y(object_param(arg0, 1), self->unk3E8));
        if (self->unk3E8 <= 0.3f) {
            send_message(func_001DA978(arg0), 0x36, vec_with_word_x((s128) 0, 1));
        }
    } else {
        self->unk2CC |= 8;
        object_set_param(arg0, 1, vec_with_y(object_param(arg0, 1), 1.0f));
    }
    func_0033B558(arg0, self);
    func_0033B678(arg0, self);
    func_0033B3C8(arg0, self);
    func_0033BC40(arg0, self);
    func_003127E0(arg0, self);
    func_0033BF30(arg0, self);
    if (func_0033BA90(arg0, self) & 0x1E) {
        return 0;
    }
    func_0033BE20(arg0, self);
    if (self->unk2D8 != 0) {
        if (self->unk2E4 & 1) {
            if (!(self->unk2BC & 2)) {
                factor = self->unk3C0;
                way.v = vec_scale(self->unk60, factor);
            }
            self->unk230 = way.v;
            self->unk2E4 &= ~1;
        }
        if (self->unk3C4 != 0.0f) {
            self->unk230 = vec_unit_w();
        }
        if (self->unk2E4 & 2) {
            length.v = vec_length(self->unk300);
            D_003E01C0[0].buttons |= 0x800;
            factor = self->unk3C4 * length.f[0];
            way.v = vec_scale(vec_axis_y(), factor);
            self->unk2E4 &= ~2;
        }
    }
    if (self->unkC0 != 0 && !(self->unk2B8 & 0x80)) {
        func_003129A8(self, self->unk0, self->unk10);
    }
    return 0;
}
