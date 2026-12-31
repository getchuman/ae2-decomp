#include "common.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

/* A row of up to 256 signs in three layers. The names are guesses. */
typedef struct {
    u8 pad0[0x480];
    s32 count;
    u8 pad484[0xC];
    Handle signs[3][0x100];
    u8 pad3490[0x10];
    f32 shift;
    u8 pad34A4[0x2C];
    VecUnion from;
    VecUnion to;
    u8 pad34F0[0x40];
    f32 spacing;
    u8 pad3534[0xC];
    f32 scale;
    u8 pad3544[0xC];
    VecUnion speed;
    s32 state;
} Row;
typedef struct {
    u8 pad0[0x10];
    s32 unk10, unk14, unk18, unk1C;
} Pad;

s128 dvt_send_read_value(s128, s128, s128);
void *pad_data(s32);
s32 window_exists(Handle);
void point_send_set_pos(Handle, s128);
s32 func_002284D0(Handle);
void func_00222BC8(s32, u16);
s16 func_00228510(Handle);
void func_00228670(Handle, f32);
extern s128 D_0051C7C0[];
extern s128 D_0051C7D0[];
extern s128 D_0051C7E0[];
extern s128 D_0051C7F0[];
extern s128 D_0051C800[];
extern s128 D_0051C810[];
extern s128 D_0051C820[];
extern s128 D_0051C830[];
extern s128 D_0051C840[];
extern s128 D_0051C850[];
extern s128 D_0051C860[];
extern s128 D_0051C870[];
extern s32 D_00535754;
extern f32 D_00535758;

void point_kill(Handle);

void func_00263EE8(Row *self) {
    self->shift = -40.0f;
}

/* Removes all signs. */
void func_00263EF8(Row *self) {
    s32 i, j;

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 0x100; j++) {
            if (window_exists(self->signs[i][j]) == 1) {
                point_kill(self->signs[i][j]);
            }
        }
    }
}

/* Moves the row on and sets every sign at its place, depending on its width. */
void func_00263F80(Row *self) {
    VecUnion way, pos;
    f32 widths[8];
#ifndef VERSION_SCPS_15025
    VecUnion a, b, c, d, lead;
#else
    VecUnion a, b, d, lead;
#endif
    s32 i, j, k;

    way.v = vec_normalize(vec_sub(self->to.v, self->from.v));
    if (self->state == 336) {
        self->speed.v = dvt_send_read_value(D_0051C7C0[0], D_0051C7D0[0], unit_w());
        if (D_00535754 != 0) {
            self->shift += self->speed.f[0];
            if (((Pad *) pad_data(0))->unk10 >= 2 || ((Pad *) pad_data(0))->unk14 >= 2 || ((Pad *) pad_data(0))->unk1C >= 2 || ((Pad *) pad_data(0))->unk18 >= 2) {
                self->shift += self->speed.f[0] * 20.0f;
            }
        }
    }
    pos.v = vec_add(self->from.v, vec_scale(way.v, self->shift));
    a.v = dvt_send_read_value(D_0051C7E0[0], D_0051C7F0[0], vec_set(1.0f, 1.0f, 1.0f, 1.0f));
    b.v = dvt_send_read_value(D_0051C800[0], D_0051C810[0], vec_set(1.0f, 1.0f, 1.0f, 1.0f));
#ifdef VERSION_SCPS_15025
    d.v = dvt_send_read_value(D_0051C820[0], D_0051C830[0], unit_w());
    lead.v = dvt_send_read_value(D_0051C840[0], D_0051C850[0], unit_w());
#else
    c.v = dvt_send_read_value(D_0051C820[0], D_0051C830[0], vec_set(1.0f, 1.0f, 1.0f, 1.0f));
    d.v = dvt_send_read_value(D_0051C840[0], D_0051C850[0], unit_w());
    lead.v = dvt_send_read_value(D_0051C860[0], D_0051C870[0], unit_w());
#endif
    widths[0] = a.f[0];
    widths[1] = a.f[1];
    widths[2] = a.f[2];
    widths[3] = a.f[3];
    widths[4] = b.f[0];
    widths[5] = b.f[1];
    widths[6] = b.f[2];
    widths[7] = b.f[3];
    for (i = 0; i < self->count; i++) {
        s32 shown = 0;
        f32 width = 1.0f;
        s32 single;

        window_exists(self->signs[1][i]);
        single = 0;
        if (window_exists(self->signs[0][i])) {
            single = 1;
        }
        if (single) {
            point_send_set_pos(self->signs[0][i], d.v);
        }
        if (!(pos.f[0] < self->to.f[0] - 100.0f) && !(pos.f[0] > self->from.f[0] + 100.0f)) {
            shown = 1;
        }
        for (j = 0; j < 3; j++) {
            if (window_exists(self->signs[j][i])) {
                func_00222BC8(func_002284D0(self->signs[j][i]), shown);
            }
        }
        if (single) {
            s32 kind = func_00228510(self->signs[0][i]);

            width = widths[BY_VERSION((u32) kind < 8 ? kind : 7, kind)];
        } else if (window_exists(self->signs[2][i])) {
            s32 kind = func_00228510(self->signs[2][i]);

#ifdef VERSION_SCPS_15025
            width = widths[kind];
#else
            switch (kind) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
                width = widths[kind];
                break;
            case 6:
            case 7:
            case 8:
            case 9:
                {
                    s32 index = kind - 6;

                    width = c.f[index];
                }
                break;
            }
#endif
        }
        pos.v = vec_sub(pos.v, vec_scale(way.v, self->spacing * (width - 1.0f)));
        if (single) {
            pos.f[0] += low_float(lead.v);
        }
        if (i == self->count - 1) {
            pos.f[0] += low_float(prot3w(lead.v));
        }
        point_send_set_pos(self->signs[1][i], pos.v);
        pos.v = vec_sub(pos.v, vec_scale(way.v, self->spacing * width));
    }
    for (k = 0; k < self->count; k++) {
        for (j = 0; j < 2; j++) {
            if (window_exists(self->signs[j][k])) {
                if (j == 0) {
                    func_00228670(self->signs[j][k], D_00535758);
                } else {
                    func_00228670(self->signs[j][k], self->scale);
                }
            }
        }
    }
}
