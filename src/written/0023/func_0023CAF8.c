#include "common.h"
#include "mmi.h"
#include "handle.h"
#include "vu0.h"

typedef struct {
    Handle items[10];
} Row;

typedef struct {
    u8 unk0[0x20];
    s128 unk20;
    s32 unk30;
    u8 unk34[0xC];
    Handle unk40[0x80];
    u8 unk840[0x10];
    Handle unk850;
    Handle unk860;
    Handle unk870;
    Handle unk880;
    Handle unk890;
    Handle unk8A0;
    Handle unk8B0;
    Handle unk8C0;
    Handle unk8D0;
    Handle unk8E0[3];
    Handle unk910[3];
    Handle unk940;
    Handle unk950;
    Handle unk960;
    Handle unk970;
    Handle unk980[3];
    Handle unk9B0[2];
    Handle unk9D0[2];
    Handle unk9F0[20];
    u8 unkB30[0x10];
    Handle unkB40;
    s32 unkB50;
    s32 unkB54;
    u8 unkB58[4];
    s32 unkB5C;
    u8 unkB60[0x18];
    s32 unkB78[16];
} Menu;

s128 dvt_send_read_value(s128, s128, s128);
s128 func_0023CAA0(s128);
void func_0026B408(Handle *, s128);
s32 snprintf(void *, s32, void *, ...);
extern u8 D_00519808[];
extern s128 D_005198A0;
extern s128 D_005198B0;
extern s128 D_005198C0;
extern s128 D_005198D0;
extern s128 D_005198E0;
extern s128 D_005198F0;
extern s128 D_00519900;
extern s128 D_00519910;
extern s128 D_00519920;
extern s128 D_00519930;
extern s128 D_00519940;

/* The offset of an entry in a table of positions; the second name ends in a number. */
#define entry_y(list, index) ({ s128 name = 0; s128 size; snprintf(&name, sizeof(name), D_00519808, index); size = dvt_send_read_value(list, name, vec_unit_w()); (s32) ((f32) base + low_float(pcpyud_a0(size))); })
/* Matching device for the last use of the format string. Naming $a2 here keeps its move before the buffer address. */
#define entry_last(list, index) ({ s128 name = 0; s128 size; register u8 *fmt __asm__("$6") = D_00519808; snprintf(&name, sizeof(name), fmt, index); size = dvt_send_read_value(list, name, vec_unit_w()); (s32) ((f32) base + low_float(pcpyud_a0(size))); })

#define move_to(handle, x, y) func_0026B408(handle, func_0023CAA0(vec_words(x, y, 0, 0)))

