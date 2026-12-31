#include "common.h"
#include "mmi.h"
#include "script_stack.h"
#include "vu0.h"
#include "game.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad0[0x94];
    s32 effect;
    s32 kind;
    u8 pad9C[0x34];
} Part; /* size 0xD0 */
typedef struct {
    u8 pad0[0x2B8];
    s32 unk2B8, unk2BC;
    u8 pad2C0[0x100];
    s32 places[4];
    s32 place;
    s32 unk3D4[11];
    s128 unk400;
    s32 unk410;
    Part *parts;
    s32 unk418, unk41C, unk420, unk424;
    f32 unk428, unk42C, unk430, unk434, unk438, unk43C, unk440, unk444, unk448, unk44C;
    s32 state;
    f32 unk454, unk458;
    s32 unk45C, unk460;
    f32 unk464;
    s32 count;
    s32 unk46C;
    s128 names[8];
    s32 unk4F0[8];
} Object; /* size 0x510 */

s32 func_001DA978(s32);
Part *heap_alloc(s32, s32, s32);
s32 object_find(s128);
s32 script_read_counts(s32 *, s32, s32);
void stage_object_create(s32, Object *, s32);
void func_00338730(s32, Object *, s32);
void func_00338768(s32, Object *, s32);
s32 arr_add(s128);
void arr_set_flags(s32, s32);
void arr_hide(s32);
s32 func_0035DEF8(s128);

extern s32 D_0053479C;

/* Reads the arguments of the script: up to four places, and up to eight kinds of parts with a number for each; what is left of the
   whole number is filled at random with the kinds that have no number. */
s128 t_exp_create(s32 arg0, Object *self, s128 arg2) {
    s32 counts[8];
    s128 others[8];
    s32 total, used, n, i, k;
    Part *part;
    s128 name;

    self->parts = heap_alloc(0x3400, func_001DA978(arg0), D_0053479C);
    func_00338730(arg0, self, 0xF);
    func_00338768(arg0, self, 0x10);
    if (self->unk2BC & 0x80) {
        stage_object_create(arg0, self, 0x800);
    } else {
        stage_object_create(arg0, self, 0);
    }
    func_00338730(arg0, self, 0xF);
    func_00338768(arg0, self, 0x10);
    self->unk46C = 0;
    script_read_counts(self->unk3D4, 4, 11);
    for (i = 0, used = 0; i < 4; i++) {
        name = script_arg(i);

        if (vec_is_nonzero(name)) {
            used++;
            self->places[i] = object_find(name);
        } else {
            self->places[i] = 0;
        }
    }
    if (used == 0) {
        self->place = -1;
    } else {
        self->place = 0;
    }
    if (self->unk2BC & 0x80) {
        self->state = 0;
        self->place = -1;
    } else {
        self->state = -1;
    }
    self->unk418 = low_word(script_arg(0x19));
    self->unk41C = low_word(script_arg(0x1A));
    total = self->unk418 * self->unk41C;
    script_read_counts(counts, 0x1B, 8);
    for (i = 0; i < 8; i++) {
        self->unk4F0[i] = 0;
    }
    part = self->parts;
    for (i = 0, used = 0; i < 8; i++) {
        name = script_arg(i + 0x11);

        self->names[i] = name;
        for (k = 0; k < counts[i]; k++) {
            part->kind = func_0035DEF8(name);
            part->effect = arr_add(name);
            if (self->unk2B8 & 0x80000000) {
                arr_set_flags(part->effect, 2);
            }
            arr_hide(part->effect);
            part++;
            used++;
        }
    }
    for (i = 0; i < 8; i++) {
        others[i] = 0;
    }
    n = 0;
    for (i = 0; i < 8; i++) {
        name = script_arg_of(D_003B2140[0], i + 0x11);

        if (vec_is_nonzero(name) && counts[i] == 0) {
            others[n++] = name;
        }
    }
    if (n != 0) {
        for (i = 0; i < total - used; i++) {
            name = others[random_below(n)];

            part->kind = func_0035DEF8(name);
            part->effect = arr_add(name);
            arr_hide(part->effect);
            part++;
        }
    }
    if (n == 0) {
        total = used;
    }
    self->count = total;
    self->unk434 = low_float(script_arg(0x23));
    self->unk448 = low_float(script_arg(0x24));
    self->unk444 = low_float(script_arg(0x25));
    self->unk424 = self->unk420 = low_word(script_arg(0x26));
    self->unk42C = low_float(script_arg(0x29)) * 10.0f;
    self->unk430 = low_float(script_arg(0x28));
    self->unk428 = low_float(script_arg(0x27));
    self->unk440 = low_float(script_arg(0x2A));
    self->unk44C = low_float(script_arg(0x2B));
    self->unk454 = low_float(script_arg(0x2C)) * 10.0f;
    self->unk458 = low_float(script_arg(0x2D));
    self->unk45C = low_word(script_arg(0x2E));
    self->unk464 = low_float(script_arg(0x2F)) * 10.0f;
    self->unk460 = low_word(script_arg(0x30));
    self->unk400 = vec_set(low_float(script_arg(0x31)) * 10.0f, low_float(script_arg(0x32)) * 10.0f, low_float(script_arg(0x33)) * 10.0f, 0.0f);
    self->unk438 = self->unk43C = low_float(script_arg(0x34));
    self->unk410 = 0;
    return 0;
}
