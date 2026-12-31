#include "common.h"
#include "messages.h"
#include "mmi.h"
#include "script_stack.h"

/* The names are guesses. */
typedef struct {
    s128 name;
    u8 unk10[8];
    s32 unk18;
    u8 unk1C[4];
} Slot;
typedef struct {
    s128 place;
    u8 unk10[8];
    s32 open;
    u8 unk1C[4];
} SlotState;
typedef struct {
    u8 unk0[0x3F4];
    s32 unk3F4;
    u8 unk3F8[8];
    Slot slots[13];
    SlotState states[12];
    u8 unk720[0x268];
    f32 share;
    s32 values[11];
    s32 sum;
    u8 unk9BC[0x10];
    s32 any;
} Self;

s32 func_001BB1D8(s32);
s32 func_001BB2A8(s32);
s32 object_find(s128);
s32 func_001DA6F8(s32);
s128 object_position(s32);
s32 func_001DA978(s32);
s32 func_002FEFC8(Self *, s32);
s32 t_gallery_menu(s32, s32, void *);
void t_gallery_title_zoom(Self *);
s32 func_00301DE0(s32);
void func_00303830(s32, Self *);
void t_gallery_place_models(s32, Self *);
s32 func_0032F1A8(s32);
s32 func_0032F1C0(s32);
void func_00337C70(s128, s32);
void stage_object_step(s32, Self *, s32);
void func_0033B558(s32, Self *);
s32 func_0033BA90(s32, Self *);
void func_0033C378(Self *, s32 (*)(s32, s32, void *), Self *);

/* Tells twelve objects whether they are open and works out how much of everything there is to collect has been collected. */
s128 t_gallery_step(s32 id, Self *self, s128 unused) {
    s32 i, k;
    s32 any, found, open;
    s32 limits, values;
    f32 limit, value;

    any = 0;
    for (i = 0; i < 12; i++) {
        found = func_002FEFC8(self, i);
        if (found != 0) {
            open = self->states[i].open;
            any = 1;
            self->slots[i].unk18 = found;
            if (open == 0) {
                send_message(func_001DA978(func_001DA6F8(object_find(self->slots[i].name))), 0x36,
                             vec_with_word_x(0, open));
                self->states[i].open = 1;
            }
        } else {
            open = self->states[i].open;
            if (open == 1) {
                send_message(func_001DA978(func_001DA6F8(object_find(self->slots[i].name))), 0x36,
                             vec_with_word_x(0, open));
                self->states[i].open = 0;
            }
        }
    }
    limits = 0;
    limit = 0.0f;
    values = 0;
    value = 0.0f;
    self->any = any;
    for (k = 0; k < 28; k++) {
        if (func_0032F1A8(k) == 0) {
            limits += func_001BB1D8(func_0032F1C0(k));
            values += func_001BB2A8(func_0032F1C0(k));
        }
    }
    self->sum = values;
    for (k = 0; k < 12; k++) {
        if (k == 9) {
            continue;
        }
        if (k == 10) {
            continue;
        }
        if (k == 11) {
            limit += (f32)limits;
            value += (f32)values;
        } else {
            s32 most = func_00301DE0(k);

            value += (f32)self->values[k];
            limit += (f32)most;
        }
    }
    self->share = value / limit;
    if (self->unk3F4 == 0) {
        for (i = 0; i < 12; i++) {
            if (self->states[i].open >= 0) {
                func_00337C70(self->slots[i].name, 1);
                self->states[i].place = object_position(func_001DA6F8(object_find(self->slots[i].name)));
            }
        }
        self->unk3F4++;
    }
    func_00303830(id, self);
    t_gallery_place_models(id, self);
    t_gallery_title_zoom(self);
    stage_object_step(id, self, 0);
    func_0033B558(id, self);
    if (func_0033BA90(id, self) & 0x1E) {
        return 0;
    }
    func_0033C378(self, t_gallery_menu, self);
    return 0;
}