#ifdef VERSION_SCPS_15025
void func_0023CAF8(Menu *self) {
    s32 i;
    s32 j;
    s32 row;
    Handle *p;
    Handle *q;

    move_to((Handle *) self->unk840, 0x86, 0x2A);
    move_to(&self->unk850, 0x86, 0x4A);
    move_to(&self->unk860, 0x86, 0x6A);
    move_to(&self->unk870, 0x86, 0x8A);
    move_to(&self->unk880, 0x86, 0xAA);
    move_to(&self->unk890, 0x86, 0xCA);
    move_to(&self->unk8A0, 0x86, 0xEA);
    move_to(&self->unk8B0, 0x86, 0x10A);
    move_to(&self->unk8C0, 0x86, 0x136);
    move_to(&self->unk8D0, 0x86, 0x162);
    move_to(&self->unk8E0[0], 0x12E, 0x2A);
    move_to(&self->unk910[0], 0x192, 0x2A);
    move_to(&self->unk8E0[1], 0x12E, 0x4A);
    move_to(&self->unk910[1], 0x192, 0x4A);
    move_to(&self->unk8E0[2], 0x12E, 0x6A);
    move_to(&self->unk910[2], 0x192, 0x6A);
    move_to(&self->unk950, 0x192, 0x8A);
    move_to(&self->unk940, 0x12E, 0x8A);
    q = self->unk9D0;
    for (i = 0, p = self->unk9B0, row = 0xAA; i < 2; i++, q++, p++, row += 0x20) {
        move_to(p, 0x106, row);
        move_to(q, 0x1BE, row);
        for (j = 0; j < 10; j++) {
            move_to(&self->unk9F0[i * 10 + j], 0x11A + j * 0x10, row);
        }
    }
    move_to(&self->unk960, 0x12E, 0xEA);
    move_to(&self->unk970, 0x192, 0xEA);
    move_to(&self->unk980[0], 0x15E, 0x10A);
    move_to(&self->unk980[1], 0x15E, 0x136);
    move_to(&self->unk980[2], 0x15E, 0x162);
}
#else
void func_0023CAF8(Menu *self) {
    s32 base = (s32) low_float(dvt_send_read_value(D_005198A0, D_005198B0, vec_unit_w()));
    s32 i;
    s32 j;
    s32 y;
    s32 z;
    Handle *p;
    Handle *q;

    move_to(&self->unk850, 0x86, entry_y(D_005198C0, 1));
    move_to(&self->unk860, 0x86, entry_y(D_005198D0, 2));
    move_to(&self->unk870, 0x86, entry_y(D_005198E0, 3));
    move_to(&self->unk880, 0x86, entry_y(D_005198F0, 4));
    move_to(&self->unk890, 0x86, entry_y(D_00519900, 5));
    move_to(&self->unk8A0, 0x86, entry_y(D_00519910, 6));
    move_to(&self->unk8B0, 0x86, entry_y(D_00519920, 7));
    move_to(&self->unk8C0, 0x86, entry_y(D_00519930, 8));
    move_to(&self->unk8D0, 0x86, entry_last(D_00519940, 9));
    move_to(&self->unk8E0[1], 0x12E, base + 0x3C);
    move_to(&self->unk910[1], 0x192, base + 0x3C);
    move_to(&self->unk8E0[2], 0x12E, base + 0x5C);
    move_to(&self->unk910[2], 0x192, base + 0x5C);
    move_to(&self->unk950, 0x192, base + 0x7C);
    move_to(&self->unk940, 0x12E, base + 0x7C);
    y = base + 0xAC;
    z = y;
    q = self->unk9D0;
    for (i = 0, p = self->unk9B0; i < 2; i++, q++, p++) {
        s32 row = i * 0x20;
        s32 top;

        z = base + 0xAC;
        top = row + y;
        move_to(p, 0x106, top);
        move_to(q, 0x1BE, top);
        for (j = 0; j < 10; j++) {
            move_to(&self->unk9F0[i * 10 + j], 0x11A + j * 0x10, row + z);
        }
    }
    move_to(&self->unk960, 0x12E, base + 0xEC);
    move_to(&self->unk970, 0x192, base + 0xEC);
    move_to(&self->unk980[0], 0x15E, base + 0x10C);
    move_to(&self->unk980[1], 0x15E, base + 0x138);
    move_to(&self->unk980[2], 0x15E, base + 0x164);
}
#endif

Handle func_0022CC88(s128, s128, s128);
Handle func_0023C8D0(Menu *, s128, s32);
void window_clear(Handle *);
Handle window_none(void);
void func_0026A5B0(Handle *, s128, s32);
void func_0026A688(Handle *, s128);
void func_0026A918(Handle *, s32, s128);
void func_0026ABF8(Handle *, s128);
void func_0026B578(Handle *, s128);
extern s128 D_00519950;
extern s128 D_00519960;

void func_0023D1F0(Menu *self) {
    s32 i;
    s32 j;

    self->unkB50 = 0;
    self->unkB5C = 0;
    self->unk30 = 0;
    for (i = 0; i < 0x80u; i++) {
        window_clear(&self->unk40[i]);
    }
    self->unk20 = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    self->unkB40 = func_0022CC88(D_00519950, D_00519960, vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    for (i = 0; i < 16u; i++) {
        self->unkB78[i] = 0;
    }
    self->unkB78[0] = 1;
    self->unkB78[1] = 2;
    self->unkB78[2] = 3;
    self->unkB78[3] = 4;
    self->unkB78[4] = 5;
    self->unkB78[5] = 6;
    self->unkB78[6] = 7;
    self->unkB78[7] = 8;
    self->unkB78[8] = 9;
    self->unkB78[9] = 10;
    self->unkB54 = 10;
#ifdef VERSION_SCPS_15025
    *(Handle *) self->unk840 = func_0023C8D0(self, vec_words(0, 0, 0xC0, 0x1C), 0);
#endif
    self->unk850 = func_0023C8D0(self, vec_words(0, 0x1C, 0xC0, 0x1C), 0);
    self->unk860 = func_0023C8D0(self, vec_words(0, 0x38, 0xC0, 0x1C), 0);
    self->unk870 = func_0023C8D0(self, vec_words(0, 0x54, 0xC0, 0x1C), 0);
    self->unk880 = func_0023C8D0(self, vec_words(0, 0x70, 0xC0, 0x1C), 0);
    self->unk890 = func_0023C8D0(self, vec_words(0, 0x8C, 0xC0, 0x1C), 0);
    self->unk8A0 = func_0023C8D0(self, vec_words(0, 0xA8, 0xC0, 0x1C), 0);
    self->unk8B0 = func_0023C8D0(self, vec_words(0, 0xC4, 0xC0, 0x1C), 0);
    self->unk8C0 = func_0023C8D0(self, vec_words(0, 0xE0, 0xC0, 0x1C), 0);
    self->unk8D0 = func_0023C8D0(self, vec_words(0, 0xFC, 0xC0, 0x1C), 0);
#ifdef VERSION_SCPS_15025
    for (i = 0; i < 3; i++) {
#else
    self->unk8E0[0] = self->unk910[0] = window_none();
    for (i = 1; i < 3; i++) {
#endif
        self->unk8E0[i] = func_0023C8D0(self, vec_words(0, 0, 0x60, 0x1C), 1);
        func_0026A688(&self->unk8E0[i], vec_set(0.2f, 0.2f, 0.2f, 0.2f));
        self->unk910[i] = func_0023C8D0(self, vec_words(0x60, 0, 0x60, 0x1C), 1);
        func_0026A688(&self->unk910[i], vec_set(0.2f, 0.2f, 0.2f, 0.2f));
    }
    self->unk940 = func_0023C8D0(self, vec_words(0, 0x1C, 0x60, 0x1C), 1);
    func_0026A688(&self->unk940, vec_set(0.2f, 0.2f, 0.2f, 0.2f));
    self->unk950 = func_0023C8D0(self, vec_words(0x60, 0x1C, 0x60, 0x1C), 1);
    func_0026A688(&self->unk950, vec_set(0.2f, 0.2f, 0.2f, 0.2f));
    self->unk960 = func_0023C8D0(self, vec_words(0, 0x38, 0x60, 0x1C), 1);
    func_0026A688(&self->unk960, vec_set(0.2f, 0.2f, 0.2f, 0.2f));
    self->unk970 = func_0023C8D0(self, vec_words(0x60, 0x38, 0x60, 0x1C), 1);
    func_0026A688(&self->unk970, vec_set(0.2f, 0.2f, 0.2f, 0.2f));
    for (i = 0; i < 3; i++) {
        self->unk980[i] = func_0023C8D0(self, vec_words(0, 0, 0x78, 0x38), 2);
        func_0026A918(&self->unk980[i], 3, vec_set(0.7f, 0.7f, 0.0f, 0.0f));
#ifndef VERSION_SCPS_15025
        func_0026B578(&self->unk980[i], vec_set(0.0f, 0.0f, 0.0f, 0.0f));
#endif
    }
    for (i = 0; i < 2; i++) {
        self->unk9B0[i] = func_0023C8D0(self, vec_words(0xD0, 0, 0x10, 0x1C), 1);
        self->unk9D0[i] = func_0023C8D0(self, vec_words(0xE0, 0, 0x10, 0x1C), 1);
        func_0026A5B0(&self->unk9B0[i], vec_set(0.0f, 0.0f, 0.0f, 0.0f), 0);
        func_0026A5B0(&self->unk9D0[i], vec_set(0.0f, 0.0f, 0.0f, 0.0f), 0);
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 10; j++) {
            self->unk9F0[i * 10 + j] = func_0023C8D0(self, vec_words(0xF0, 0, 0x10, 0x1C), j >= 7);
            func_0026A688(&self->unk9F0[i * 10 + j], vec_set(0.2f, 0.2f, 0.2f, 0.2f));
            func_0026ABF8(&self->unk9F0[i * 10 + j], vec_set(0.5f, 1.0f, 0.0f, 0.0f));
            func_0026A918(&self->unk9F0[i * 10 + j], 3, vec_set(1.0f, (f32) j * 0.1f + 0.1f, 0.0f, 0.0f));
        }
    }
    func_0023CAF8(self);
}
